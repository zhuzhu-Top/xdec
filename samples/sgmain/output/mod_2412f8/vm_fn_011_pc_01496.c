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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse35, _cse34;
  uint64_t _cse33, _cse32, _cse31, _cse30, _cse42, _cse41, _cse40, _cse39, _cse38, _cse37, _cse49, _cse48;
  uint64_t _cse47, _cse46, _cse45, _cse44, _cse56, _cse55, _cse54, _cse53, _cse52, _cse51, _cse64, _cse63;
  uint64_t _cse62, _cse61, _cse60, _cse59, _cse58, _cse66, _cse73, _cse72, _cse71, _cse70, _cse69, _cse68;
  uint64_t _cse67, _cse75, _cse82, _cse81, _cse80, _cse79, _cse78, _cse77, _cse76, _cse84, _cse91, _cse90;
  uint64_t _cse89, _cse88, _cse87, _cse86, _cse85, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99;
  uint64_t _cse100, _cse101, _cse102;
  uint32_t t21, t57, _cse36, _cse43, _cse50, _cse57, _cse65, _cse74, _cse83, _cse92;
  uint16_t t56;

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
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t20 - 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
  // b2 @0x10000010
  t21 = (*(uint32_t*)((uint32_t*)((t20 - 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t21;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t21) - 0x800000;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x7f000000;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffff80000000;
  // b6 @0x10000050
  if (0x7f000000 > (uint32_t)(((uint64_t)(t21) - 0x800000))) {
    // b8 @0x10000070
L_0x10000090:
    // b10 @0x10000090
    // b12 @0x100000b0
    t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b15 @0x100000e0
    // b18 @0x10000110
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b21 @0x10000140
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x7fffff80;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)(t22) << 0x7)) & 0x7fffff80;
    goto L_0x100001b0;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
  // b11 @0x100000a0
  if (t21 == 0x80000000) {
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064d0;
    t0 = 0x207;
    t1 = 0x1;
    t2 = t21;
    t3 = 0x184048;
    t4 = 0x0;
    t5 = 0x19;
    t6 = 0xffffffff80000000;
    goto L_0x10000100;
  }
  // b13 @0x100000c0
  // b16 @0x100000f0
  if (t21 != 0x0) {
    // b19 @0x10000120
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7f800000;
    // b24 @0x10000170
    if (t21 != 0x7f800000) {
      // b26 @0x10000190
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7f800001;
      // b32 @0x100001f0
      if (0x7f800001 <= t21) {
        // b34 @0x10000210
        // b37 @0x10000240
        (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005f20;
        // b40 @0x10000270
        t40 = sub_16e220(__entry_x27, 0x207, 0x0, (uint64_t)(t21), 0x184048, 0x1, 0x12, 0x7f800000);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005f20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064e0;
        // b43 @0x100002a0
        _cse9 = __entry_x25 + 0x70;
        t41 = (*(uint64_t*)((uint64_t*)(_cse9)));
        (*(uint64_t*)((uint64_t*)(_cse9))) = t41 - 0x80;
        t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t41 + 0x8)))) = t42;
        t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t41 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t41 + 0x18)))) = t43;
        t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t41 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t41 + 0x28)))) = t44;
        t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t41 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t41 + 0x38)))) = t45;
        _cse10 = __entry_x25 + 0xc8;
        t46 = (*(uint64_t*)((uint64_t*)(_cse10)));
        _cse11 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
        (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
        _cse12 = __entry_x25 + 0xd8;
        t47 = (*(uint64_t*)((uint64_t*)(_cse12)));
        _cse13 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
        (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
        _cse14 = __entry_x25 + 0xe8;
        t48 = (*(uint64_t*)((uint64_t*)(_cse14)));
        _cse15 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
        (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
        _cse16 = __entry_x25 + 0xf8;
        t49 = (*(uint64_t*)((uint64_t*)(_cse16)));
        _cse17 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
        (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
        t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse10))) = t50;
        t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t51;
        t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = t52;
        (*(uint64_t*)((uint64_t*)(_cse17))) = t41;
        (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62005f20;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
        // b46 @0x100002d0
        _cse18 = __entry_x24 + 0x4;
        (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse18)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse18))))))))));
        // b49 @0x10000300
        (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006510;
        // b52 @0x10000330
        _cse19 = __entry_x25 + 0xf0;
        t60 = (*(uint64_t*)((uint64_t*)(_cse19)));
        _cse20 = __entry_x25 + 0xc8;
        t61 = (*(uint64_t*)((uint64_t*)(_cse20)));
        _cse21 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t61;
        _cse22 = __entry_x25 + 0xd8;
        t62 = (*(uint64_t*)((uint64_t*)(_cse22)));
        _cse23 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t62;
        _cse24 = __entry_x25 + 0xe8;
        t63 = (*(uint64_t*)((uint64_t*)(_cse24)));
        _cse25 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t63;
        _cse26 = __entry_x25 + 0xf8;
        t64 = (*(uint64_t*)((uint64_t*)(_cse26)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t64;
        t65 = (*(uint64_t*)((uint64_t*)((t60 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t60)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t65;
        t66 = (*(uint64_t*)((uint64_t*)((t60 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t66;
        t67 = (*(uint64_t*)((uint64_t*)((t60 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t67;
        t68 = (*(uint64_t*)((uint64_t*)((t60 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t68;
        t69 = (*(uint64_t*)((uint64_t*)((t60 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t60 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse20))) = t69;
        t70 = (*(uint64_t*)((uint64_t*)((t60 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t60 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = t70;
        t71 = (*(uint64_t*)((uint64_t*)((t60 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t60 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = t71;
        t72 = (*(uint64_t*)((uint64_t*)((t60 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t60 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = t72;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t60;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t73 = sub_16e25c(__entry_x27, 0x249, /*undef*/0x0, 0x187594, 0x0, /*undef*/0x0, /*undef*/0x0, 0x1);
        _cse27 = t64 + 0x10;
        t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %600 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%598)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005f40;
      // b38 @0x10000250
      t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x27034, (uint64_t)(t21), 0x0, 0x0, 0x19, 0x7f800000);
      // b41 @0x10000280
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t39 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b44 @0x100002b0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
      // b47 @0x100002e0
      t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint32_t*)((uint32_t*)((t55 - 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b50 @0x10000310
      t57 = (*(uint32_t*)((uint32_t*)((t55 - 0x8))));
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t57) - 0xb800000;
      goto L_0x10000090;
    }
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064d0;
    t0 = 0x207;
    t1 = 0x207;
    t2 = t21;
    t3 = 0x0;
    t4 = 0x0;
    t5 = 0x19;
    t6 = 0x7f800000;
    goto L_0x10000100;
  }
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064d0;
  t0 = 0x249;
  t1 = 0x1;
  t2 = 0x66;
  t3 = 0x0;
  t4 = 0x187594;
  t5 = 0x19;
  t6 = 0xffffffff80000000;
  goto L_0x10000100;
L_0x100001b0:
  // b28 @0x100001b0
  if ((uint32_t)((t22 & 0x800000)) == 0x0) {
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(((uint32_t)(t22) << 0x8)) & 0xffffffff) | t38;
  }
  // b30 @0x100001d0
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(((uint32_t)(t22) >> 0x1)) & 0xffffffff;
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1fc00000;
  // b39 @0x10000260
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(((uint64_t)(((uint32_t)(t22) >> 0x11)) & 0x7f))) & 0xffffffff) << 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620060f0;
  // b45 @0x100002c0
  _cse28 = (uint64_t)(((uint32_t)(t22) >> 0x11)) & 0x7f;
  _cse29 = (uint32_t)(_cse28);
  t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x26d28, 0x19, _cse28, _cse29, _cse29 & 0xffffffff, 0x1);
  // b48 @0x100002f0
  t56 = (*(uint16_t*)((uint16_t*)((t54 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))));
  // b51 @0x10000320
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b54 @0x10000350
  // b55 @0x10000360
  // b56 @0x10000370
  // b57 @0x10000380
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b58 @0x10000390
  // b59 @0x100003a0
  // b60 @0x100003b0
  // b61 @0x100003c0
  // b62 @0x100003d0
  // b63 @0x100003e0
  // b64 @0x100003f0
  // b65 @0x10000400
  // b66 @0x10000410
  // b67 @0x10000420
  // b68 @0x10000430
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xfffffffe;
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0xfffffffe;
  // b70 @0x10000450
  // b71 @0x10000460
  // b72 @0x10000470
  // b73 @0x10000480
  // b74 @0x10000490
  // b75 @0x100004a0
  // b76 @0x100004b0
  // b77 @0x100004c0
  // b78 @0x100004d0
  // b79 @0x100004e0
  // b80 @0x100004f0
  // b81 @0x10000500
  // b82 @0x10000510
  // b83 @0x10000520
  // b84 @0x10000530
  // b85 @0x10000540
  _cse35 = (uint64_t)(t56) << 0x10;
  _cse36 = (uint32_t)(t75);
  _cse34 = (_cse35 * ((uint64_t)(_cse36) & 0xffffffff)) >> 0x20;
  _cse33 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse34 * _cse35) >> 0x20)))) & 0xffffffff;
  _cse32 = ((_cse33 * _cse34) >> 0x1f) & 0xfffffffe;
  _cse31 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse32 * (((_cse33 * _cse35) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse32) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse30 = (uint64_t)((uint32_t)(_cse31)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((_cse30 * _cse30) - ((uint64_t)((_cse36 << 0x10)) & 0xffffffff)) + _cse31;
  // b86 @0x10000550
  _cse42 = (uint64_t)(t56) << 0x10;
  _cse43 = (uint32_t)(t75);
  _cse41 = (_cse42 * ((uint64_t)(_cse43) & 0xffffffff)) >> 0x20;
  _cse40 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse41 * _cse42) >> 0x20)))) & 0xffffffff;
  _cse39 = ((_cse40 * _cse41) >> 0x1f) & 0xfffffffe;
  _cse38 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse39 * (((_cse40 * _cse42) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse39) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse37 = (uint64_t)((uint32_t)(_cse38)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (((_cse37 * _cse37) + (_cse38 * 0x2)) - ((uint64_t)((_cse43 << 0x10)) & 0xffffffff)) + 0x1;
  // b87 @0x10000560
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b88 @0x10000570
  _cse49 = (uint64_t)(t56) << 0x10;
  _cse50 = (uint32_t)(t75);
  _cse48 = (_cse49 * ((uint64_t)(_cse50) & 0xffffffff)) >> 0x20;
  _cse47 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse48 * _cse49) >> 0x20)))) & 0xffffffff;
  _cse46 = ((_cse47 * _cse48) >> 0x1f) & 0xfffffffe;
  _cse45 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse46 * (((_cse47 * _cse49) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse46) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse44 = (uint64_t)((uint32_t)(_cse45)) & 0xffffffff;
  if ((uint32_t)(((((_cse44 * _cse44) + (_cse45 * 0x2)) - ((uint64_t)((_cse50 << 0x10)) & 0xffffffff)) + 0x1)) != 0x0) {
    // b90 @0x10000590
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  }
  // b89 @0x10000580
  // b91 @0x100005a0
  // b92 @0x100005b0
  // b93 @0x100005c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x7fffff;
  // b94 @0x100005d0
  // b95 @0x100005e0
  // b96 @0x100005f0
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  _cse56 = (uint64_t)(t56) << 0x10;
  _cse57 = (uint32_t)(t75);
  _cse55 = (_cse56 * ((uint64_t)(_cse57) & 0xffffffff)) >> 0x20;
  _cse54 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse55 * _cse56) >> 0x20)))) & 0xffffffff;
  _cse53 = ((_cse54 * _cse55) >> 0x1f) & 0xfffffffe;
  _cse52 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse53 * (((_cse54 * _cse56) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse53) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse51 = (uint64_t)((uint32_t)(_cse52)) & 0xffffffff;
  (*(uint32_t*)((uint32_t*)((t76 - 0x10)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((_cse51 * _cse51) - ((uint64_t)((_cse57 << 0x10)) & 0xffffffff)) + _cse52)) >> 0x1f)) & 0xffffffff) + _cse52) & 0x7fffff) | ((t58 + t59) & 0x7f800000)));
  // b97 @0x10000600
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t76 - 0x10))));
  // b98 @0x10000610
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(((uint32_t)(t77) << 0x18)) & 0xffffffff;
  // b99 @0x10000620
  _cse64 = (uint64_t)(t56) << 0x10;
  _cse65 = (uint32_t)(t75);
  _cse63 = (_cse64 * ((uint64_t)(_cse65) & 0xffffffff)) >> 0x20;
  _cse62 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse63 * _cse64) >> 0x20)))) & 0xffffffff;
  _cse61 = ((_cse62 * _cse63) >> 0x1f) & 0xfffffffe;
  _cse60 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse61 * (((_cse62 * _cse64) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse61) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse59 = (uint64_t)((uint32_t)(_cse60)) & 0xffffffff;
  _cse58 = _cse59 * _cse59;
  _cse66 = (uint64_t)((_cse65 << 0x10)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((((_cse58 + (_cse60 * 0x2)) - _cse66) + 0x1) ^ ((_cse58 - _cse66) + _cse60)) & 0xffffffff;
  // b100 @0x10000630
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b101 @0x10000640
  _cse73 = (uint64_t)(t56) << 0x10;
  _cse74 = (uint32_t)(t75);
  _cse72 = (_cse73 * ((uint64_t)(_cse74) & 0xffffffff)) >> 0x20;
  _cse71 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse72 * _cse73) >> 0x20)))) & 0xffffffff;
  _cse70 = ((_cse71 * _cse72) >> 0x1f) & 0xfffffffe;
  _cse69 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse70 * (((_cse71 * _cse73) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse70) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse68 = (uint64_t)((uint32_t)(_cse69)) & 0xffffffff;
  _cse67 = _cse68 * _cse68;
  _cse75 = (uint64_t)((_cse74 << 0x10)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((uint64_t)(((uint32_t)(t77) << 0x18)) | (t78 & ((((_cse67 + (_cse69 * 0x2)) - _cse75) + 0x1) ^ ((_cse67 - _cse75) + _cse69)))) & 0xffffffff;
  // b102 @0x10000650
  _cse82 = (uint64_t)(t56) << 0x10;
  _cse83 = (uint32_t)(t75);
  _cse81 = (_cse82 * ((uint64_t)(_cse83) & 0xffffffff)) >> 0x20;
  _cse80 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse81 * _cse82) >> 0x20)))) & 0xffffffff;
  _cse79 = ((_cse80 * _cse81) >> 0x1f) & 0xfffffffe;
  _cse78 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse79 * (((_cse80 * _cse82) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse79) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse77 = (uint64_t)((uint32_t)(_cse78)) & 0xffffffff;
  _cse76 = _cse77 * _cse77;
  _cse84 = (uint64_t)((_cse83 << 0x10)) & 0xffffffff;
  (*(uint32_t*)((uint32_t*)((t76 - 0xc)))) = (uint32_t)((((uint64_t)(((uint32_t)(t77) << 0x18)) | (t78 & ((((_cse76 + (_cse78 * 0x2)) - _cse84) + 0x1) ^ ((_cse76 - _cse84) + _cse78)))) & 0xffffffff));
  // b103 @0x10000660
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t76 - 0xc))));
  // b104 @0x10000670
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064d0;
  t0 = 0x171880;
  t1 = 0x0;
  t2 = 0x27f;
  _cse91 = (uint64_t)(t56) << 0x10;
  _cse92 = (uint32_t)(t75);
  _cse90 = (_cse91 * ((uint64_t)(_cse92) & 0xffffffff)) >> 0x20;
  _cse89 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse90 * _cse91) >> 0x20)))) & 0xffffffff;
  _cse88 = ((_cse89 * _cse90) >> 0x1f) & 0xfffffffe;
  _cse87 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse88 * (((_cse89 * _cse91) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse88) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse86 = (uint64_t)((uint32_t)(_cse87)) & 0xffffffff;
  _cse85 = _cse86 * _cse86;
  _cse93 = (uint64_t)((_cse92 << 0x10)) & 0xffffffff;
  t3 = ((uint64_t)(((uint32_t)(t77) << 0x18)) | (t78 & ((((_cse85 + (_cse87 * 0x2)) - _cse93) + 0x1) ^ ((_cse85 - _cse93) + _cse87)))) & 0xffffffff;
  t4 = 0x1;
  t5 = 0x0;
  t6 = 0x19;
L_0x10000100:
  // b17 @0x10000100
  _cse94 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse94)));
  _cse95 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse96 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse97 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse97)));
  _cse98 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25;
  _cse99 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse100 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t26;
  _cse101 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t36 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse102 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse102)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse102;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %240 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%238)), const:i64(0x3)), const:i64(0x63000000))");
}
