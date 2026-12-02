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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t76, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t94, t95, t97, t101, t103;
  uint64_t t104, t105, t106, t107, t108, t109, t110, t111, t112, t113, t114, t115;
  uint64_t t120, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse33, _cse32, _cse31, _cse30, _cse29, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58;
  uint64_t _cse59;
  uint32_t t75, t77, t93, t96;
  uint8_t t98, t99, t100, t102, t116, t117, t118, t119;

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
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20 | t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse10 = t20 | t22;
  (*(uint64_t*)((uint64_t*)(_cse9))) = _cse10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6211ec70;
  // b2 @0x10000010
  t23 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x18, t20 | t22, t20 | t21, 0x0, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6211ec70;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6211ac40;
  // b3 @0x10000020
  _cse11 = __entry_x25 + 0x70;
  t24 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t24 - 0xc0;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x18)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x28)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x38)))) = t28;
  _cse12 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x48)))) = t29;
  _cse14 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x58)))) = t30;
  _cse16 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x68)))) = t31;
  _cse18 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse19))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse18))) = 0x6211ec70;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6211ac50;
  // b4 @0x10000030
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e2dc(__entry_x26, __entry_x27, 0x683fc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t37;
  // b5 @0x10000040
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t39 = (*(uint64_t*)((uint64_t*)((t37 + t38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39;
  // b6 @0x10000050
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t40 - 0x8)))) = t38;
  // b7 @0x10000060
  if (t39 == 0x0) {
    goto L_0x10000070;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  (*(uint32_t*)((uint32_t*)((t40 - 0xc)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))));
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t40 - 0xc;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t40 - 0x8;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6211ad50;
  // b17 @0x10000100
  t56 = sub_16e220(__entry_x27, 0xfffffffffffffff8, t40 - 0x8, 0xa, 0x12, 0x170cd4, t40, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6211ad50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200f940;
  // b19 @0x10000120
  _cse20 = __entry_x25 + 0x70;
  t58 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t58 - 0x80;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x18)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x28)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x38)))) = t62;
  _cse21 = __entry_x25 + 0xc8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x48)))) = t63;
  _cse23 = __entry_x25 + 0xd8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x58)))) = t64;
  _cse25 = __entry_x25 + 0xe8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x68)))) = t65;
  _cse27 = __entry_x25 + 0xf8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x78)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t69;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t58;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x6211ad50;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t70 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b22 @0x10000150
  t73 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t73 | t74;
  // b23 @0x10000160
  t75 = (*(uint32_t*)((uint32_t*)((t74 + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t75;
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xfffffffffffffffd;
  // b25 @0x10000180
  if (0x1 > (int32_t)(t75)) {
    goto L_0x100001a0;
  }
  // b26 @0x10000190
  // b28 @0x100001b0
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t77 = (*(uint32_t*)((uint32_t*)((t76 + t73))));
  // b30 @0x100001d0
  // b31 @0x100001e0
  // b32 @0x100001f0
  // b33 @0x10000200
  // b34 @0x10000210
  // b35 @0x10000220
  // b36 @0x10000230
  // b37 @0x10000240
  // b38 @0x10000250
  // b39 @0x10000260
  t93 = (*(uint32_t*)((uint32_t*)(((t73 | t74) + t73))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t93;
  // b40 @0x10000270
  // b41 @0x10000280
  // b42 @0x10000290
  // b43 @0x100002a0
  t94 = (*(uint64_t*)((uint64_t*)(((t73 | t74) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t94;
  // b44 @0x100002b0
  // b45 @0x100002c0
  _cse33 = (int64_t)((int32_t)(t77)) * 0x1001;
  _cse32 = ((((uint64_t)(((uint32_t)(_cse33) >> 0x16)) & 0xffffffff) ^ _cse33) & 0xffffffff) * 0x11;
  _cse31 = ((((uint64_t)(((uint32_t)(_cse32) >> 0x9)) & 0xffffffff) ^ _cse32) & 0xffffffff) * 0x401;
  _cse30 = ((((uint64_t)(((uint32_t)(_cse31) >> 0x2)) & 0xffffffff) ^ _cse31) & 0xffffffff) * 0x81;
  _cse29 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse30) >> 0xc)) & 0xffffffff) ^ _cse30) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse29 - ((uint64_t)(((uint32_t)(_cse29) / t93)) * (uint64_t)(t93));
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8;
  goto L_0x100002e0;
L_0x100001a0:
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200fdc0;
  t0 = t75;
  t1 = 0x249;
  t2 = 0x1c;
  t3 = 0x206;
  t4 = 0x1;
  t5 = 0xe0;
  t6 = 0x1c;
L_0x100001c0:
  // b29 @0x100001c0
  _cse34 = __entry_x25 + 0xf0;
  t78 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xc8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t79;
  _cse37 = __entry_x25 + 0xd8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t80;
  _cse39 = __entry_x25 + 0xe8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t81;
  _cse41 = __entry_x25 + 0xf8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t78 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t78 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t78 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t78 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t78 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t78 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t78 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t78 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t78 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t78 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t78 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t78 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t90;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t78;
  t91 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse42 = t82 + 0x10;
  t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %567 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%565)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100002e0:
    // b47 @0x100002e0
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)((uint32_t)(t95))) * 0x18;
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t94 + ((int64_t)((int32_t)((uint32_t)(t95))) * 0x18);
    // b50 @0x10000310
    t96 = (*(uint32_t*)((uint32_t*)(((t94 + ((int64_t)((int32_t)((uint32_t)(t95))) * 0x18)) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t96;
    // b51 @0x10000320
    if (t96 == 0x1) {
      // b52 @0x10000330
      // b54 @0x10000350
      t97 = (*(uint64_t*)((uint64_t*)((t94 + ((int64_t)((int32_t)((uint32_t)(t95))) * 0x18)))));
      // b56 @0x10000370
      t98 = (*(uint8_t*)((uint8_t*)((t97 + 0x1))));
      // b58 @0x10000390
      t99 = (*(uint8_t*)((uint8_t*)((t97 + t73))));
      // b60 @0x100003b0
      t100 = (*(uint8_t*)((uint8_t*)((t97 + 0x3))));
      // b62 @0x100003d0
      t102 = (*(uint8_t*)((uint8_t*)((t97 + 0x2))));
      // b64 @0x100003f0
      // b66 @0x10000410
      // b69 @0x10000440
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t100) << 0x8)) & 0xffffffff) | (uint64_t)(t102))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t98) << 0x8)) & 0xffffffff) | (uint64_t)(t99));
      // b73 @0x10000480
      t116 = (*(uint8_t*)((uint8_t*)((t76 + 0x1))));
      // b74 @0x10000490
      t117 = (*(uint8_t*)((uint8_t*)((t76 + t73))));
      // b75 @0x100004a0
      t118 = (*(uint8_t*)((uint8_t*)((t76 + 0x3))));
      // b76 @0x100004b0
      t119 = (*(uint8_t*)((uint8_t*)((t76 + 0x2))));
      // b77 @0x100004c0
      // b78 @0x100004d0
      // b79 @0x100004e0
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t118) << 0x8)) & 0xffffffff) | (uint64_t)(t119))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff) | (uint64_t)(t117));
      // b81 @0x10000500
      if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t100) << 0x8)) & 0xffffffff) | (uint64_t)(t102))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t98) << 0x8)) & 0xffffffff) | (uint64_t)(t99)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t118) << 0x8)) & 0xffffffff) | (uint64_t)(t119))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff) | (uint64_t)(t117))))) {
        // b82 @0x10000510
        // b84 @0x10000530
        t120 = (*(uint64_t*)((uint64_t*)(((t94 + ((int64_t)((int32_t)((uint32_t)(t95))) * 0x18)) + 0x10))));
        // b85 @0x10000540
        (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t73)))) = t120;
        // b86 @0x10000550
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t73;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200fdc0;
        t0 = t94 + ((int64_t)((int32_t)((uint32_t)(t95))) * 0x18);
        t1 = 0x18;
        t2 = 0x249;
        t3 = t73;
        t4 = 0x0;
        t5 = t120;
        t6 = 0x0;
        goto L_0x100001c0;
      } else {
        // b83 @0x10000520
        goto L_0x10000360;
      }
    } else {
      // b53 @0x10000340
L_0x10000360:
      // b55 @0x10000360
      // b57 @0x10000380
      // b59 @0x100003a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(((int32_t)((uint32_t)((t95 + 0x1))) / (int32_t)(t93))) * (uint64_t)(t93);
      // b61 @0x100003c0
      _cse43 = __entry_x25 + 0xe8;
      t101 = (*(uint64_t*)((uint64_t*)(_cse43)));
      (*(uint64_t*)((uint64_t*)(_cse43))) = t101 - 0x1;
      // b63 @0x100003e0
      _cse44 = t95 + 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse44 - ((uint64_t)(((int32_t)((uint32_t)(_cse44)) / (int32_t)(t93))) * (uint64_t)(t93));
      // b65 @0x10000400
      if ((uint32_t)((t101 - 0x1)) == 0x0) {
        // b67 @0x10000420
        // b70 @0x10000450
        t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((t103 + t73)))) = t73;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200fbb0;
        // b72 @0x10000470
        _cse45 = __entry_x25 + 0xf0;
        t104 = (*(uint64_t*)((uint64_t*)(_cse45)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xfffffffffffffffd;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t76;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t103;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t94;
        _cse46 = t93;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse46;
        _cse47 = t101 - 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = _cse47;
        _cse48 = __entry_x25 + 0xf8;
        t105 = (*(uint64_t*)((uint64_t*)(_cse48)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t105;
        t106 = (*(uint64_t*)((uint64_t*)((t104 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t104)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t106;
        t107 = (*(uint64_t*)((uint64_t*)((t104 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t107;
        t108 = (*(uint64_t*)((uint64_t*)((t104 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t108;
        t109 = (*(uint64_t*)((uint64_t*)((t104 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t109;
        t110 = (*(uint64_t*)((uint64_t*)((t104 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t110;
        t111 = (*(uint64_t*)((uint64_t*)((t104 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x50))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t111;
        t112 = (*(uint64_t*)((uint64_t*)((t104 + 0x68))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x60))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t112;
        t113 = (*(uint64_t*)((uint64_t*)((t104 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t104 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse48))) = t113;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t104;
        t114 = sub_16e25c(__entry_x27, 0x0, (uint64_t)(((int32_t)((uint32_t)((t95 + 0x1))) / (int32_t)(t93))) * _cse46, _cse47, 0x0, 0x3, t73, 0x0);
        _cse49 = t105 + 0x10;
        t115 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1033 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1031)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b68 @0x10000430
      continue;
    }
  }
L_0x10000070:
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6211acb0;
  // b10 @0x10000090
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x5bcc3, 0x2a0, /*undef*/0x0, 0x17a1f4, t40, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6211acd0;
  // b12 @0x100000b0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6211acd0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  // b14 @0x100000d0
  _cse50 = __entry_x25 + 0x70;
  t43 = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t43 - 0xb0;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x18)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x28)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x38)))) = t47;
  _cse51 = __entry_x25 + 0xc8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x48)))) = t48;
  _cse53 = __entry_x25 + 0xd8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x58)))) = t49;
  _cse55 = __entry_x25 + 0xe8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x68)))) = t50;
  _cse57 = __entry_x25 + 0xf8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x78)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t54;
  (*(uint64_t*)((uint64_t*)(_cse58))) = t43;
  (*(uint64_t*)((uint64_t*)(_cse57))) = 0x6211acd0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t57 == 0x0) {
    // b20 @0x10000130
    _cse59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %440 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%438)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b21 @0x10000140
  t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t57)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t57;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %448 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%446)), const:i64(0x3)), const:i64(0x63000000))");
}
