#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_1618dc(); // 0x1618dc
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
  uint64_t t72, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse21, _cse20, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint64_t _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54;
  uint64_t _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61;
  uint8_t t73;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xb0;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t5))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x8)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x18)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x28)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x38)))) = t9;
  _cse1 = __entry_x25 + 0xc8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x48)))) = t10;
  _cse3 = __entry_x25 + 0xd8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x58)))) = t11;
  _cse5 = __entry_x25 + 0xe8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x68)))) = t12;
  _cse7 = __entry_x25 + 0xf8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x78)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t5;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x10001;
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18 | t19;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206ae40;
  // b2 @0x10000010
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e220(__entry_x27, t18, t19, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x10001);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6206ae40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206ac60;
  // b3 @0x10000020
  _cse9 = __entry_x25 + 0x70;
  t21 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t21 - 0xb0;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x8)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x18)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x28)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x38)))) = t25;
  _cse10 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x48)))) = t26;
  _cse12 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x58)))) = t27;
  _cse14 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x68)))) = t28;
  _cse16 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x78)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t32;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6206ae40;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b4 @0x10000030
  t34 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t34;
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    goto L_0x10000060;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t34;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206acd0;
  // b13 @0x100000c0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t51 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e814, 0x206, t34, 0x1, /*undef*/0x0, 0x240);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t52 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  goto L_0x100000d0;
L_0x10000060:
  // b7 @0x10000060
  t0 = 0x18;
  t1 = 0x179b24;
L_0x10000080:
  // b9 @0x10000080
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206ae00;
  // b11 @0x100000a0
  _cse18 = __entry_x25 + 0xf0;
  t36 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse21 = (uint32_t)(t35);
  _cse20 = _cse21 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37;
  _cse22 = __entry_x25 + 0xd8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t38;
  _cse24 = __entry_x25 + 0xe8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t39;
  _cse26 = __entry_x25 + 0xf8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t36 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t36 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t36 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t36 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t36 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t36 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t36 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t36 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t36 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t36 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t36 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t36;
  t49 = sub_16e25c(__entry_x27, _cse20, 0x249, 0x2, 0x0, t0, 0x187594, t1);
  _cse27 = t40 + 0x10;
  t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %295 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%293)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100000d0:
    // b14 @0x100000d0
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    // b15 @0x100000e0
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(((uint32_t)(t53) << ((uint32_t)(t54) & 0x1f))) & 0xffffffff) & t55;
    // b16 @0x100000f0
    if ((uint32_t)((((uint64_t)(((uint32_t)(t53) << ((uint32_t)(t54) & 0x1f))) & 0xffffffff) & t55)) != 0x0) {
      goto L_0x10000100;
    } else {
      // b18 @0x10000110
      // b20 @0x10000130
      _cse28 = __entry_x25 + 0xd8;
      t56 = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t56 + 0x28;
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t54 + 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t52 | t53;
      // b24 @0x10000170
      if ((t56 + 0x28) == 0x2d0) {
        // b26 @0x10000190
        t0 = 0x18eaa8;
        t1 = 0x4;
        goto L_0x10000080;
      } else {
        // b27 @0x100001a0
        continue;
      }
    }
  }
L_0x10000100:
  // b17 @0x10000100
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206ad50;
  // b21 @0x10000140
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse29 = t52 | t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
  t58 = sub_16e220(__entry_x27, 0x0, _cse29, t52, _cse29, 0x17e224, t53, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6206ad50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206a450;
  // b23 @0x10000160
  _cse30 = __entry_x25 + 0x70;
  t59 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t59 - 0xb0;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x18)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x28)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x38)))) = t63;
  _cse31 = __entry_x25 + 0xc8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x48)))) = t64;
  _cse33 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x58)))) = t65;
  _cse35 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x68)))) = t66;
  _cse37 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t70;
  (*(uint64_t*)((uint64_t*)(_cse38))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse37))) = 0x6206ad50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t71 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b25 @0x10000180
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t73 = (*(uint8_t*)((uint8_t*)((t72 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t73;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  // b29 @0x100001c0
  if (t73 == 0x0) {
    // b30 @0x100001d0
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x8))));
    t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74 | t75;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206a4c0;
    // b34 @0x10000210
    t76 = sub_16e220(__entry_x27, 0x0, 0x8, (uint64_t)(t73), 0x0, 0x19, t74, t75);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6206a4c0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205ffa0;
    // b36 @0x10000230
    _cse39 = __entry_x25 + 0x70;
    t90 = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t90 - 0xb0;
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t90 + 0x8)))) = t91;
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t90 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t90 + 0x18)))) = t92;
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t90 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t90 + 0x28)))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t90 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t90 + 0x38)))) = t94;
    _cse40 = __entry_x25 + 0xc8;
    t95 = (*(uint64_t*)((uint64_t*)(_cse40)));
    _cse41 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t90 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)((t90 + 0x48)))) = t95;
    _cse42 = __entry_x25 + 0xd8;
    t96 = (*(uint64_t*)((uint64_t*)(_cse42)));
    _cse43 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t90 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)((t90 + 0x58)))) = t96;
    _cse44 = __entry_x25 + 0xe8;
    t97 = (*(uint64_t*)((uint64_t*)(_cse44)));
    _cse45 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t90 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)((t90 + 0x68)))) = t97;
    _cse46 = __entry_x25 + 0xf8;
    t98 = (*(uint64_t*)((uint64_t*)(_cse46)));
    _cse47 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t90 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
    (*(uint64_t*)((uint64_t*)((t90 + 0x78)))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = t99;
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = t100;
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = t101;
    (*(uint64_t*)((uint64_t*)(_cse47))) = t90;
    (*(uint64_t*)((uint64_t*)(_cse46))) = 0x6206a4c0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t102 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b37 @0x10000240
    t103 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t103 | t104;
    // b38 @0x10000250
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t105 == 0x0) {
      goto L_0x10000270;
    }
    // b39 @0x10000260
    // b41 @0x10000280
    if ((t103 | t104) != 0x0) {
      // b43 @0x100002a0
      // b46 @0x100002d0
      t120 = (*(uint64_t*)((uint64_t*)((t105 + t103))));
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060030;
      // b48 @0x100002f0
      t121 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e68f, 0x19, 0x292, 0x30, t103 | t104, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t121;
      t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t122 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060060;
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62060060;
      _cse48 = __entry_x25 + 0xc8;
      t123 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse48))) + t122, (*(uint64_t*)((uint64_t*)(_cse48))), 0x0, t122, 0x6, 0x8);
      if (t123 == 0x0) {
        // b50 @0x10000310
        _cse49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %877 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%875)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b51 @0x10000320
      t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t123)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t123;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %885 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%883)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002b0:
      // b44 @0x100002b0
      t2 = 0xe;
      t3 = 0x9;
      t4 = 0x292;
      goto L_0x10000290;
    }
    goto L_0x100002b0;
  }
  // b31 @0x100001e0
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206ac50;
  // b35 @0x10000220
  _cse50 = __entry_x25 + 0xf0;
  t77 = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
  _cse51 = __entry_x25 + 0xe8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t78;
  _cse53 = __entry_x25 + 0xf8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t77 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t77 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t77 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t77 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t77 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t77 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t77 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t77 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t77 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t77 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t87;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t77;
  t88 = sub_16e25c(__entry_x27, 0x1, 0x249, 0x1b, 0x0, 0x7c, 0x187594, 0x17661c);
  _cse54 = t79 + 0x10;
  t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %616 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%614)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000270:
  // b40 @0x10000270
  t2 = 0x10;
  t3 = 0x18;
  t4 = t104;
L_0x10000290:
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620600e0;
  // b45 @0x100002c0
  _cse55 = __entry_x25 + 0xf0;
  t106 = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t103;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  _cse56 = __entry_x25 + 0xd8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t107;
  _cse58 = __entry_x25 + 0xe8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t108;
  _cse60 = __entry_x25 + 0xf8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t106 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t106 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t106 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t106 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t106 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t106 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t106 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t106 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t106 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t106 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t106 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t106 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t106 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t106 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t106 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t106;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t118 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t2, 0x292, t3, 0x0, t4);
  _cse61 = t109 + 0x10;
  t119 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %818 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%816)), const:i64(0x3)), const:i64(0x63000000))");
}
