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
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse30, _cse29, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint8_t t60;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xf0;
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
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff10);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t19 = (*(uint64_t*)((uint64_t*)((t18 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((t18 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t20;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)((t18 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t21;
  // b3 @0x10000020
  (*(uint32_t*)((uint32_t*)((t18 - 0x40)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))));
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t18 - 0x40;
  // b5 @0x10000040
  // b6 @0x10000050
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((((t18 - 0x40) | 0x4) + t22)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
  // b7 @0x10000060
  (*(uint32_t*)((uint32_t*)((t18 - 0x38)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))));
  // b8 @0x10000070
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b9 @0x10000080
  (*(uint32_t*)((uint32_t*)((t18 - 0x34)))) = (uint32_t)(t23);
  // b10 @0x10000090
  // b11 @0x100000a0
  (*(uint32_t*)((uint32_t*)((t18 - 0x30)))) = (uint32_t)(((int64_t)((int32_t)((uint32_t)(t23))) >> 0x20));
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint32_t*)((uint32_t*)((t18 - 0x2c)))) = (uint32_t)(t24);
  // b12 @0x100000b0
  // b13 @0x100000c0
  (*(uint32_t*)((uint32_t*)((t18 - 0x28)))) = (uint32_t)((t24 >> 0x20));
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint32_t*)((uint32_t*)((t18 - 0x24)))) = (uint32_t)(t25);
  // b14 @0x100000d0
  // b15 @0x100000e0
  (*(uint32_t*)((uint32_t*)((t18 - 0x20)))) = (uint32_t)((t25 >> 0x20));
  (*(uint32_t*)((uint32_t*)((t18 - 0x1c)))) = (uint32_t)(t21);
  // b16 @0x100000f0
  // b17 @0x10000100
  (*(uint32_t*)((uint32_t*)((t18 - 0x18)))) = (uint32_t)((t21 >> 0x20));
  (*(uint32_t*)((uint32_t*)((t18 - 0x14)))) = (uint32_t)(t20);
  // b18 @0x10000110
  // b19 @0x10000120
  (*(uint32_t*)((uint32_t*)((t18 - 0x10)))) = (uint32_t)((t20 >> 0x20));
  (*(uint32_t*)((uint32_t*)((t18 - 0xc)))) = (uint32_t)(t19);
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t19 >> 0x20;
  // b21 @0x10000140
  (*(uint32_t*)((uint32_t*)((t18 - 0x8)))) = (uint32_t)((t19 >> 0x20));
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xe;
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x5;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620240c0;
  // b25 @0x10000180
  t26 = sub_16e220(__entry_x27, 0x0, 0xb, 0xd, t22, 0xb, 0x0, 0x5);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620240c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087ea0;
  // b26 @0x10000190
  _cse9 = __entry_x25 + 0x70;
  t27 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t27 - 0xe0;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x18)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x28)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x38)))) = t31;
  _cse10 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x48)))) = t32;
  _cse12 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x58)))) = t33;
  _cse14 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x68)))) = t34;
  _cse16 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t27;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620240c0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20);
  // b27 @0x100001a0
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t40 - 0x4)))) = (uint32_t)(t41);
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t40 - 0x4;
  // b29 @0x100001c0
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t41 | t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t41 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t41 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b30 @0x100001d0
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t41 | t43;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087f00;
  // b31 @0x100001e0
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  _cse18 = t41 | t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse18;
  t45 = sub_16e220(__entry_x27, 0x0, _cse18, t41, _cse18, t41 | t42, t43, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087f00;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087960;
  // b32 @0x100001f0
  _cse19 = __entry_x25 + 0x70;
  t46 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t46 - 0xf0;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x18)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x28)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x38)))) = t50;
  _cse20 = __entry_x25 + 0xc8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x48)))) = t51;
  _cse22 = __entry_x25 + 0xd8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x58)))) = t52;
  _cse24 = __entry_x25 + 0xe8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x68)))) = t53;
  _cse26 = __entry_x25 + 0xf8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x78)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t57;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t46;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62087f00;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff10, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087970;
  // b33 @0x10000200
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t59 = sub_16e2dc(__entry_x26, __entry_x27, 0x31bd8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t59;
  // b34 @0x10000210
  t60 = (*(uint8_t*)((uint8_t*)((t59 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620879a0;
  // b35 @0x10000220
  t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x31be0, (uint64_t)(t60), t59, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t61;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620879c0;
  // b36 @0x10000230
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t62 = sub_16e2dc(__entry_x26, __entry_x27, 0x31be8, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t62;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620879e0;
  // b37 @0x10000240
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t63 = sub_16e2dc(__entry_x26, __entry_x27, 0x31bf0, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t63;
  // b38 @0x10000250
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) == 0x0) {
    goto L_0x10000260;
  }
  // b40 @0x10000270
  // b42 @0x10000290
  t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t67 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t66))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t67;
  // b44 @0x100002b0
  if (t67 == 0x0) {
    // b47 @0x100002e0
    t0 = 0x2;
    t1 = 0x0; /* t1: never set up on this edge */
L_0x10000310:
    // b50 @0x10000310
    goto L_0x10000340;
  }
  // b46 @0x100002d0
  // b49 @0x10000300
  t68 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t66))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t68;
  // b52 @0x10000330
  if (t68 == 0x0) {
    // b55 @0x10000360
    // b60 @0x100003b0
    t70 = (*(uint64_t*)((uint64_t*)((t63 + t66))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t70;
    // b64 @0x100003f0
    if (t70 == 0x0) {
      // b70 @0x10000450
      // b72 @0x10000470
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t89 - 0x40)))) = t66;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087cf0;
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087cf0;
      t91 = sub_161474(__entry_x28, __entry_x27, 0x27, 0x11, 0x2, 0x1b, t89, 0x1e);
      if (t91 == 0x0) {
        // b76 @0x100004b0
        _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %926 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%924)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b77 @0x100004c0
      t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t91)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t91;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %934 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%932)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000440:
      // b69 @0x10000440
      t0 = 0x2;
      t1 = 0x206;
      goto L_0x10000310;
    }
    goto L_0x10000440;
  }
  // b56 @0x10000370
  t0 = 0x5;
  t1 = 0x1f9;
  goto L_0x10000310;
L_0x10000340:
  // b53 @0x10000340
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  if (t69 != 0x0) {
    // b57 @0x10000380
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x2710;
    // b65 @0x10000400
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b71 @0x10000460
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b73 @0x10000480
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b75 @0x100004a0
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x26b0;
    // b79 @0x100004e0
    // b80 @0x100004f0
    (*(uint32_t*)((uint32_t*)((t69 + t66)))) = (uint32_t)((((((t88 * 0x64) + (t72 * 0x2710)) + t90) * 0x2710) + 0x26b0));
    // b81 @0x10000500
    _cse30 = ((t88 * 0x64) + (t72 * 0x2710)) + t90;
    _cse29 = _cse30 * 0x2710;
    t2 = _cse29 + 0x26b0;
    t3 = _cse29;
    t0 = 0x2710;
    t4 = 0x26b0;
    t1 = 0x0;
  } else {
    // b58 @0x10000390
    t2 = 0x1b;
    t3 = 0x26;
    t4 = 0x1d;
  }
  // b62 @0x100003d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087e90;
  // b66 @0x10000410
  _cse31 = __entry_x25 + 0xf0;
  t73 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xc8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t66;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74;
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t69;
  _cse35 = __entry_x25 + 0xf8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t73 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t73 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t73 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t73 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t73 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t83;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
  t84 = sub_16e25c(__entry_x27, t2, 0x0, t3, t0, t4, 0x0, t1);
  _cse36 = t75 + 0x10;
  t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %845 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%843)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000260:
  // b39 @0x10000260
  // b41 @0x10000280
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t64 - 0x8)))) = t65;
  (*(uint64_t*)((uint64_t*)((t64 - 0x10)))) = t65;
  (*(uint64_t*)((uint64_t*)((t64 - 0x18)))) = t65;
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((t64 - 0x28)))) = t65;
  (*(uint64_t*)((uint64_t*)((t64 - 0x30)))) = t65;
  (*(uint64_t*)((uint64_t*)((t64 - 0x38)))) = t65;
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((t64 - 0x40)))) = t65;
  // b48 @0x100002f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t64 - 0x18;
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)((t64 - 0x20)))) = t64 - 0x18;
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t64 - 0x40;
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087ad0;
  // b63 @0x100003e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087ad0;
  t71 = sub_161474(__entry_x28, __entry_x27, 0x40, 0x8, 0x206, 0x0, t64, 0x1e);
  if (t71 == 0x0) {
    // b67 @0x10000420
    _cse37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %855 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%853)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b68 @0x10000430
  t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t71)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t71;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %863 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%861)), const:i64(0x3)), const:i64(0x63000000))");
}
