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
  uint64_t t36, t37, t38, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t75, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse12, _cse11, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36;
  uint8_t t39, t56, t74;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xb0;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t9))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x8)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x18)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x28)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x38)))) = t13;
  _cse1 = __entry_x25 + 0xc8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x48)))) = t14;
  _cse3 = __entry_x25 + 0xd8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x58)))) = t15;
  _cse5 = __entry_x25 + 0xe8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x68)))) = t16;
  _cse7 = __entry_x25 + 0xf8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x78)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t9;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t22;
  // b2 @0x10000010
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t23 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t24 == 0x0) {
    // b8 @0x10000070
    t0 = 0x19;
    t1 = 0x292;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  t39 = (*(uint8_t*)((uint8_t*)((t23 + 0x58))));
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t39) & 0xff;
  // b12 @0x100000b0
  if ((uint32_t)(((uint64_t)(t39) & 0xff)) == 0x0) {
    // b14 @0x100000d0
    t0 = 0x18eaa8;
    t1 = 0x1e3;
    goto L_0x10000050;
  }
  goto L_0x100000c0;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x18;
  t1 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209f120;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0xf0;
  t25 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse12 = (uint32_t)(t22);
  _cse11 = _cse12 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse11;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t26;
  _cse13 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27;
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22;
  _cse16 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t25 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t25 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t25 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t25 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t25 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t25 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t25;
  t37 = sub_16e25c(__entry_x27, _cse11, 0x249, 0x1d, 0x0, t0, 0x187594, t1);
  _cse17 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000c0:
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209ef30;
  // b15 @0x100000e0
  _cse18 = t22 | t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
  t40 = sub_16e220(__entry_x27, 0x0, _cse18, t22, _cse18, (uint64_t)(t39) & 0xff, 0x1c, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6209ef30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6b20;
  // b16 @0x100000f0
  _cse19 = __entry_x25 + 0x70;
  t41 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t41 - 0x80;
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
  _cse20 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
  _cse22 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
  _cse24 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
  _cse26 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x6209ef30;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b17 @0x10000100
  t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t54 | t55;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t54;
  // b19 @0x10000120
  if ((t54 | t55) != 0x0) {
    // b20 @0x10000130
    // b22 @0x10000150
    t56 = (*(uint8_t*)((uint8_t*)(((t54 | t55) + t54))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t56;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1505;
    // b24 @0x10000170
    if (t56 == 0x0) {
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6c40;
      t2 = 0x249;
      t3 = 0x0;
      t4 = 0xb;
      t5 = 0x0;
      t6 = 0x187594;
      t7 = t54 | t55;
      t8 = t54;
      goto L_0x10000160;
    }
    // b25 @0x10000180
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t54 | t55) + 0x1;
    // b28 @0x100001b0
    goto L_0x100001c0;
  }
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6c40;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x0;
  t4 = 0xf;
  t5 = t54;
  t6 = 0x19;
  t7 = t55;
  t8 = 0x179d00;
L_0x10000160:
  // b23 @0x10000160
  _cse28 = __entry_x25 + 0xf0;
  t57 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58;
  _cse31 = __entry_x25 + 0xd8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t59;
  _cse33 = __entry_x25 + 0xe8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t60;
  _cse35 = __entry_x25 + 0xf8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t57 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t57 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t57 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t57 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t57 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t57 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t57 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t57 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t57 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t57 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t57 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t57 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t57;
  t70 = sub_16e25c(__entry_x27, t2, t3, t4, t5, t6, t7, t8);
  _cse36 = t61 + 0x10;
  t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %434 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%432)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001c0:
    // b29 @0x100001c0
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72 & 0xff;
    // b30 @0x100001d0
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t74 = (*(uint8_t*)((uint8_t*)((t73 + t54))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t74;
    // b31 @0x100001e0
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((t75 * 0x21) ^ (t72 & 0xff)) & 0xffffffff;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73 + 0x1;
    // b34 @0x10000210
    if (t74 == 0x0) {
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6c40;
      t2 = 0x0;
      t3 = 0x19;
      t4 = t74;
      t5 = 0x1a;
      t6 = t73 + 0x1;
      t7 = 0x187594;
      t8 = 0x187;
      goto L_0x10000160;
    } else {
      // b36 @0x10000230
      continue;
    }
  }
}
