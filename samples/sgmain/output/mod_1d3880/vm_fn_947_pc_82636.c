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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t77, t78, t79, t81, t83, t84, t85, t86, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint8_t t57, t58, t76, t80, t82, t87;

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
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t19;
  // b2 @0x10000010
  if (t19 != 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62142d00;
  // b5 @0x10000040
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x686f4, /*undef*/0x0, /*undef*/0x0, 0x17a1f4, t19, 0x179d00);
  // b7 @0x10000060
  t23 = (*(uint64_t*)((uint64_t*)((t20 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b11 @0x100000a0
  if (t23 == 0x0) {
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62142f20;
    // b16 @0x100000f0
    _cse9 = __entry_x25 + 0xf0;
    t41 = (*(uint64_t*)((uint64_t*)(_cse9)));
    _cse10 = __entry_x25 + 0xc8;
    t42 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42;
    _cse11 = __entry_x25 + 0xd8;
    t43 = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t23;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t43;
    _cse12 = __entry_x25 + 0xe8;
    t44 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t44;
    _cse14 = __entry_x25 + 0xf8;
    t45 = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)((t41 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t41)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((t41 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((t41 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t48;
    t49 = (*(uint64_t*)((uint64_t*)((t41 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((t41 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((t41 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((t41 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t41 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((t41 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t41 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t53;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t41;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t54 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x1e, /*undef*/0x0, 0x1a);
    _cse15 = t45 + 0x10;
    t55 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %344 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%342)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b13 @0x100000c0
  t0 = 0x1a;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x0; /* t0: never set up on this edge */
L_0x10000050:
  // b6 @0x10000050
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21 | t22;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62142d70;
  // b8 @0x10000070
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse16 = t21 | t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse16;
  t25 = sub_16e220(__entry_x27, 0x0, _cse16, t21, _cse16, t0, t22, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62142d70;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62143230;
  // b10 @0x10000090
  _cse17 = __entry_x25 + 0x70;
  t26 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t26 - 0xa0;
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
  _cse18 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x48)))) = t31;
  _cse20 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x58)))) = t32;
  _cse22 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x68)))) = t33;
  _cse24 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t37;
  (*(uint64_t*)((uint64_t*)(_cse25))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse24))) = 0x62142d70;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff60, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b12 @0x100000b0
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t39 - 0x8)))) = t40;
  (*(uint64_t*)((uint64_t*)((t39 - 0x10)))) = t40;
  (*(uint64_t*)((uint64_t*)((t39 - 0x18)))) = t40;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((t39 - 0x20)))) = t40;
  // b17 @0x10000100
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t57 = (*(uint8_t*)((uint8_t*)((t56 + t40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b18 @0x10000110
  if (t57 != 0x0) {
    // b19 @0x10000120
    // b21 @0x10000140
    t58 = (*(uint8_t*)((uint8_t*)((t56 + 0x1))));
    // b23 @0x10000160
    if (t58 == 0x0) {
      // b26 @0x10000190
      // b28 @0x100001b0
      t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t74 - 0x1;
      goto L_0x100001d0;
    }
    // b25 @0x10000180
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t56 + 0x1;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
    // b31 @0x100001e0
    goto L_0x10000200;
  }
  // b20 @0x10000130
  t1 = 0x221;
  t2 = 0x2d;
  t3 = 0x0;
  t4 = 0x179d00;
  t5 = t40;
L_0x10000150:
  // b22 @0x10000150
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62143580;
  // b24 @0x10000170
  _cse26 = __entry_x25 + 0xc8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t40 | t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t60;
  _cse27 = __entry_x25 + 0xd8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t61;
  _cse28 = __entry_x25 + 0xe8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t62;
  _cse30 = __entry_x25 + 0xf8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t39 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t39 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t39 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t39 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t39 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t39 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t39 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t39 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t39 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t39;
  t72 = sub_16e25c(__entry_x27, t1, 0x0, t2, t3, t4, t59, t5);
  _cse31 = t63 + 0x10;
  t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %472 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%470)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001d0:
    // b30 @0x100001d0
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t76 = (*(uint8_t*)((uint8_t*)((t75 + 0x1))));
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t75 + 0x1;
    // b34 @0x10000210
    if ((uint32_t)(t76) != (uint32_t)(t57)) {
      // b36 @0x10000230
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t75 + 0x1) - t74;
      t1 = t76;
      t2 = 0x18;
      t3 = 0x1;
      _cse32 = t75 + 0x1;
      t4 = _cse32;
      t5 = _cse32 - t74;
      goto L_0x10000150;
    } else {
      // b37 @0x10000240
      continue;
    }
  }
  while (true) {
L_0x10000200:
    // b33 @0x10000200
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(((uint32_t)(t77) >> 0x3)) & 0x18;
    // b38 @0x10000250
    t78 = (*(uint64_t*)((uint64_t*)(((t39 - 0x20) + ((uint64_t)(((uint32_t)(t77) >> 0x3)) & 0x18)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t78;
    // b40 @0x10000270
    // b41 @0x10000280
    // b42 @0x10000290
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)(((t39 - 0x20) + ((uint64_t)(((uint32_t)(t77) >> 0x3)) & 0x18))))) = t78 | (0x1 << (t77 & 0x3f));
    // b44 @0x100002b0
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t80 = (*(uint8_t*)((uint8_t*)((t79 + t40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80;
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t79 + 0x1;
    // b46 @0x100002d0
    if (t80 != 0x0) {
      // b47 @0x100002e0
      // b49 @0x10000300
      continue;
    } else {
      // b48 @0x100002f0
      // b50 @0x10000310
      t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t82 = (*(uint8_t*)((uint8_t*)((t81 + t40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t82;
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t40 | t81;
      // b52 @0x10000330
      if (t82 != 0x0) {
        // b53 @0x10000340
        // b55 @0x10000360
        goto L_0x10000380;
      } else {
        // b54 @0x10000350
        t1 = 0x285;
        t3 = 0x0;
        t4 = 0x17b1b0;
L_0x10000370:
        // b56 @0x10000370
        t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t83 - t81;
        // b58 @0x10000390
        t2 = 0x18;
        t5 = t83 - t81;
        goto L_0x10000150;
      }
    }
  }
  while (true) {
L_0x10000380:
    // b57 @0x10000380
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b59 @0x100003a0
    // b60 @0x100003b0
    t85 = (*(uint64_t*)((uint64_t*)(((t39 - 0x20) + ((uint64_t)(((uint32_t)(t84) >> 0x3)) & 0x18)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t85;
    // b61 @0x100003c0
    // b62 @0x100003d0
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t85 & (0x1 << (t84 & 0x3f));
    // b64 @0x100003f0
    if ((t85 & (0x1 << (t84 & 0x3f))) != 0x0) {
      // b65 @0x10000400
      // b67 @0x10000420
      t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      t87 = (*(uint8_t*)((uint8_t*)((t86 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t87;
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t86 + 0x1;
      // b69 @0x10000440
      if (t87 == 0x0) {
        // b70 @0x10000450
        t1 = 0x0;
        t3 = 0x1c;
        t4 = t86 + 0x1;
        goto L_0x10000370;
      } else {
        // b71 @0x10000460
        continue;
      }
    } else {
      // b66 @0x10000410
      t1 = 0x181550;
      t3 = 0x1c;
      t4 = 0x1c;
      goto L_0x10000370;
    }
  }
}
