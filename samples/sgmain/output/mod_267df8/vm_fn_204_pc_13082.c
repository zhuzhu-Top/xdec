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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t33, t34, t35, t37;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t55, t60, t62, t63, t65, t66, t67, t68, t69;
  uint64_t t70, t71, t72, t73, t74, t75, t76, t77, t78, t79, t81, t82;
  uint64_t t83, t85, t86, t87, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse22;
  uint64_t _cse21, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47, _cse48, _cse49, _cse50;
  uint32_t t32, t36, t38, t56, t59, t61, t84, t88;
  uint8_t t54, t57, t58, t64, t80;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xc0;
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
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  t15 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t15;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620331d0;
  // b2 @0x10000010
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e220(__entry_x27, t15, 0x0, /*undef*/0x0, /*undef*/0x0, 0x8, 0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620331d0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620327f0;
  // b3 @0x10000020
  _cse9 = __entry_x25 + 0x70;
  t17 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t17 - 0xb0;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x8)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x18)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x28)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x38)))) = t21;
  _cse10 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x48)))) = t22;
  _cse12 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x58)))) = t23;
  _cse14 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x68)))) = t24;
  _cse16 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620331d0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xffffffffffffffff;
  // b5 @0x10000040
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))) != 0x0) {
    // b6 @0x10000050
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032830;
    // b8 @0x10000070
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t30 = sub_16e2dc(__entry_x26, __entry_x27, 0x43004, /*undef*/0x0, 0x0, 0xffffffffffffffff, /*undef*/0x0, 0x180ec0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t30;
    // b10 @0x10000090
    t31 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t32 = (*(uint32_t*)((uint32_t*)((t30 + t31))));
    // b12 @0x100000b0
    // b14 @0x100000d0
    // b16 @0x100000f0
    // b18 @0x10000110
    // b20 @0x10000130
    // b22 @0x10000150
    // b24 @0x10000170
    // b27 @0x100001a0
    // b30 @0x100001d0
    _cse18 = (int64_t)((int32_t)(t32)) * 0x55555556;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t32) - ((int64_t)((int32_t)((uint32_t)(((_cse18 >> 0x20) + (_cse18 >> 0x3f))))) * 0x3);
    // b33 @0x10000200
    // b38 @0x10000250
    // b42 @0x10000290
    _cse19 = (int64_t)((int32_t)(t32)) * 0x55555556;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((int64_t)((int32_t)((uint32_t)(((_cse19 >> 0x20) + (_cse19 >> 0x3f))))) * 0x38e38e39) >> 0x3f;
    // b45 @0x100002c0
    // b49 @0x10000300
    // b54 @0x10000350
    // b61 @0x100003c0
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xffffffffffffffff;
    // b77 @0x100004c0
    _cse20 = (int64_t)((int32_t)(t32)) * 0x55555556;
    if ((uint32_t)(((uint64_t)(t32) - ((int64_t)((int32_t)((uint32_t)(((_cse20 >> 0x20) + (_cse20 >> 0x3f))))) * 0x3))) == 0x0) {
      // b86 @0x10000550
      _cse22 = (int64_t)((int32_t)(t32)) * 0x55555556;
      _cse21 = (_cse22 >> 0x20) + (_cse22 >> 0x3f);
      _cse23 = (int64_t)((int32_t)((uint32_t)(_cse21))) * 0x38e38e39;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = _cse21 - ((((int64_t)(_cse23) >> 0x24) + (_cse23 >> 0x3f)) * 0x48);
    }
    // b85 @0x10000540
    // b94 @0x100005d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t32) + 0x1;
    // b104 @0x10000670
    if ((int32_t)(t32) > 0xd6) {
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
    }
    // b112 @0x100006f0
    // b122 @0x10000790
    (*(uint32_t*)((uint32_t*)((t30 + t31)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))));
    t0 = 0x0;
  } else {
    // b7 @0x10000060
    t0 = 0x180ec0;
  }
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))))) & 0xffffffff;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032a10;
  // b13 @0x100000c0
  t33 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d674, 0x1a, 0x0, 0x0, 0x180ec0, t0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t33;
  // b15 @0x100000e0
  t34 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t34;
  while (true) {
    // b17 @0x10000100
    t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t35 << 0x5;
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t33 + (t35 << 0x5);
    // b21 @0x10000140
    t36 = (*(uint32_t*)((uint32_t*)(((t33 + (t35 << 0x5)) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t36;
    // b23 @0x10000160
    if (t36 != 0x0) {
      // b25 @0x10000180
      // b28 @0x100001b0
      t37 = (*(uint64_t*)((uint64_t*)(((t33 + (t35 << 0x5)) + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t37;
      // b31 @0x100001e0
      if (0x1 <= (int32_t)(t36)) {
        // b34 @0x10000210
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = (uint64_t)(t36) & 0xffffffff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t34 | t37;
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t34;
        // b46 @0x100002d0
        t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if ((uint32_t)(t53) != 0x0) {
          // b50 @0x10000310
L_0x10000360:
          // b55 @0x10000360
          t54 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t54;
          // b62 @0x100003d0
          if (t54 != 0x0) {
            // b68 @0x10000430
            goto L_0x10000370;
          } else {
            // b69 @0x10000440
L_0x100004d0:
            // b78 @0x100004d0
            _cse24 = (__entry_x25 + 0xd8);
            (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)(_cse24))) + 0x1;
            // b87 @0x10000560
            _cse25 = __entry_x25 + 0xa8;
            t60 = (*(uint64_t*)((uint64_t*)(_cse25)));
            (*(uint64_t*)((uint64_t*)(_cse25))) = t60 - 0x1;
            // b95 @0x100005e0
            _cse26 = (__entry_x25 + 0xd0);
            (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)(_cse26))) + 0x20;
            // b105 @0x10000680
            if ((t60 - 0x1) != 0x0) {
              // b114 @0x10000710
              // b123 @0x100007a0
              if ((uint32_t)(t53) != 0x0) {
                // b128 @0x100007f0
                // b134 @0x10000850
                goto L_0x10000360;
              } else {
                // b129 @0x10000800
                goto L_0x10000370;
              }
            }
            // b115 @0x10000720
            goto L_0x10000270;
          }
        } else {
          // b51 @0x10000320
L_0x10000370:
          // b56 @0x10000370
          t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          t56 = (*(uint32_t*)((uint32_t*)((t55 + 0x8))));
          // b63 @0x100003e0
          if (t56 == 0x1) {
            // b70 @0x10000450
            // b79 @0x100004e0
            t58 = (*(uint8_t*)((uint8_t*)((t55 + 0x18))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t58;
            // b88 @0x10000570
            if (t58 == 0x0) {
              // b96 @0x100005f0
              goto L_0x100004f0;
            } else {
              // b97 @0x10000600
              goto L_0x100004d0;
            }
          }
          // b71 @0x10000460
L_0x100004f0:
          // b80 @0x100004f0
          t59 = (*(uint32_t*)((uint32_t*)((t55 + 0xc))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t59;
          // b89 @0x10000580
          if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))) != 0x0) {
            // b98 @0x10000610
            // b106 @0x10000690
            if (t59 != 0x1) {
              // b116 @0x10000730
              // b124 @0x100007b0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t34;
              goto L_0x10000810;
            } else {
              // b117 @0x10000740
              goto L_0x100004d0;
            }
          }
          // b99 @0x10000620
          // b107 @0x100006a0
          if (t59 != 0x2) {
            goto L_0x10000750;
          } else {
            // b119 @0x10000760
            goto L_0x100004d0;
          }
        }
      }
      // b35 @0x10000220
L_0x10000270:
      // b40 @0x10000270
      t38 = (*(uint32_t*)((uint32_t*)(((t33 + (t35 << 0x5)) + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t38;
      // b44 @0x100002b0
      if (t38 != 0x3) {
        // b47 @0x100002e0
        // b52 @0x10000330
        if (t38 != 0x2) {
          // b57 @0x10000380
          // b64 @0x100003f0
          if (t38 == 0x1) {
            // b72 @0x10000470
            // b81 @0x10000500
            if (0x1 <= (int32_t)(t36)) {
              // b90 @0x10000590
              // b100 @0x10000630
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t33 + (t35 << 0x5)) + 0x18;
              // b108 @0x100006b0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t36) & 0xffffffff;
              // b120 @0x10000770
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t37 + 0x14;
              // b126 @0x100007d0
              goto L_0x10000830;
            } else {
              // b91 @0x100005a0
              t1 = t36;
              goto L_0x100001c0;
            }
          }
          // b73 @0x10000480
          t1 = 0x1;
          goto L_0x100001c0;
        } else {
          // b58 @0x10000390
          // b65 @0x10000400
          if ((int32_t)(t36) <= 0x4) {
            // b74 @0x10000490
            // b82 @0x10000510
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t34;
            // b92 @0x100005b0
            if (0x1 <= (int32_t)(t36)) {
              // b101 @0x10000640
              // b109 @0x100006c0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t36) & 0xffffffff;
              // b121 @0x10000780
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t37 + 0x14;
              // b127 @0x100007e0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t34;
              // b133 @0x10000840
              // b139 @0x100008a0
              goto L_0x100008f0;
            } else {
              // b102 @0x10000650
              t1 = t36;
L_0x100006d0:
              // b110 @0x100006d0
              (*(uint8_t*)((uint8_t*)(((t33 + (t35 << 0x5)) + 0x18)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))));
              goto L_0x100001c0;
            }
          }
          // b75 @0x100004a0
          t1 = 0x179;
          goto L_0x100001c0;
        }
      }
      // b48 @0x100002f0
      goto L_0x10000340;
    } else {
      // b26 @0x10000190
      t1 = 0x0;
      goto L_0x100001c0;
    }
L_0x10000810:
    // b130 @0x10000810
    if (t35 == (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))))) {
      // b136 @0x10000870
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
    }
    // b135 @0x10000860
    // b140 @0x100008b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t34;
    // b145 @0x10000900
    if (t59 != 0x3) {
      // b151 @0x10000960
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x1;
    }
    // b150 @0x10000950
    // b157 @0x100009c0
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t85 | t86;
    // b163 @0x10000a20
    if ((uint32_t)((t85 | t86)) == 0x0) {
      // b170 @0x10000a90
      // b177 @0x10000b00
      goto L_0x100004d0;
    } else {
      // b171 @0x10000aa0
      goto L_0x100007c0;
    }
L_0x10000340:
    // b53 @0x10000340
    if (t36 == 0x1) {
      // b59 @0x100003a0
      // b66 @0x10000410
      t57 = (*(uint8_t*)((uint8_t*)((t37 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t57;
      // b76 @0x100004b0
      if (t57 != 0x0) {
        // b83 @0x10000520
        // b93 @0x100005c0
        t61 = (*(uint32_t*)((uint32_t*)((t37 + 0x14))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t61;
        // b103 @0x10000660
        (*(uint8_t*)((uint8_t*)(((t33 + (t35 << 0x5)) + 0x18)))) = (uint8_t)(t61);
        // b111 @0x100006e0
        t1 = t57;
      } else {
        // b84 @0x10000530
        t1 = 0x0;
      }
    } else {
      // b60 @0x100003b0
      t1 = 0x1;
    }
L_0x100001c0:
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t35 + 0x1;
    // b32 @0x100001f0
    if ((t35 + 0x1) != 0x48) {
      // b36 @0x10000230
      continue;
    } else {
      goto L_0x10000240;
    }
L_0x100008f0:
    // b144 @0x100008f0
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t80 = (*(uint8_t*)((uint8_t*)((t79 - 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t80;
    // b149 @0x10000940
    if (t80 != 0x0) {
      // b155 @0x100009a0
      // b161 @0x10000a00
      t88 = (*(uint32_t*)((uint32_t*)((t79 + t34))));
      // b168 @0x10000a70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t34;
      // b175 @0x10000ae0
      if (t88 != 0x0) {
        // b181 @0x10000b40
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x1;
      }
      // b180 @0x10000b30
      // b185 @0x10000b80
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)(((uint32_t)(t95) << ((uint32_t)(t96) & 0x1f))) & 0xffffffff;
      // b192 @0x10000bf0
      _cse27 = (__entry_x25 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)(_cse27))) | ((uint64_t)(((uint32_t)(t95) << ((uint32_t)(t96) & 0x1f))) & 0xffffffff);
    } else {
      // b156 @0x100009b0
    }
    // b162 @0x10000a10
    _cse28 = (__entry_x25 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)(_cse28))) + 0x1;
    // b169 @0x10000a80
    _cse29 = __entry_x25 + 0xd0;
    t90 = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t90 - 0x1;
    // b176 @0x10000af0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79 + 0x20;
    // b182 @0x10000b50
    if ((t90 - 0x1) != 0x0) {
      // b186 @0x10000b90
      goto L_0x100008f0;
    } else {
      // b187 @0x10000ba0
      t1 = 0x1;
      goto L_0x100006d0;
    }
L_0x10000830:
    // b132 @0x10000830
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t64 = (*(uint8_t*)((uint8_t*)((t63 - 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t64;
    // b138 @0x10000890
    if (t64 != 0x0) {
      // b142 @0x100008d0
      // b147 @0x10000920
      // b153 @0x10000980
      t84 = (*(uint32_t*)((uint32_t*)((t63 + t34))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t84;
      // b159 @0x100009e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t34;
    } else {
      // b143 @0x100008e0
L_0x10000930:
      // b148 @0x10000930
      _cse30 = __entry_x25 + 0xd8;
      t83 = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t83 - 0x1;
      // b154 @0x10000990
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t63 + 0x20;
      // b160 @0x100009f0
      if ((t83 - 0x1) != 0x0) {
        // b166 @0x10000a50
        goto L_0x10000830;
      } else {
        // b167 @0x10000a60
        t1 = 0x0;
        goto L_0x100001c0;
      }
    }
    // b165 @0x10000a40
    if (t84 != 0x0) {
      // b174 @0x10000ad0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x1;
    }
    // b173 @0x10000ac0
    // b179 @0x10000b20
    (*(uint8_t*)((uint8_t*)((((t33 + (t35 << 0x5)) + 0x18) + t34)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))));
    // b184 @0x10000b70
    if (t84 == 0x0) {
      // b190 @0x10000bd0
      goto L_0x10000930;
    } else {
      // b191 @0x10000be0
      t1 = 0x0;
      goto L_0x100001c0;
    }
  }
L_0x10000750:
  // b118 @0x10000750
L_0x100007c0:
  // b125 @0x100007c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint32_t*)((uint32_t*)(((t33 + (t35 << 0x5)) + t34))));
  // b131 @0x10000820
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t34 | t62;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032d20;
  // b137 @0x10000880
  _cse31 = t34 | t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse31;
  t65 = sub_16e220(__entry_x27, 0x0, _cse31, t34, _cse31, 0x221, t62, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032d20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032480;
  // b141 @0x100008c0
  _cse32 = __entry_x25 + 0x70;
  t66 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t66 - 0xd0;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x18)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x28)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x38)))) = t70;
  _cse33 = __entry_x25 + 0xc8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x48)))) = t71;
  _cse35 = __entry_x25 + 0xd8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x58)))) = t72;
  _cse37 = __entry_x25 + 0xe8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x68)))) = t73;
  _cse39 = __entry_x25 + 0xf8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x78)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t77;
  (*(uint64_t*)((uint64_t*)(_cse40))) = t66;
  (*(uint64_t*)((uint64_t*)(_cse39))) = 0x62032d20;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t78 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b146 @0x10000910
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t82 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t81 - 0x8)))) = t82;
  (*(uint64_t*)((uint64_t*)((t81 - 0x10)))) = t82;
  (*(uint64_t*)((uint64_t*)((t81 - 0x18)))) = t82;
  // b152 @0x10000970
  (*(uint64_t*)((uint64_t*)((t81 - 0x20)))) = t82;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620324d0;
  // b158 @0x100009d0
  t87 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df88, 0x21b, t82, 0x0, t81, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t87;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620324f0;
  // b164 @0x10000a30
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t89 = sub_16e2dc(__entry_x26, __entry_x27, 0x3343c, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t89;
  // b172 @0x10000ab0
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91 - 0x20;
  // b178 @0x10000b10
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x20;
  t92 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92 | (t91 - 0x20);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t92 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032550;
  // b183 @0x10000b60
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse41 = t92 | t93;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032550;
  t94 = sub_161474(__entry_x28, __entry_x27, 0x5e, 0x0, t92, 0x0, t92, _cse41);
  if (t94 == 0x0) {
    // b188 @0x10000bb0
    _cse42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1210 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1208)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b189 @0x10000bc0
  t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t94)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t94;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1218 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1216)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033190;
  // b41 @0x10000280
  _cse43 = __entry_x25 + 0xf0;
  t39 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xc8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t40;
  _cse46 = __entry_x25 + 0xd8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t41;
  _cse48 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t35 + 0x1;
  _cse49 = __entry_x25 + 0xf8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t39 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t39 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t39 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t39 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t39 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t39 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t39 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t39 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t39 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t39 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t39 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t39 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t39;
  t51 = sub_16e25c(__entry_x27, t1, 0x48, 0x72, 0x1, 0x1d, 0x1d, 0x292);
  _cse50 = t42 + 0x10;
  t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %469 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%467)), const:i64(0x3)), const:i64(0x63000000))");
}
