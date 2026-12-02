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
  uint64_t t48, t49, t50, t51, t52, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse30, _cse29, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37;
  uint8_t t53;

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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1a;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1e;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t18 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b4c0;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t18;
  t19 = sub_16e220(__entry_x27, 0x0, t18, t18, t18, 0xb, 0x0, 0xb);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b4c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087ea0;
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0x70;
  t20 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t20 - 0xe0;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x8)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x18)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x28)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x38)))) = t24;
  _cse10 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x48)))) = t25;
  _cse12 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x58)))) = t26;
  _cse14 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x68)))) = t27;
  _cse16 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6201b4c0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b6 @0x10000050
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t34 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t33 - 0x4)))) = (uint32_t)(t34);
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t33 - 0x4;
  // b8 @0x10000070
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t34 | t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t34 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t34 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b9 @0x10000080
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t34 | t36;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087f00;
  // b10 @0x10000090
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  _cse18 = t34 | t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse18;
  t38 = sub_16e220(__entry_x27, 0x0, _cse18, t34, _cse18, t34 | t35, t36, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087f00;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087960;
  // b11 @0x100000a0
  _cse19 = __entry_x25 + 0x70;
  t39 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t39 - 0xf0;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x18)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x28)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x38)))) = t43;
  _cse20 = __entry_x25 + 0xc8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x48)))) = t44;
  _cse22 = __entry_x25 + 0xd8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x58)))) = t45;
  _cse24 = __entry_x25 + 0xe8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x68)))) = t46;
  _cse26 = __entry_x25 + 0xf8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x78)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t50;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62087f00;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t51 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff10, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087970;
  // b12 @0x100000b0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t52 = sub_16e2dc(__entry_x26, __entry_x27, 0x31bd8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t52;
  // b13 @0x100000c0
  t53 = (*(uint8_t*)((uint8_t*)((t52 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t53;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620879a0;
  // b14 @0x100000d0
  t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x31be0, (uint64_t)(t53), t52, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620879c0;
  // b15 @0x100000e0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x31be8, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t55;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620879e0;
  // b16 @0x100000f0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x31bf0, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t56;
  // b17 @0x10000100
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) == 0x0) {
    goto L_0x10000110;
  }
  // b19 @0x10000120
  // b21 @0x10000140
  t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t60 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t59))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60;
  // b23 @0x10000160
  if (t60 == 0x0) {
    // b26 @0x10000190
    t0 = 0x2;
    t1 = 0x0; /* t1: never set up on this edge */
L_0x100001c0:
    // b29 @0x100001c0
    goto L_0x100001f0;
  }
  // b25 @0x10000180
  // b28 @0x100001b0
  t61 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t59))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t61;
  // b31 @0x100001e0
  if (t61 == 0x0) {
    // b34 @0x10000210
    // b39 @0x10000260
    t63 = (*(uint64_t*)((uint64_t*)((t56 + t59))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t63;
    // b43 @0x100002a0
    if (t63 == 0x0) {
      // b49 @0x10000300
      // b51 @0x10000320
      t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t82 - 0x40)))) = t59;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087cf0;
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087cf0;
      t84 = sub_161474(__entry_x28, __entry_x27, 0x27, 0x11, 0x2, 0x1b, t82, 0x1e);
      if (t84 == 0x0) {
        // b55 @0x10000360
        _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %732 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%730)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b56 @0x10000370
      t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t84)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t84;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %740 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%738)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002f0:
      // b48 @0x100002f0
      t0 = 0x2;
      t1 = 0x206;
      goto L_0x100001c0;
    }
    goto L_0x100002f0;
  }
  // b35 @0x10000220
  t0 = 0x5;
  t1 = 0x1f9;
  goto L_0x100001c0;
L_0x100001f0:
  // b32 @0x100001f0
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  if (t62 != 0x0) {
    // b36 @0x10000230
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x2710;
    // b44 @0x100002b0
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b50 @0x10000310
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b52 @0x10000330
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b54 @0x10000350
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x26b0;
    // b58 @0x10000390
    // b59 @0x100003a0
    (*(uint32_t*)((uint32_t*)((t62 + t59)))) = (uint32_t)((((((t81 * 0x64) + (t65 * 0x2710)) + t83) * 0x2710) + 0x26b0));
    // b60 @0x100003b0
    _cse30 = ((t81 * 0x64) + (t65 * 0x2710)) + t83;
    _cse29 = _cse30 * 0x2710;
    t2 = _cse29 + 0x26b0;
    t3 = _cse29;
    t0 = 0x2710;
    t4 = 0x26b0;
    t1 = 0x0;
  } else {
    // b37 @0x10000240
    t2 = 0x1b;
    t3 = 0x26;
    t4 = 0x1d;
  }
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087e90;
  // b45 @0x100002c0
  _cse31 = __entry_x25 + 0xf0;
  t66 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xc8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67;
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t62;
  _cse35 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t66 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t66 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t66 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t66 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t66 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t66 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t66 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t66 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t66 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t66 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t66 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t66;
  t77 = sub_16e25c(__entry_x27, t2, 0x0, t3, t0, t4, 0x0, t1);
  _cse36 = t68 + 0x10;
  t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %651 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%649)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
  // b18 @0x10000110
  // b20 @0x10000130
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t57 - 0x8)))) = t58;
  (*(uint64_t*)((uint64_t*)((t57 - 0x10)))) = t58;
  (*(uint64_t*)((uint64_t*)((t57 - 0x18)))) = t58;
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((t57 - 0x28)))) = t58;
  (*(uint64_t*)((uint64_t*)((t57 - 0x30)))) = t58;
  (*(uint64_t*)((uint64_t*)((t57 - 0x38)))) = t58;
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((t57 - 0x40)))) = t58;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t57 - 0x18;
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((t57 - 0x20)))) = t57 - 0x18;
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57 - 0x40;
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087ad0;
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087ad0;
  t64 = sub_161474(__entry_x28, __entry_x27, 0x40, 0x8, 0x206, 0x0, t57, 0x1e);
  if (t64 == 0x0) {
    // b46 @0x100002d0
    _cse37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %661 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%659)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b47 @0x100002e0
  t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t64)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t64;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %669 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%667)), const:i64(0x3)), const:i64(0x63000000))");
}
