#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t54, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t74, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse12, _cse11;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse30, _cse29, _cse31, _cse32, _cse33, _cse34;
  uint8_t t33, t53, t55, t73, t75;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xe0;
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
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  t15 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t15;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t15;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b8 @0x10000070
    t0 = 0x10;
    t1 = 0x0;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a380;
  // b10 @0x10000090
  t31 = sub_16e2dc(__entry_x26, __entry_x27, 0x11742, 0x19, t15, 0x10, 0x21b, 0x0);
  // b11 @0x100000a0
  t32 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t33 = (*(uint8_t*)((uint8_t*)((t31 + t32))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  // b12 @0x100000b0
  if (t33 == 0x0) {
    // b14 @0x100000d0
    t0 = 0x18eaa8;
    t1 = t32;
    goto L_0x10000050;
  }
  goto L_0x100000c0;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x10;
  t1 = 0x0;
L_0x10000050:
  // b6 @0x10000050
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a810;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0xf0;
  t17 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse12 = (uint32_t)(t16);
  _cse11 = _cse12 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse11;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t18;
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t16;
  _cse14 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t19;
  _cse16 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((t17 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t17 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t17 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t17 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t17 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t17 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t17 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t17 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t17 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t17 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t17 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t17;
  t29 = sub_16e25c(__entry_x27, _cse11, 0x249, 0x1b, 0x0, t0, 0x187594, t1);
  _cse17 = t20 + 0x10;
  t30 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %217 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%215)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000c0:
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a3e0;
  // b15 @0x100000e0
  t34 = sub_16e2dc(__entry_x26, __entry_x27, 0x1087c, 0x17e224, 0x0, 0x1e7, t31, t32);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t35 | t36;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a410;
  // b16 @0x100000f0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t35 | t36, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a410;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e080;
  // b17 @0x10000100
  _cse18 = __entry_x25 + 0x70;
  t38 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t38 - 0x80;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x18)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x28)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x38)))) = t42;
  _cse19 = __entry_x25 + 0xc8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x48)))) = t43;
  _cse21 = __entry_x25 + 0xd8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x58)))) = t44;
  _cse23 = __entry_x25 + 0xe8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x68)))) = t45;
  _cse25 = __entry_x25 + 0xf8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x78)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t49;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x6200a410;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b18 @0x10000110
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t53 = (*(uint8_t*)((uint8_t*)((t51 + t52))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t55 = (*(uint8_t*)((uint8_t*)((t54 + t52))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t55;
  // b19 @0x10000120
  if (t53 != 0x0) {
    // b20 @0x10000130
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t55) & 0xff;
    // b24 @0x10000170
    if ((uint32_t)(t53) != (uint32_t)(((uint64_t)(t55) & 0xff))) {
      // b27 @0x100001a0
      goto L_0x10000160;
    }
    // b26 @0x10000190
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t54 + 0x1;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t51 + 0x1;
    goto L_0x100001e0;
  }
  // b21 @0x10000140
L_0x10000160:
  // b23 @0x10000160
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b25 @0x10000180
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e1d0;
  // b28 @0x100001b0
  _cse27 = __entry_x25 + 0xf0;
  t58 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xc8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse30 = t56 & 0xff;
  _cse29 = t57 - _cse30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t56;
  _cse31 = __entry_x25 + 0xe8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t60;
  _cse33 = __entry_x25 + 0xf8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse33)));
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
  (*(uint64_t*)((uint64_t*)(_cse28))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t58 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t58 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t58 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t58 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t58 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t58;
  t70 = sub_16e25c(__entry_x27, t56, _cse30, _cse29, 0xff, 0x18, 0x18, 0x187594);
  _cse34 = t61 + 0x10;
  t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %499 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%497)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001e0:
    // b31 @0x100001e0
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t73 = (*(uint8_t*)((uint8_t*)((t72 + t52))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t75 = (*(uint8_t*)((uint8_t*)((t74 + t52))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t75;
    // b32 @0x100001f0
    if (t73 != 0x0) {
      // b33 @0x10000200
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t74 + 0x1;
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t75) & 0xff;
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t72 + 0x1;
      // b38 @0x10000250
      if ((uint32_t)(t73) != (uint32_t)(((uint64_t)(t75) & 0xff))) {
        // b39 @0x10000260
        goto L_0x10000160;
      } else {
        // b40 @0x10000270
        continue;
      }
    } else {
      // b34 @0x10000210
      goto L_0x10000160;
    }
  }
}
