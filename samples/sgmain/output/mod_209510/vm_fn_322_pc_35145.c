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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t78, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35;
  uint8_t t58, t77, t79;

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
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t22 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t23 == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62089760;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x0;
    t2 = 0x2a;
    t3 = 0x19;
    t4 = 0x0; /* t4: never set up on this edge */
    t5 = 0x292;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (0x1 <= (int32_t)((uint32_t)(t39))) {
    // b9 @0x10000080
    // b11 @0x100000a0
    t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t41 = (*(uint64_t*)((uint64_t*)((t22 + t40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t41;
    // b12 @0x100000b0
    if (t41 != 0x0) {
      // b13 @0x100000c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62089530;
      // b15 @0x100000e0
      _cse9 = t40 | t23;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
      t42 = sub_16e220(__entry_x27, 0x0, _cse9, t40, _cse9, 0x1b, 0x1f9, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62089530;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb800;
      // b16 @0x100000f0
      _cse10 = __entry_x25 + 0x70;
      t43 = (*(uint64_t*)((uint64_t*)(_cse10)));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t43 - 0x80;
      t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t43 + 0x8)))) = t44;
      t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t43 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t43 + 0x18)))) = t45;
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t43 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t43 + 0x28)))) = t46;
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t43 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t43 + 0x38)))) = t47;
      _cse11 = __entry_x25 + 0xc8;
      t48 = (*(uint64_t*)((uint64_t*)(_cse11)));
      _cse12 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t43 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)((t43 + 0x48)))) = t48;
      _cse13 = __entry_x25 + 0xd8;
      t49 = (*(uint64_t*)((uint64_t*)(_cse13)));
      _cse14 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t43 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((t43 + 0x58)))) = t49;
      _cse15 = __entry_x25 + 0xe8;
      t50 = (*(uint64_t*)((uint64_t*)(_cse15)));
      _cse16 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t43 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)((t43 + 0x68)))) = t50;
      _cse17 = __entry_x25 + 0xf8;
      t51 = (*(uint64_t*)((uint64_t*)(_cse17)));
      _cse18 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t43 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((t43 + 0x78)))) = t51;
      t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = t52;
      t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t53;
      t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t54;
      (*(uint64_t*)((uint64_t*)(_cse18))) = t43;
      (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62089530;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t55 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b17 @0x10000100
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b18 @0x10000110
      t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57 | t56;
      if ((t56 & 0x7) != 0x0) {
        // b19 @0x10000120
        // b21 @0x10000140
        t58 = (*(uint8_t*)((uint8_t*)((t56 + t57))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t58;
        // b23 @0x10000160
        // b25 @0x10000180
        if (t58 != 0x0) {
          // b27 @0x100001a0
          // b30 @0x100001d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t56 + 0x1;
          // b33 @0x10000200
          goto L_0x10000230;
        }
        goto L_0x100001b0;
      }
      // b20 @0x10000130
L_0x10000150:
      // b22 @0x10000150
      _cse19 = (__entry_x25 + 0xc8);
      (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)(_cse19))) - 0x8;
      goto L_0x10000170;
    }
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62089760;
    t0 = t40;
    t1 = 0x0;
    t2 = 0x25;
    t3 = 0x1b;
    t4 = 0x1f9;
    t5 = 0x17b6c0;
    goto L_0x10000040;
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62089760;
  t0 = t39;
  t1 = 0x249;
  t2 = 0x1a;
  t3 = 0x1;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x185;
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62089760;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x2c;
  t3 = 0x18;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse20 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse22 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse24 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse26 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t24 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t24 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t24 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t24 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e25c(__entry_x27, t0, t1, t2, /*undef*/0x0, t3, t4, t5);
  _cse27 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%169)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001b0:
  // b28 @0x100001b0
  t6 = 0x285;
  t7 = 0x0;
  t8 = 0x17b1b0;
L_0x100001e0:
  // b31 @0x100001e0
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bbb10;
  // b34 @0x10000210
  _cse28 = __entry_x25 + 0xf0;
  t62 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = t61 - t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t61;
  _cse30 = __entry_x25 + 0xd8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t63;
  _cse32 = __entry_x25 + 0xe8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t64;
  _cse34 = __entry_x25 + 0xf8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t62 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t62 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t62 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t62 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t62 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t62 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t62 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t62 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t62 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t62 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t62 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t62;
  t74 = sub_16e25c(__entry_x27, t6, 0x19, 0x18, t7, t8, 0x187594, _cse29);
  _cse35 = t65 + 0x10;
  t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %483 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%481)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000230:
    // b36 @0x10000230
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b38 @0x10000250
    if ((t76 & 0x7) == 0x0) {
      // b40 @0x10000270
      goto L_0x10000150;
    } else {
      // b41 @0x10000280
      // b43 @0x100002a0
      t77 = (*(uint8_t*)((uint8_t*)((t76 + t57))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t77;
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76 + 0x1;
      // b47 @0x100002e0
      if (t77 != 0x0) {
        // b49 @0x10000300
        continue;
      } else {
        // b50 @0x10000310
        // b53 @0x10000340
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76;
        t6 = 0x0;
        t7 = 0xffffffffffffffff;
        t8 = t76;
        goto L_0x100001e0;
      }
    }
  }
  while (true) {
L_0x10000170:
    // b24 @0x10000170
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t60 = (*(uint64_t*)((uint64_t*)((t59 + 0x8))));
    // b26 @0x10000190
    // b29 @0x100001c0
    // b32 @0x100001f0
    // b35 @0x10000220
    // b37 @0x10000240
    // b39 @0x10000260
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t60 & (t60 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t59 + 0x8;
    // b48 @0x100002f0
    if (((~t60 & (t60 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b51 @0x10000320
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t60 & 0xff;
      // b55 @0x10000360
      if ((uint32_t)((t60 & 0xff)) != 0x0) {
        // b56 @0x10000370
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t57 | (t59 + 0x8);
        goto L_0x100003b0;
      } else {
        // b57 @0x10000380
        t6 = 0xe;
        t7 = 0x0;
        t8 = 0x18ac04;
        goto L_0x100001e0;
      }
    } else {
      // b52 @0x10000330
      continue;
    }
  }
  while (true) {
L_0x100003b0:
    // b60 @0x100003b0
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t79 = (*(uint8_t*)((uint8_t*)((t78 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79;
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78 + 0x1;
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t57 | (t78 + 0x1);
    if (t79 == 0x0) {
      // b63 @0x100003e0
      t6 = t79;
      t7 = 0x1b;
      t8 = 0x19;
      goto L_0x100001e0;
    } else {
      // b64 @0x100003f0
      continue;
    }
  }
}
