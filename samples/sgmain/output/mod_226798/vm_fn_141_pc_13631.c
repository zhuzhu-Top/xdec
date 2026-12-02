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
  uint64_t t36, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38;
  uint32_t t37;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0x120;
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
  t17 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffee0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035400;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e2dc(__entry_x26, __entry_x27, 0x176cc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t18;
  // b2 @0x10000010
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t20 = (*(uint64_t*)((uint64_t*)((t18 + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t20;
  // b3 @0x10000020
  if (t20 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t21 = (*(uint64_t*)((uint64_t*)((t20 + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t21;
  // b8 @0x10000070
  if (t21 == 0x0) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620354b0;
    t0 = 0x5;
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x19;
    t3 = 0x0; /* t3: never set up on this edge */
    t4 = 0x1f9;
    goto L_0x10000060;
  }
  // b10 @0x10000090
  // b13 @0x100000c0
  t37 = (*(uint32_t*)((uint32_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37;
  // b15 @0x100000e0
  if (t37 != 0x0) {
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035b30;
    // b20 @0x10000130
    _cse9 = __entry_x25 + 0xf0;
    t41 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
    _cse10 = t37;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse10;
    _cse11 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t18;
    _cse12 = __entry_x25 + 0xe8;
    t42 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t42;
    _cse14 = __entry_x25 + 0xf8;
    t43 = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t43;
    t44 = (*(uint64_t*)((uint64_t*)((t41 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t41)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t44;
    t45 = (*(uint64_t*)((uint64_t*)((t41 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)((t41 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((t41 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((t41 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t48;
    t49 = (*(uint64_t*)((uint64_t*)((t41 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t41 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((t41 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t41 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((t41 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t41 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t51;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t41;
    t52 = sub_16e25c(__entry_x27, 0x0, 0x187594, _cse10, 0x19, 0x6a, 0xc8, 0x19);
    _cse15 = t43 + 0x10;
    t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %321 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%319)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620354b0;
  t0 = t37;
  t1 = 0x19;
  t2 = 0x19;
  t3 = 0x17a1f4;
  t4 = 0x19;
  goto L_0x10000060;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620354b0;
  t0 = 0x8;
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x18;
  t3 = t4 = 0x0; /* t3, t4: never set up on this edge */
L_0x10000060:
  // b7 @0x10000060
  t22 = sub_16e2dc(__entry_x26, __entry_x27, 0x17180, t0, t1, t2, t3, t4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t22;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620354d0;
  // b9 @0x10000080
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620354d0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204d970;
  // b12 @0x100000b0
  _cse16 = __entry_x25 + 0x70;
  t24 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t24 - 0xb0;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x18)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x28)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x38)))) = t28;
  _cse17 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x48)))) = t29;
  _cse19 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x58)))) = t30;
  _cse21 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x68)))) = t31;
  _cse23 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse24))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse23))) = 0x620354d0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204d980;
  // b14 @0x100000d0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x178cc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t38;
  // b16 @0x100000f0
  t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t40 = (*(uint64_t*)((uint64_t*)((t38 + t39))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t40;
  // b19 @0x10000120
  if (t40 == 0x0) {
    // b21 @0x10000140
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xa;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204d9e0;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204d9e0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t68 = sub_161474(__entry_x28, __entry_x27, 0x19, /*undef*/0x0, /*undef*/0x0, 0xa);
    if (t68 == 0x0) {
      // b26 @0x10000190
      // b28 @0x100001b0
      t70 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      // b29 @0x100001c0
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((t72 + t70)))) = t71;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204da10;
      // b30 @0x100001d0
      _cse25 = __entry_x25 + 0xf0;
      t73 = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t70 | t71;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t72;
      _cse26 = __entry_x25 + 0xd8;
      t74 = (*(uint64_t*)((uint64_t*)(_cse26)));
      _cse27 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t74;
      _cse28 = __entry_x25 + 0xe8;
      t75 = (*(uint64_t*)((uint64_t*)(_cse28)));
      _cse29 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t75;
      _cse30 = __entry_x25 + 0xf8;
      t76 = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t76;
      t77 = (*(uint64_t*)((uint64_t*)((t73 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t73)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t77;
      t78 = (*(uint64_t*)((uint64_t*)((t73 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t78;
      t79 = (*(uint64_t*)((uint64_t*)((t73 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t79;
      t80 = (*(uint64_t*)((uint64_t*)((t73 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t80;
      t81 = (*(uint64_t*)((uint64_t*)((t73 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81;
      t82 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = t82;
      t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t83;
      t84 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t84;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t85 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, 0x8, /*undef*/0x0, t71, 0x0);
      _cse31 = t76 + 0x10;
      t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %530 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%528)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b27 @0x100001a0
    t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t68)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t68;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %426 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%424)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204da10;
  // b24 @0x10000170
  _cse32 = __entry_x25 + 0xf0;
  t54 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t38;
  _cse33 = __entry_x25 + 0xd8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t55;
  _cse35 = __entry_x25 + 0xe8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t56;
  _cse37 = __entry_x25 + 0xf8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t54 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t54 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t54 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t54 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t54 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t54 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t54 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t54 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t54 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t54 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t54 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t54;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t66 = sub_16e25c(__entry_x27, t39, 0x18, /*undef*/0x0, 0x6, t40);
  _cse38 = t57 + 0x10;
  t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %410 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%408)), const:i64(0x3)), const:i64(0x63000000))");
}
