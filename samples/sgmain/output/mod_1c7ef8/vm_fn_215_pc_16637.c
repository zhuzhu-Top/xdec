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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t76, t77, t78, t80, t82, t83, t84, t85, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31;
  uint8_t t56, t57, t75, t79, t81, t86;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0xb0;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x8)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x18)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x28)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x38)))) = t10;
  _cse1 = __entry_x25 + 0xc8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x48)))) = t11;
  _cse3 = __entry_x25 + 0xd8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x58)))) = t12;
  _cse5 = __entry_x25 + 0xe8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x68)))) = t13;
  _cse7 = __entry_x25 + 0xf8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x78)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t6;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19 | t20;
  // b2 @0x10000010
  if (t20 != 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t22 = (*(uint64_t*)((uint64_t*)((t21 + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t22;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b9 @0x10000080
  if (t22 == 0x0) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620411d0;
    // b14 @0x100000d0
    _cse9 = __entry_x25 + 0xf0;
    t41 = (*(uint64_t*)((uint64_t*)(_cse9)));
    _cse10 = __entry_x25 + 0xc8;
    t42 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t21;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22;
    _cse11 = __entry_x25 + 0xe8;
    t43 = (*(uint64_t*)((uint64_t*)(_cse11)));
    _cse12 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t43;
    _cse13 = __entry_x25 + 0xf8;
    t44 = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t44;
    t45 = (*(uint64_t*)((uint64_t*)((t41 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t41)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)((t41 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((t41 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((t41 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t48;
    t49 = (*(uint64_t*)((uint64_t*)((t41 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((t41 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((t41 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t41 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((t41 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t41 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t52;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t41;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t53 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x1a, /*undef*/0x0, 0x1b, t20, 0x179d00);
    _cse14 = t44 + 0x10;
    t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %331 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%329)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b11 @0x100000a0
  t0 = 0x1b;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x0; /* t0: never set up on this edge */
L_0x10000050:
  // b6 @0x10000050
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041060;
  // b8 @0x10000070
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse15 = t19 | t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse15;
  t25 = sub_16e220(__entry_x27, 0x0, _cse15, t19, _cse15, t0, t23, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62041060;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620414e0;
  // b10 @0x10000090
  _cse16 = __entry_x25 + 0x70;
  t26 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t26 - 0xa0;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x18)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x28)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x38)))) = t30;
  _cse17 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x48)))) = t31;
  _cse19 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x58)))) = t32;
  _cse21 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x68)))) = t33;
  _cse23 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t37;
  (*(uint64_t*)((uint64_t*)(_cse24))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse23))) = 0x62041060;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff60, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b13 @0x100000c0
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t39 - 0x8)))) = t40;
  (*(uint64_t*)((uint64_t*)((t39 - 0x10)))) = t40;
  (*(uint64_t*)((uint64_t*)((t39 - 0x18)))) = t40;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((t39 - 0x20)))) = t40;
  // b16 @0x100000f0
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t56 = (*(uint8_t*)((uint8_t*)((t55 + t40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b17 @0x10000100
  if (t56 != 0x0) {
    // b18 @0x10000110
    // b20 @0x10000130
    t57 = (*(uint8_t*)((uint8_t*)((t55 + 0x1))));
    // b22 @0x10000150
    if (t57 == 0x0) {
      // b25 @0x10000180
      // b27 @0x100001a0
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73 - 0x1;
      goto L_0x100001c0;
    }
    // b24 @0x10000170
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t55 + 0x1;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
    // b30 @0x100001d0
    goto L_0x100001f0;
  }
  // b19 @0x10000120
  t1 = 0x221;
  t2 = 0x2d;
  t3 = 0x0;
  t4 = 0x179d00;
  t5 = t40;
L_0x10000140:
  // b21 @0x10000140
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041830;
  // b23 @0x10000160
  _cse25 = __entry_x25 + 0xc8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t40 | t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t59;
  _cse26 = __entry_x25 + 0xd8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t60;
  _cse27 = __entry_x25 + 0xe8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t61;
  _cse29 = __entry_x25 + 0xf8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t39 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t39 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t39 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t39 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t39 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t39 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t39 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t39 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t39 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t70;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t39;
  t71 = sub_16e25c(__entry_x27, t1, 0x0, t2, t3, t4, t58, t5);
  _cse30 = t62 + 0x10;
  t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %466 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%464)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001c0:
    // b29 @0x100001c0
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t75 = (*(uint8_t*)((uint8_t*)((t74 + 0x1))));
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t74 + 0x1;
    // b33 @0x10000200
    if ((uint32_t)(t75) != (uint32_t)(t56)) {
      // b35 @0x10000220
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t74 + 0x1) - t73;
      t1 = t75;
      t2 = 0x18;
      t3 = 0x1;
      _cse31 = t74 + 0x1;
      t4 = _cse31;
      t5 = _cse31 - t73;
      goto L_0x10000140;
    } else {
      // b36 @0x10000230
      continue;
    }
  }
  while (true) {
L_0x100001f0:
    // b32 @0x100001f0
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(((uint32_t)(t76) >> 0x3)) & 0x18;
    // b37 @0x10000240
    t77 = (*(uint64_t*)((uint64_t*)(((t39 - 0x20) + ((uint64_t)(((uint32_t)(t76) >> 0x3)) & 0x18)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t77;
    // b39 @0x10000260
    // b40 @0x10000270
    // b41 @0x10000280
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)(((t39 - 0x20) + ((uint64_t)(((uint32_t)(t76) >> 0x3)) & 0x18))))) = t77 | (0x1 << (t76 & 0x3f));
    // b43 @0x100002a0
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t79 = (*(uint8_t*)((uint8_t*)((t78 + t40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79;
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t78 + 0x1;
    // b45 @0x100002c0
    if (t79 != 0x0) {
      // b46 @0x100002d0
      // b48 @0x100002f0
      continue;
    } else {
      // b47 @0x100002e0
      // b49 @0x10000300
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t81 = (*(uint8_t*)((uint8_t*)((t80 + t40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t81;
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t40 | t80;
      // b51 @0x10000320
      if (t81 != 0x0) {
        // b52 @0x10000330
        // b54 @0x10000350
        goto L_0x10000370;
      } else {
        // b53 @0x10000340
        t1 = 0x285;
        t3 = 0x0;
        t4 = 0x17b1b0;
L_0x10000360:
        // b55 @0x10000360
        t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t82 - t80;
        // b57 @0x10000380
        t2 = 0x18;
        t5 = t82 - t80;
        goto L_0x10000140;
      }
    }
  }
  while (true) {
L_0x10000370:
    // b56 @0x10000370
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b58 @0x10000390
    // b59 @0x100003a0
    t84 = (*(uint64_t*)((uint64_t*)(((t39 - 0x20) + ((uint64_t)(((uint32_t)(t83) >> 0x3)) & 0x18)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t84;
    // b60 @0x100003b0
    // b61 @0x100003c0
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t84 & (0x1 << (t83 & 0x3f));
    // b63 @0x100003e0
    if ((t84 & (0x1 << (t83 & 0x3f))) != 0x0) {
      // b64 @0x100003f0
      // b66 @0x10000410
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      t86 = (*(uint8_t*)((uint8_t*)((t85 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t86;
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85 + 0x1;
      // b68 @0x10000430
      if (t86 == 0x0) {
        // b69 @0x10000440
        t1 = 0x0;
        t3 = 0x1c;
        t4 = t85 + 0x1;
        goto L_0x10000360;
      } else {
        // b70 @0x10000450
        continue;
      }
    } else {
      // b65 @0x10000400
      t1 = 0x181550;
      t3 = 0x1c;
      t4 = 0x1c;
      goto L_0x10000360;
    }
  }
}
