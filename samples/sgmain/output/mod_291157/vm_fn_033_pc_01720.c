#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_1618dc(); // 0x1618dc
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
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0xd0;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t14 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13 | t14;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((t13 | t14) != 0x0) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006d90;
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0xf0;
  t15 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t16;
  _cse12 = __entry_x25 + 0xd8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t17;
  _cse14 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t18;
  _cse16 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((t15 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((t15 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t15 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t15 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t15 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t15 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t15 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t15 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t15 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t15 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t15 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t15;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x1e, 0x292, 0x8, t13 | t14, t14);
  _cse17 = t19 + 0x10;
  t29 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %190 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%188)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = (uint32_t)(t13);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006be0;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006be0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_161474(__entry_x28, __entry_x27, 0x13, /*undef*/0x0, 0x292, 0xfffffffffffffffc, t13 | t14, 0x27f);
  if (t30 == 0x0) {
    // b8 @0x10000070
    // b10 @0x10000090
    t32 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t32 | t33;
    t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t34 - 0x20)))) = t33;
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((t34 - 0x18)))) = 0x1;
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((t34 - 0x10)))) = 0x7;
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x15;
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x2;
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t34 - 0x20;
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t34 - 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006ca0;
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t32;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006ca0;
    t35 = sub_161474(__entry_x28, __entry_x27, 0x14, 0x0, t32, 0x18f2dc, 0xffffffffffffffe0, t32);
    if (t35 == 0x0) {
      // b19 @0x10000120
      // b21 @0x10000140
      t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37 | t38;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006cd0;
      // b22 @0x10000150
      t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      _cse18 = t37 | t39;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006cd0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t40 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t37, /*undef*/0x0, t38, _cse18);
      if (t40 == 0x0) {
        // b23 @0x10000160
        // b25 @0x10000180
        t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if (t42 != 0x0) {
          // b26 @0x10000190
          // b28 @0x100001b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006d20;
          // b30 @0x100001d0
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x64f8, 0x19, /*undef*/0x0, 0x40, 0x292, 0x1ea);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t57;
          t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006d50;
          // b31 @0x100001e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006d50;
          _cse19 = __entry_x25 + 0xc0;
          t59 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse19))) + t58, (*(uint64_t*)((uint64_t*)(_cse19))), 0x0, t58, 0x6, 0x8);
          if (t59 == 0x0) {
            // b32 @0x100001f0
            // b34 @0x10000210
            t61 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t61 | t62;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006d70;
            // b35 @0x10000220
            t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            _cse20 = t61 | t63;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006d70;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t64 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t61, /*undef*/0x0, t62, _cse20);
            if (t64 == 0x0) {
              // b36 @0x10000230
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006d90;
              // b38 @0x10000250
              _cse21 = __entry_x25 + 0xf0;
              t66 = (*(uint64_t*)((uint64_t*)(_cse21)));
              _cse22 = __entry_x25 + 0xc8;
              t67 = (*(uint64_t*)((uint64_t*)(_cse22)));
              _cse23 = __entry_x25 + 0xc0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67;
              _cse24 = __entry_x25 + 0xd8;
              t68 = (*(uint64_t*)((uint64_t*)(_cse24)));
              _cse25 = __entry_x25 + 0xd0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t68;
              _cse26 = __entry_x25 + 0xe8;
              t69 = (*(uint64_t*)((uint64_t*)(_cse26)));
              _cse27 = __entry_x25 + 0xe0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t69;
              _cse28 = __entry_x25 + 0xf8;
              t70 = (*(uint64_t*)((uint64_t*)(_cse28)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t70;
              t71 = (*(uint64_t*)((uint64_t*)((t66 + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t66)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t71;
              t72 = (*(uint64_t*)((uint64_t*)((t66 + 0x18))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x10))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t72;
              t73 = (*(uint64_t*)((uint64_t*)((t66 + 0x28))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x20))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t73;
              t74 = (*(uint64_t*)((uint64_t*)((t66 + 0x38))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x30))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t74;
              t75 = (*(uint64_t*)((uint64_t*)((t66 + 0x48))));
              (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t66 + 0x40))));
              (*(uint64_t*)((uint64_t*)(_cse22))) = t75;
              t76 = (*(uint64_t*)((uint64_t*)((t66 + 0x58))));
              (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t66 + 0x50))));
              (*(uint64_t*)((uint64_t*)(_cse24))) = t76;
              t77 = (*(uint64_t*)((uint64_t*)((t66 + 0x68))));
              (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t66 + 0x60))));
              (*(uint64_t*)((uint64_t*)(_cse26))) = t77;
              t78 = (*(uint64_t*)((uint64_t*)((t66 + 0x78))));
              (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t66 + 0x70))));
              (*(uint64_t*)((uint64_t*)(_cse28))) = t78;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t66;
              /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t79 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
              _cse29 = t70 + 0x10;
              t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
              __xdec_unimplemented("unresolved indirect branch at 0x187614 to %604 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%602)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b37 @0x10000240
            t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t64)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t64;
            __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %519 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%517)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b33 @0x10000200
          t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t59)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t59;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %480 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%478)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b27 @0x100001a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006d90;
        // b29 @0x100001c0
        _cse30 = __entry_x25 + 0xf0;
        t43 = (*(uint64_t*)((uint64_t*)(_cse30)));
        _cse31 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42;
        _cse32 = __entry_x25 + 0xd8;
        t44 = (*(uint64_t*)((uint64_t*)(_cse32)));
        _cse33 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t44;
        _cse34 = __entry_x25 + 0xe8;
        t45 = (*(uint64_t*)((uint64_t*)(_cse34)));
        _cse35 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t45;
        _cse36 = __entry_x25 + 0xf8;
        t46 = (*(uint64_t*)((uint64_t*)(_cse36)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t46;
        t47 = (*(uint64_t*)((uint64_t*)((t43 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t43)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t47;
        t48 = (*(uint64_t*)((uint64_t*)((t43 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t48;
        t49 = (*(uint64_t*)((uint64_t*)((t43 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t49;
        t50 = (*(uint64_t*)((uint64_t*)((t43 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t50;
        t51 = (*(uint64_t*)((uint64_t*)((t43 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t43 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51;
        t52 = (*(uint64_t*)((uint64_t*)((t43 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t43 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = t52;
        t53 = (*(uint64_t*)((uint64_t*)((t43 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t43 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse34))) = t53;
        t54 = (*(uint64_t*)((uint64_t*)((t43 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t43 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse36))) = t54;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t43;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t55 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xa, /*undef*/0x0, 0x19, 0x292);
        _cse37 = t46 + 0x10;
        t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %438 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%436)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b24 @0x10000170
      t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t40)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t40;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %340 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%338)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b20 @0x10000130
    t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t35)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t35;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %301 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%299)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b9 @0x10000080
  t31 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t30)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t30;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %206 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%204)), const:i64(0x3)), const:i64(0x63000000))");
}
