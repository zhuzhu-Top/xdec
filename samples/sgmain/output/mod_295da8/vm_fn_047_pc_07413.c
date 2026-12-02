#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t76, t77, t78, t80;
  uint64_t t81, t82, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse32, _cse31, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37;
  uint16_t t51, t52, t53, t79;
  uint32_t t71, t72, t73, t74, t75;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xf0;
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
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff10);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x40;
  // b2 @0x10000010
  t15 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t15 | t16;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201cf80;
  // b3 @0x10000020
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse9 = t15 | t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse9;
  t18 = sub_16e220(__entry_x27, 0x0, _cse9, t15, _cse9, 0x179d00, t16, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201cf80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014ca0;
  // b4 @0x10000030
  _cse10 = __entry_x25 + 0x70;
  t19 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t19 - 0xb0;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x8)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x18)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x28)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x38)))) = t23;
  _cse11 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x48)))) = t24;
  _cse13 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x58)))) = t25;
  _cse15 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x68)))) = t26;
  _cse17 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t30;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6201cf80;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b5 @0x10000040
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t33 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x38)))) = t33;
  (*(uint64_t*)((uint64_t*)((t32 + 0x30)))) = t33;
  (*(uint64_t*)((uint64_t*)((t32 + 0x28)))) = t33;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((t32 + 0x20)))) = t33;
  (*(uint64_t*)((uint64_t*)((t32 + 0x18)))) = t33;
  (*(uint64_t*)((uint64_t*)((t32 + 0x10)))) = t33;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((t32 + t33)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((t32 + 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d30;
  // b9 @0x10000080
  _cse19 = t33 | t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
  t34 = sub_16e220(__entry_x27, 0x0, _cse19, t33, _cse19, 0x0, t32, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013500;
  // b10 @0x10000090
  _cse20 = __entry_x25 + 0x70;
  t35 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t35 - 0x80;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x18)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x28)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x38)))) = t39;
  _cse21 = __entry_x25 + 0xc8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x48)))) = t40;
  _cse23 = __entry_x25 + 0xd8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x58)))) = t41;
  _cse25 = __entry_x25 + 0xe8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x68)))) = t42;
  _cse27 = __entry_x25 + 0xf8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x78)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t46;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x62014d30;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t47 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b11 @0x100000a0
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t49 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t50 = (*(uint64_t*)((uint64_t*)((t48 + t49))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t50;
  // b12 @0x100000b0
  t51 = (*(uint16_t*)((uint16_t*)((t48 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51;
  // b13 @0x100000c0
  t52 = (*(uint16_t*)((uint16_t*)((t50 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t52;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t49;
  // b15 @0x100000e0
  if ((uint32_t)(t51) >= (uint32_t)(t52)) {
    // b17 @0x10000100
    t0 = 0x0;
    t1 = 0x17b6c0;
    goto L_0x10000120;
  }
  // b16 @0x100000f0
  // b18 @0x10000110
  t53 = (*(uint16_t*)((uint16_t*)((t48 + 0x12))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t53;
  // b20 @0x10000130
  t55 = (*(uint64_t*)((uint64_t*)((t50 + t49))));
  // b22 @0x10000150
  t71 = (*(uint32_t*)((uint32_t*)((t55 + (((uint64_t)(t53) & 0xffffffff) << 0x2)))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t71;
  // b23 @0x10000160
  // b24 @0x10000170
  // b25 @0x10000180
  (*(uint8_t*)((uint8_t*)((t48 + 0x1e)))) = (uint8_t)(((uint64_t)((t71 >> 0x8)) & 0xffffffff));
  // b26 @0x10000190
  if ((uint32_t)(((uint64_t)(t71) & 0x3)) != 0x2) {
    // b27 @0x100001a0
    // b29 @0x100001c0
    if ((uint32_t)(((uint64_t)(t71) & 0x3)) != 0x1) {
      // b31 @0x100001e0
      // b34 @0x10000210
      if ((uint32_t)(((uint64_t)(t71) & 0x3)) == 0x0) {
        // b37 @0x10000240
        // b41 @0x10000280
        // b45 @0x100002c0
        (*(uint16_t*)((uint16_t*)((t48 + 0x1c)))) = 0x1;
        // b49 @0x10000300
        // b53 @0x10000340
        // b57 @0x10000380
        (*(uint16_t*)((uint16_t*)((t48 + 0x18)))) = (uint16_t)(((uint64_t)((t71 >> 0x2)) & 0x3f));
        // b61 @0x100003c0
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t71 >> 0x18)) & 0xf;
        // b69 @0x10000440
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t71 >> 0x10)) & 0xff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t71 >> 0x1c)) & 0xffffffff;
        // b73 @0x10000480
      } else {
        // b38 @0x10000250
        // b42 @0x10000290
        // b46 @0x100002d0
        t74 = (*(uint32_t*)((uint32_t*)((t55 + (((uint64_t)((uint32_t)(((uint64_t)(t53) + 0x1))) & 0xffffffff) << 0x2)))));
        // b50 @0x10000310
        // b54 @0x10000350
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t55 + (((uint64_t)((uint32_t)(((uint64_t)(t53) + 0x2))) & 0xffffffff) << 0x2)))));
        // b58 @0x10000390
        // b62 @0x100003d0
        // b66 @0x10000410
        t75 = (*(uint32_t*)((uint32_t*)((t55 + (((uint64_t)((uint32_t)(((uint64_t)(t53) + 0x4))) & 0xffffffff) << 0x2)))));
        // b70 @0x10000450
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t55 + (((uint64_t)((uint32_t)(((uint64_t)(t53) + 0x3))) & 0xffffffff) << 0x2)))));
        // b74 @0x10000490
        (*(uint16_t*)((uint16_t*)((t48 + 0x1c)))) = (uint16_t)(t75);
        // b78 @0x100004d0
        // b82 @0x10000510
        // b86 @0x10000550
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
        // b90 @0x10000590
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t74 >> 0x2)) & 0xffc0;
        // b94 @0x100005d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t74 >> 0x2)) & 0xffc0) | ((uint64_t)((t71 >> 0x2)) & 0x3f);
        // b98 @0x10000610
        (*(uint16_t*)((uint16_t*)((t48 + 0x18)))) = (uint16_t)((((uint64_t)((t74 >> 0x2)) & 0xffc0) | ((uint64_t)((t71 >> 0x2)) & 0x3f)));
        // b101 @0x10000640
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t74) & 0xff;
      }
    } else {
      // b32 @0x100001f0
      // b35 @0x10000220
      // b39 @0x10000260
      t73 = (*(uint32_t*)((uint32_t*)((((((uint64_t)(t53) & 0xffffffff) << 0x2) + t55) + 0x4))));
      // b43 @0x100002a0
      // b47 @0x100002e0
      // b51 @0x10000320
      (*(uint16_t*)((uint16_t*)((t48 + 0x1c)))) = (uint16_t)(((uint64_t)((t71 >> 0x10)) & 0xfff));
      // b55 @0x10000360
      // b59 @0x100003a0
      // b63 @0x100003e0
      // b67 @0x10000420
      // b71 @0x10000460
      (*(uint16_t*)((uint16_t*)((t48 + 0x18)))) = (uint16_t)((((uint64_t)((t73 >> 0x16)) & 0x3c0) | ((uint64_t)((t71 >> 0x2)) & 0x3f)));
      // b75 @0x100004a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t71 >> 0x1c)) & 0xffffffff;
      // b79 @0x100004e0
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t73) & 0xffff;
      // b87 @0x10000560
      // b91 @0x100005a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t73 >> 0x10)) & 0xfff;
      // b95 @0x100005e0
    }
  } else {
    // b28 @0x100001b0
    // b30 @0x100001d0
    // b33 @0x10000200
    t72 = (*(uint32_t*)((uint32_t*)((t55 + (((uint64_t)((uint32_t)(((uint64_t)(t53) + 0x1))) & 0xffffffff) << 0x2)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t72;
    // b36 @0x10000230
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t55 + (((uint64_t)((uint32_t)(((uint64_t)(t53) + 0x2))) & 0xffffffff) << 0x2)))));
    // b44 @0x100002b0
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t55 + (((uint64_t)((uint32_t)(((uint64_t)(t53) + 0x3))) & 0xffffffff) << 0x2)))));
    // b52 @0x10000330
    // b56 @0x10000370
    (*(uint16_t*)((uint16_t*)((t48 + 0x1c)))) = (uint16_t)(((uint64_t)((t71 >> 0x10)) & 0xffffffff));
    // b60 @0x100003b0
    // b64 @0x100003f0
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t72 >> 0x2)) & 0xffc0;
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t72 >> 0x2)) & 0xffc0) | ((uint64_t)((t71 >> 0x2)) & 0x3f);
    // b80 @0x100004f0
    (*(uint16_t*)((uint16_t*)((t48 + 0x18)))) = (uint16_t)((((uint64_t)((t72 >> 0x2)) & 0xffc0) | ((uint64_t)((t71 >> 0x2)) & 0x3f)));
    // b84 @0x10000530
  }
  // b77 @0x100004c0
  (*(uint16_t*)((uint16_t*)((t48 + 0x1a)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))));
  // b81 @0x10000500
  t76 = (*(uint64_t*)((uint64_t*)((t48 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t76;
  // b85 @0x10000540
  if (t76 == 0x0) {
    // b88 @0x10000570
    // b92 @0x100005b0
    (*(uint64_t*)((uint64_t*)((t48 + 0x20)))) = t49;
    (*(uint64_t*)((uint64_t*)((t48 + 0x30)))) = t49;
    // b96 @0x100005f0
    goto L_0x10000620;
  }
  // b89 @0x10000580
  // b93 @0x100005c0
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t77 & 0xff;
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b97 @0x10000600
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t76 + ((uint64_t)((uint32_t)(t78)) & 0xffffffff);
  // b100 @0x10000630
  (*(uint64_t*)((uint64_t*)((t48 + 0x20)))) = t76 + ((uint64_t)((uint32_t)(t78)) & 0xffffffff);
  // b103 @0x10000660
  if ((uint32_t)((t77 & 0xff)) != 0x0) {
    // b106 @0x10000690
    // b110 @0x100006d0
    // b114 @0x10000710
    // b117 @0x10000740
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t49;
    // b120 @0x10000770
    // b123 @0x100007a0
    // b127 @0x100007e0
    (*(uint64_t*)((uint64_t*)((t48 + 0x30)))) = (t76 + ((uint64_t)((uint32_t)(t78)) & 0xffffffff)) + (int64_t)((int32_t)((uint32_t)((t49 - (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(((uint32_t)(t77) << 0x18)) & 0xffffffff))) >> 0x18)))))));
    // b130 @0x10000810
    goto L_0x10000830;
  }
  // b107 @0x100006a0
  // b111 @0x100006e0
  // b115 @0x10000720
  // b118 @0x10000750
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2000;
  // b121 @0x10000780
  if ((uint32_t)(((uint64_t)(t71) & 0x3000)) == 0x2000) {
    // b124 @0x100007b0
    // b128 @0x100007f0
    // b131 @0x10000820
    // b133 @0x10000840
    if ((uint32_t)((((uint64_t)((t71 >> 0x8)) & 0x40) | 0x80)) == 0x80) {
      // b136 @0x10000870
      // b140 @0x100008b0
      // b143 @0x100008e0
      (*(uint64_t*)((uint64_t*)((t48 + 0x30)))) = t48 + 0x1c;
      // b145 @0x10000900
      goto L_0x10000830;
    }
    // b135 @0x10000860
    // b139 @0x100008a0
    goto L_0x10000800;
  }
  // b125 @0x100007c0
L_0x10000800:
  // b129 @0x10000800
  (*(uint64_t*)((uint64_t*)((t48 + 0x30)))) = t49;
L_0x10000830:
  // b132 @0x10000830
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((t71 >> 0x8)) & 0xc0;
  // b134 @0x10000850
  if ((uint32_t)(((uint64_t)((t71 >> 0x8)) & 0xc0)) == 0x80) {
    // b137 @0x10000880
    // b141 @0x100008c0
    t82 = (*(uint64_t*)((uint64_t*)(((t76 + ((uint64_t)((uint32_t)(t78)) & 0xffffffff)) + t49))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t82;
    // b144 @0x100008f0
    (*(uint64_t*)((uint64_t*)((t48 + 0x28)))) = t82;
    // b146 @0x10000910
  } else {
    // b138 @0x10000890
    // b142 @0x100008d0
    (*(uint64_t*)((uint64_t*)((t48 + 0x28)))) = t76 + ((uint64_t)((uint32_t)(t78)) & 0xffffffff);
  }
L_0x10000620:
  // b99 @0x10000620
  // b102 @0x10000650
  if ((uint32_t)(((uint64_t)((t71 >> 0x8)) & 0xe)) == 0x8) {
    // b104 @0x10000670
    // b108 @0x100006b0
    t79 = (*(uint16_t*)((uint16_t*)((t48 + 0x16))));
    // b112 @0x100006f0
    t80 = (*(uint64_t*)((uint64_t*)((t50 + 0x8))));
    // b116 @0x10000730
    // b119 @0x10000760
    t81 = (*(uint64_t*)((uint64_t*)((t80 + ((uint64_t)(t79) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81;
    // b122 @0x10000790
    (*(uint64_t*)((uint64_t*)((t48 + 0x38)))) = t81;
    // b126 @0x100007d0
  } else {
    // b105 @0x10000680
    // b109 @0x100006c0
    (*(uint64_t*)((uint64_t*)((t48 + 0x38)))) = t49;
  }
  // b113 @0x10000700
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  t0 = 0x1;
  t1 = 0x18;
L_0x10000120:
  // b19 @0x10000120
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e60;
  // b21 @0x10000140
  _cse29 = __entry_x25 + 0xf0;
  t56 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse32 = (uint32_t)(t54);
  _cse31 = _cse32 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t57;
  _cse33 = __entry_x25 + 0xd8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t58;
  _cse34 = __entry_x25 + 0xe8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t59;
  _cse36 = __entry_x25 + 0xf8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t56 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t56 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t56 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t56 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t56 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t56 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t56 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t56 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t56 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t56 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t56;
  t69 = sub_16e25c(__entry_x27, _cse31, 0x249, 0x1a, 0x0, t0, 0x187594, t1);
  _cse37 = t60 + 0x10;
  t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %515 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%513)), const:i64(0x3)), const:i64(0x63000000))");
}
