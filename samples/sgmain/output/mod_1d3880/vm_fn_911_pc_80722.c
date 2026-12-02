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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107;
  uint64_t t108, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse10, _cse9;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58;
  uint64_t _cse59, _cse61, _cse60, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0x90;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x8)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x18)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x28)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x38)))) = t16;
  _cse1 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x48)))) = t17;
  _cse3 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x58)))) = t18;
  _cse5 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x68)))) = t19;
  _cse7 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff70);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t25 - 0x10)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
  // b2 @0x10000010
  t26 = (*(uint64_t*)((uint64_t*)((t25 - 0x10))));
  // b3 @0x10000020
  // b4 @0x10000030
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t26 >> 0x20) & 0x7fffffff;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x44100000;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t26 >> 0x3f;
  // b8 @0x10000070
  if (0x44100000 <= (uint32_t)(((t26 >> 0x20) & 0x7fffffff))) {
    // b9 @0x10000080
    // b11 @0x100000a0
    if (xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))))) {
      // b14 @0x100000d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bfe0;
      t0 = 0x0;
      t1 = 0x0;
      t2 = 0x0;
      t3 = 0x0;
      t4 = 0xa0;
      t5 = 0x187594;
      t6 = 0x179c60;
      goto L_0x10000100;
    }
    // b13 @0x100000c0
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    goto L_0x10000130;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  // b15 @0x100000e0
  if ((uint32_t)(((t26 >> 0x20) & 0x7fffffff)) > 0x3fdbffff) {
    // b19 @0x10000120
    // b22 @0x10000150
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fabs64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    goto L_0x100001c0;
  }
  // b18 @0x10000110
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x3e3fffff;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xffffffffffffffff;
  // b28 @0x100001b0
  if ((uint32_t)(((t26 >> 0x20) & 0x7fffffff)) <= 0x3e3fffff) {
    // b31 @0x100001e0
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xfffff;
    // b41 @0x10000280
    if ((uint32_t)(((t26 >> 0x20) & 0x7fffffff)) <= 0xfffff) {
      // b45 @0x100002c0
      // b52 @0x10000330
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (uint32_t)((uint128_t)((uint32_t)((float)((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b58 @0x10000390
      (*(uint32_t*)((uint32_t*)((t25 - 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b780;
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xfffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xffffffffffffffff;
      _cse10 = t26 >> 0x20;
      _cse9 = _cse10 & 0x7fffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse9;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x3e3fffff;
      _cse11 = __entry_x25 + 0xe8;
      t65 = (*(uint64_t*)((uint64_t*)(_cse11)));
      _cse12 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t65;
      _cse13 = __entry_x25 + 0xf8;
      t66 = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t66;
      t67 = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t67;
      t68 = (*(uint64_t*)((uint64_t*)((t25 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t68;
      t69 = (*(uint64_t*)((uint64_t*)((t25 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t69;
      t70 = (*(uint64_t*)((uint64_t*)((t25 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t70;
      t71 = (*(uint64_t*)((uint64_t*)((t25 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t71;
      t72 = (*(uint64_t*)((uint64_t*)((t25 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72;
      t73 = (*(uint64_t*)((uint64_t*)((t25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = t73;
      t74 = (*(uint64_t*)((uint64_t*)((t25 + 0x78))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t74;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t25;
      t75 = sub_16e25c(__entry_x27, 0x19, 0x1a, 0x207, 0x1a, 0x187594, _cse9, 0x276);
      _cse14 = t66 + 0x10;
      t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %629 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%627)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bfe0;
    t0 = 0x19;
    t1 = 0x1a;
    t2 = 0x207;
    t3 = 0x1a;
    t4 = 0xffffffffffffffff;
    t5 = (t26 >> 0x20) & 0x7fffffff;
    t6 = 0x249;
    goto L_0x10000100;
  }
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bb10;
  t7 = 0x207;
  t8 = 0x1a;
  t9 = 0xffffffffffffffff;
  t10 = (t26 >> 0x20) & 0x7fffffff;
  t11 = 0x21b;
  goto L_0x10000240;
L_0x100001c0:
  // b29 @0x100001c0
  if ((uint32_t)(((t26 >> 0x20) & 0x7fffffff)) <= 0x3ff2ffff) {
    // b33 @0x10000200
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x3fe5ffff;
    // b43 @0x100002a0
    if ((uint32_t)(((t26 >> 0x20) & 0x7fffffff)) <= 0x3fe5ffff) {
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b820;
      // b54 @0x10000350
      t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c56c, 0x207, 0x18b2cc, 0x17d8f4, (t26 >> 0x20) & 0x7fffffff, 0x207);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t61;
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t61 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b850;
      // b66 @0x10000410
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t77 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c58c, 0x19, /*undef*/0x0, t61, 0x8, 0x21b);
      // b71 @0x10000460
      t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t77 + t80))));
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b80 @0x100004f0
      _cse15 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse15))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse15))))))))));
      // b84 @0x10000530
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b92 @0x100005b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bb10;
      t7 = 0x4;
      t8 = 0x0;
      t9 = 0x21b;
      t10 = t80;
      t11 = 0x25;
    } else {
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ba10;
      // b55 @0x10000360
      t62 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c56c, 0x207, 0x18b2cc, 0x17d8f4, (t26 >> 0x20) & 0x7fffffff, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62;
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t62 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ba40;
      // b67 @0x10000420
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c584, 0x19, /*undef*/0x0, t62, 0x8, 0x21b);
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t78 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b77 @0x100004c0
      _cse16 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse16))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse16))))))))));
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bb10;
      t7 = 0x17a1f4;
      t8 = 0x21b;
      t9 = 0x10;
      t10 = 0x19;
      t11 = 0x18;
    }
  } else {
    // b34 @0x10000210
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x40037fff;
    // b44 @0x100002b0
    if ((uint32_t)(((t26 >> 0x20) & 0x7fffffff)) <= 0x40037fff) {
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b920;
      // b56 @0x10000370
      t63 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c574, 0x207, 0x18b2cc, 0x17d8f4, (t26 >> 0x20) & 0x7fffffff, 0x207);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t63;
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t63 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b950;
      // b68 @0x10000430
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t79 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c57c, 0x19, /*undef*/0x0, t63, 0x8, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t79;
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t79 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b980;
      // b78 @0x100004d0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c584, 0x19, /*undef*/0x0, t79, 0x10, 0x21b);
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t81 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b86 @0x10000550
      _cse17 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse17))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse17))))))))));
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b93 @0x100005c0
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
      // b95 @0x100005e0
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x2;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bb10;
      t7 = 0x17a1f4;
      t8 = 0x21b;
      t9 = 0x18;
      t10 = 0x19;
      t11 = 0x0;
    } else {
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bac0;
      // b57 @0x10000380
      t64 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c56c, 0x207, 0x18b2cc, 0x17d8f4, (t26 >> 0x20) & 0x7fffffff, 0x21b);
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t64 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x3;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bb10;
      t7 = 0x19;
      t8 = 0x0;
      t9 = 0x3;
      t10 = 0x8;
      t11 = 0x5f;
    }
  }
L_0x10000240:
  // b37 @0x10000240
  t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c594, t7, t8, t9, t10, t11);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t45;
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t45 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bb40;
  // b47 @0x100002e0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c59c, 0x1a, /*undef*/0x0, t45, 0x8, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t60;
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t60 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
  // b65 @0x10000400
  _cse18 = __entry_x24 + 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse18)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse18))))))))));
  // b70 @0x10000450
  _cse19 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse19))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse19))))))))));
  // b75 @0x100004a0
  _cse20 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse20))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse20)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bbb0;
  // b79 @0x100004e0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t82 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5a4, 0x4, /*undef*/0x0, 0x10, 0x8, 0x20);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t82;
  // b83 @0x10000520
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t82 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bbe0;
  // b87 @0x10000560
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t83 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5ac, 0x1a, /*undef*/0x0, t82, 0x10, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t83;
  // b91 @0x100005a0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t83 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b94 @0x100005d0
  _cse21 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse21))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse21))))))))));
  // b96 @0x100005f0
  _cse22 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse22))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse22)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
  // b98 @0x10000610
  _cse23 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse23))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse23))))))))));
  // b99 @0x10000620
  _cse24 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bc50;
  // b100 @0x10000630
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t84 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5b4, 0xa, /*undef*/0x0, 0x28, 0x8, 0x20);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t84;
  // b101 @0x10000640
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t84 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bc80;
  // b102 @0x10000650
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t85 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5bc, 0x1a, /*undef*/0x0, t84, 0x10, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t85;
  // b103 @0x10000660
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t85 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b104 @0x10000670
  _cse25 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse25))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse25))))))))));
  // b105 @0x10000680
  _cse26 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse26))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse26)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
  // b106 @0x10000690
  _cse27 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse27))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse27))))))))));
  // b107 @0x100006a0
  _cse28 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse28))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse28)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
  // b108 @0x100006b0
  _cse29 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse29))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse29))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bd00;
  // b109 @0x100006c0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t86 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5c4, 0xa, /*undef*/0x0, 0x28, 0x8, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t86;
  // b110 @0x100006d0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t86 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bd30;
  // b111 @0x100006e0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t87 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5cc, 0x1a, /*undef*/0x0, t86, 0x10, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t87;
  // b112 @0x100006f0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t87 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bd60;
  // b113 @0x10000700
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t88 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5d4, 0x1a, /*undef*/0x0, t87, 0x18, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t88;
  // b114 @0x10000710
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t88 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b115 @0x10000720
  _cse30 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse30))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse30))))))))));
  // b116 @0x10000730
  _cse31 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse31))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse31)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
  // b117 @0x10000740
  _cse32 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse32))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse32))))))))));
  // b118 @0x10000750
  _cse33 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse33))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse33)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bdd0;
  // b119 @0x10000760
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t89 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5dc, 0xa, /*undef*/0x0, 0x28, 0x10, 0x20);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t89;
  // b120 @0x10000770
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t89 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213be00;
  // b121 @0x10000780
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t90 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5e4, 0x1a, /*undef*/0x0, t89, 0x18, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t90;
  // b122 @0x10000790
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t90 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b123 @0x100007a0
  _cse34 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse34))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse34))))))))));
  // b124 @0x100007b0
  _cse35 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse35))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse35)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
  // b125 @0x100007c0
  _cse36 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse36))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse36))))))))));
  // b126 @0x100007d0
  _cse37 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse37))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse37)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
  // b127 @0x100007e0
  _cse38 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse38))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse38))))))))));
  // b128 @0x100007f0
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((int32_t)((uint32_t)(t91)) <= (int32_t)(0xffffffff)) {
    goto L_0x10000800;
  }
  // b130 @0x10000810
  // b132 @0x10000830
  // b134 @0x10000850
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)(t91))) << 0x3;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bf00;
  // b136 @0x10000870
  t92 = sub_16e2dc(__entry_x26, __entry_x27, 0x57f2c, 0x3, 0x19, 0x189d58, 0x10, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t92;
  // b138 @0x10000890
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t92 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bf30;
  // b139 @0x100008a0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t107 = sub_16e2dc(__entry_x26, __entry_x27, 0x57f0c, 0x1a, /*undef*/0x0, t92, 0x18, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t107;
  // b140 @0x100008b0
  _cse39 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse39))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse39))))))))));
  // b141 @0x100008c0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t107 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))));
  // b142 @0x100008d0
  _cse40 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse40))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse40))))))))));
  // b143 @0x100008e0
  _cse41 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse41))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse41)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
  // b144 @0x100008f0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
  // b145 @0x10000900
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
  // b146 @0x10000910
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fneg64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  // b147 @0x10000920
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if ((uint32_t)(t108) == 0x0) {
    // b149 @0x10000940
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))));
    t0 = 0x2;
    t4 = 0x8;
  } else {
    t0 = 0x0;
    t4 = 0x18765c;
  }
  // b148 @0x10000930
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bfe0;
  t1 = 0x0;
  t2 = 0x0;
  t3 = t108;
  t5 = 0x187594;
  t6 = 0x0;
L_0x10000100:
  // b17 @0x10000100
  _cse42 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
  _cse45 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  _cse47 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
  _cse49 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  t40 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse50 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %237 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%235)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000800:
  // b129 @0x10000800
  // b131 @0x10000820
  _cse51 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse51))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse51))))))))));
  // b133 @0x10000840
  _cse52 = (__entry_x24 + 0x8);
  (*(uint64_t*)((uint64_t*)(_cse52))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse52))))))))));
  // b135 @0x10000860
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213bed0;
  // b137 @0x10000880
  _cse53 = __entry_x25 + 0xf0;
  t93 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t91;
  _cse55 = __entry_x25 + 0xd8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t90;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t94;
  _cse56 = __entry_x25 + 0xe8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t95;
  _cse58 = __entry_x25 + 0xf8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t93 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t93 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t93 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t93 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t93 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t93 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t93 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t93 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t93 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t93 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t93 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t93;
  t105 = sub_16e25c(__entry_x27, 0x4, 0x10, 0x2, 0x187594, 0x8, 0x8, 0x0);
  _cse59 = t96 + 0x10;
  t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1306 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1304)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000130:
  // b20 @0x10000130
  if ((uint32_t)((t26 >> 0x3f)) == 0x0) {
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  }
  // b23 @0x10000160
  // b27 @0x100001a0
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((uint64_t)((uint32_t)(t42)) & 0xffffffff) << 0x3;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b650;
  // b30 @0x100001d0
  _cse61 = (uint32_t)(t42);
  _cse60 = _cse61 & 0xffffffff;
  t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c5ec, _cse60, 0x21b, 0x3, t42, _cse60);
  // b35 @0x10000220
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t43 + t44))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213b680;
  // b40 @0x10000270
  _cse62 = __entry_x25 + 0xf0;
  t46 = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t43;
  _cse63 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t47;
  _cse65 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t48;
  _cse67 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t46 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t46 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t46 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t46 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t46 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t46 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t46 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t46 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t46 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t46 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t46 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t46;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x19, /*undef*/0x0, t43, 0x0, 0x249);
  _cse68 = t49 + 0x10;
  t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %405 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%403)), const:i64(0x3)), const:i64(0x63000000))");
}
