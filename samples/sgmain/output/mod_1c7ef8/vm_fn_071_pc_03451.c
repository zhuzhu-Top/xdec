#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t74, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38;
  uint8_t t54, t73, t75;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t4 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t4 - 0xc0;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x8)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x18)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x28)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x38)))) = t8;
  _cse1 = __entry_x25 + 0xc8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x48)))) = t9;
  _cse3 = __entry_x25 + 0xd8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x58)))) = t10;
  _cse5 = __entry_x25 + 0xe8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x68)))) = t11;
  _cse7 = __entry_x25 + 0xf8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x78)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t15;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t4;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  t17 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t18 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t17 | t18;
  (*(uint64_t*)((uint64_t*)(_cse9))) = t17;
  // b2 @0x10000010
  if ((t17 | t18) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200da50;
    t0 = 0x1a;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d840;
  // b11 @0x100000a0
  t22 = sub_16e220(__entry_x27, 0x8, 0x0, 0x19, t17, 0x1a, 0x12, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200d840;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e6b0;
  // b12 @0x100000b0
  _cse10 = __entry_x25 + 0x70;
  t23 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t23 - 0xb0;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x18)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x28)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x38)))) = t27;
  _cse11 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x48)))) = t28;
  _cse13 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x58)))) = t29;
  _cse15 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x68)))) = t30;
  _cse17 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6200d840;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e6c0;
  // b13 @0x100000c0
  t36 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse19 = t36 | t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e220(__entry_x27, 0x0, _cse19, t36, _cse19, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203e6c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e790;
  // b14 @0x100000d0
  _cse20 = __entry_x25 + 0x70;
  t39 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t39 - 0x80;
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
  _cse21 = __entry_x25 + 0xc8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x48)))) = t44;
  _cse23 = __entry_x25 + 0xd8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x58)))) = t45;
  _cse25 = __entry_x25 + 0xe8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x68)))) = t46;
  _cse27 = __entry_x25 + 0xf8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x78)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t50;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x6203e6c0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t51 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b15 @0x100000e0
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b16 @0x100000f0
  t53 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t53 | t52;
  if ((t52 & 0x7) != 0x0) {
    // b17 @0x10000100
    // b19 @0x10000120
    t54 = (*(uint8_t*)((uint8_t*)((t52 + t53))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t54;
    // b21 @0x10000140
    // b23 @0x10000160
    if (t54 != 0x0) {
      // b25 @0x10000180
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t52 + 0x1;
      // b31 @0x100001e0
      goto L_0x10000210;
    }
    goto L_0x10000190;
  }
  // b18 @0x10000110
L_0x10000130:
  // b20 @0x10000130
  _cse29 = (__entry_x25 + 0xc8);
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)(_cse29))) - 0x8;
  goto L_0x10000150;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200da50;
  t0 = 0x8;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200da50;
  t19 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x0, t17, t0, t17, t17);
  if (t19 == 0x0) {
    // b9 @0x10000080
    _cse30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t20 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %162 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%160)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b10 @0x10000090
  t21 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t19)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t19;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %170 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%168)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000190:
  // b26 @0x10000190
  t1 = 0x285;
  t2 = 0x0;
  t3 = 0x17b1b0;
L_0x100001c0:
  // b29 @0x100001c0
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203eaa0;
  // b32 @0x100001f0
  _cse31 = __entry_x25 + 0xf0;
  t58 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = t57 - t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t57;
  _cse33 = __entry_x25 + 0xd8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t59;
  _cse35 = __entry_x25 + 0xe8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t60;
  _cse37 = __entry_x25 + 0xf8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t58 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t58 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t58 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t58 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t58 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t58 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t58 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t58 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t58 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t58 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t58 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t58;
  t70 = sub_16e25c(__entry_x27, t1, 0x19, 0x18, t2, t3, 0x187594, _cse32);
  _cse38 = t61 + 0x10;
  t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %543 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%541)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000210:
    // b34 @0x10000210
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b36 @0x10000230
    if ((t72 & 0x7) == 0x0) {
      // b38 @0x10000250
      goto L_0x10000130;
    } else {
      // b39 @0x10000260
      // b41 @0x10000280
      t73 = (*(uint8_t*)((uint8_t*)((t72 + t53))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t73;
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t72 + 0x1;
      // b45 @0x100002c0
      if (t73 != 0x0) {
        // b47 @0x100002e0
        continue;
      } else {
        // b48 @0x100002f0
        // b51 @0x10000320
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t72;
        t1 = 0x0;
        t2 = 0xffffffffffffffff;
        t3 = t72;
        goto L_0x100001c0;
      }
    }
  }
  while (true) {
L_0x10000150:
    // b22 @0x10000150
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t56 = (*(uint64_t*)((uint64_t*)((t55 + 0x8))));
    // b24 @0x10000170
    // b27 @0x100001a0
    // b30 @0x100001d0
    // b33 @0x10000200
    // b35 @0x10000220
    // b37 @0x10000240
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t56 & (t56 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t55 + 0x8;
    // b46 @0x100002d0
    if (((~t56 & (t56 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b49 @0x10000300
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t56 & 0xff;
      // b53 @0x10000340
      if ((uint32_t)((t56 & 0xff)) != 0x0) {
        // b54 @0x10000350
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t53 | (t55 + 0x8);
        goto L_0x10000390;
      } else {
        // b55 @0x10000360
        t1 = 0xe;
        t2 = 0x0;
        t3 = 0x18ac04;
        goto L_0x100001c0;
      }
    } else {
      // b50 @0x10000310
      continue;
    }
  }
  while (true) {
L_0x10000390:
    // b58 @0x10000390
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t75 = (*(uint8_t*)((uint8_t*)((t74 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t75;
    // b59 @0x100003a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t74 + 0x1;
    // b60 @0x100003b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t53 | (t74 + 0x1);
    if (t75 == 0x0) {
      // b61 @0x100003c0
      t1 = t75;
      t2 = 0x1b;
      t3 = 0x19;
      goto L_0x100001c0;
    } else {
      // b62 @0x100003d0
      continue;
    }
  }
}
