#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_1618dc(); // 0x1618dc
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
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint8_t t24, t42;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x100;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x8)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x18)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x28)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x38)))) = t11;
  _cse1 = __entry_x25 + 0xc8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x48)))) = t12;
  _cse3 = __entry_x25 + 0xd8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x58)))) = t13;
  _cse5 = __entry_x25 + 0xe8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x68)))) = t14;
  _cse7 = __entry_x25 + 0xf8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x78)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t7;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff00);
  // b1 @0x10000000
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b2 @0x10000010
    // b4 @0x10000030
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
    t0 = 0x17fcf0;
    t1 = 0x283;
    goto L_0x10000050;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ab50;
  // b7 @0x10000060
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x42e05, /*undef*/0x0, 0x4, /*undef*/0x0, t20, 0x18d4a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t23;
  // b9 @0x10000080
  t24 = (*(uint8_t*)((uint8_t*)((t23 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t24;
  // b11 @0x100000a0
  if (t24 != 0x0) {
    // b13 @0x100000c0
    t2 = t3 = 0x0; /* t2, t3: never set up on this edge */
    goto L_0x100000e0;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201aba0;
  // b14 @0x100000d0
  t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x42e0c, (uint64_t)(t24), 0x1c, 0x187, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t40;
  // b16 @0x100000f0
  t43 = (*(uint64_t*)((uint64_t*)((t40 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t43;
  // b18 @0x10000110
  if (t43 != 0x0) {
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ac40;
    // b26 @0x10000190
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x42e14, /*undef*/0x0, 0x7, t43);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t48;
    // b29 @0x100001c0
    t50 = (*(uint64_t*)((uint64_t*)((t48 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t50;
    // b32 @0x100001f0
    if (t50 != 0x0) {
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ace0;
      // b40 @0x10000270
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t74 = sub_16e2dc(__entry_x26, __entry_x27, 0x42e1c, /*undef*/0x0, 0x7, t50);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t74;
      // b45 @0x100002c0
      t78 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t79 = (*(uint64_t*)((uint64_t*)((t74 + t78))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79;
      // b48 @0x100002f0
      if (t79 == 0x0) {
        // b51 @0x10000320
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ad30;
        // b55 @0x10000360
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t94 = sub_16e2dc(__entry_x26, __entry_x27, 0x38988, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t94;
        t95 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t95 | t96;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ad60;
        // b58 @0x10000390
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t99 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t95 | t96, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ad60;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
        goto L_0x100001e0;
      }
      // b52 @0x10000330
      // b56 @0x10000370
      _cse9 = __entry_x25 + 0xe0;
      t97 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse9))) + t78))));
      (*(uint64_t*)((uint64_t*)(_cse9))) = t97;
      goto L_0x100003a0;
    }
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ac90;
    // b39 @0x10000260
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t71 = sub_16e2dc(__entry_x26, __entry_x27, 0x31d68, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t72 | t73;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201acc0;
    // b44 @0x100002b0
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t77 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t72 | t73, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201acc0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
L_0x100001e0:
    // b31 @0x100001e0
    _cse10 = __entry_x25 + 0x70;
    t52 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t52 - 0xb0;
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x8)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x18)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x28)))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x38)))) = t56;
    _cse11 = __entry_x25 + 0xc8;
    t57 = (*(uint64_t*)((uint64_t*)(_cse11)));
    _cse12 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t52 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)((t52 + 0x48)))) = t57;
    _cse13 = __entry_x25 + 0xd8;
    t58 = (*(uint64_t*)((uint64_t*)(_cse13)));
    _cse14 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t52 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((t52 + 0x58)))) = t58;
    _cse15 = __entry_x25 + 0xe8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse15)));
    _cse16 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t52 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((t52 + 0x68)))) = t59;
    _cse17 = __entry_x25 + 0xf8;
    t60 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t52 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t52 + 0x78)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t63;
    (*(uint64_t*)((uint64_t*)(_cse18))) = t52;
    (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t64 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b34 @0x10000210
    t67 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67 | t68;
    // b38 @0x10000250
    _cse19 = __entry_x25 + 0xc0;
    t70 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t67 | t70;
    (*(uint64_t*)((uint64_t*)(_cse19))) = 0x0;
    // b43 @0x100002a0
    if ((t67 | t70) == 0x0) {
      goto L_0x100002e0;
    }
    // b46 @0x100002d0
    // b49 @0x10000300
    if ((t67 | t68) != 0x0) {
      // b53 @0x10000340
      // b57 @0x10000380
      t98 = (*(uint64_t*)((uint64_t*)(((t67 | t70) + t67))));
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e5a0;
      // b63 @0x100003e0
      t100 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e68f, 0x1a, 0x292, 0x30, t67 | t70, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t100;
      t101 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t101 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e5d0;
      // b65 @0x10000400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205e5d0;
      _cse20 = __entry_x25 + 0xd0;
      t102 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse20))) + t101, (*(uint64_t*)((uint64_t*)(_cse20))), 0x0, t101, 0x6, 0x8);
      if (t102 == 0x0) {
        // b68 @0x10000430
        _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t103 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %734 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%732)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b69 @0x10000440
      t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t102)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t102;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %742 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%740)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000350:
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e790;
      t4 = 0x23;
      t5 = 0x9;
      t6 = 0x292;
      goto L_0x10000310;
    }
    goto L_0x10000350;
  }
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201abf0;
  // b25 @0x10000180
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x35a69, /*undef*/0x0, /*undef*/0x0, 0x17698c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t46 | t47;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ac20;
  // b28 @0x100001b0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t49 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t46 | t47, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ac20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
  goto L_0x100001e0;
L_0x100003a0:
  // b59 @0x100003a0
  if (t97 != 0x0) {
    // b61 @0x100003c0
    // b64 @0x100003f0
    if (t79 != 0x0) {
      // b66 @0x10000410
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
      // b71 @0x10000460
      (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t78)))) = 0x1;
      t2 = 0x18;
      t3 = 0x206;
    } else {
      // b67 @0x10000420
      t2 = 0x0; /* t2: never set up on this edge */
      t3 = 0x292;
    }
  } else {
    // b62 @0x100003d0
    t2 = t3 = 0x0; /* t2, t3: never set up on this edge */
  }
L_0x100000e0:
  // b15 @0x100000e0
  t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t42 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t41))));
  // b17 @0x10000100
  if (t42 == 0x0) {
    goto L_0x10000120;
  }
  // b20 @0x10000130
  // b24 @0x10000170
  t44 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t41))));
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x538))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ae80;
  // b30 @0x100001d0
  t51 = sub_16e2dc(__entry_x26, __entry_x27, 0x3be1f, 0x18, 0x18, 0x538, t2, t3);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t51;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201aea0;
  // b33 @0x10000200
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x35a7b, /*undef*/0x0, /*undef*/0x0, 0x21c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t66 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201aed0;
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201aed0;
  _cse22 = __entry_x25 + 0xc0;
  t69 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse22))) + t66, (*(uint64_t*)((uint64_t*)(_cse22))), 0x0, t66, 0x9, 0x8);
  if (t69 == 0x0) {
    // b41 @0x10000280
    _cse23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %502 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%500)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b42 @0x10000290
  t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t69)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t69;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %510 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%508)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
  // b19 @0x10000120
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xa;
  t0 = t42;
  t1 = 0x18;
L_0x10000050:
  // b6 @0x10000050
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t21 + t22)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))));
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ae50;
  // b10 @0x10000090
  _cse24 = __entry_x25 + 0xf0;
  t25 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t26;
  _cse26 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27;
  _cse27 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t28;
  _cse29 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t25 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t25 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t25 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t25 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t25 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t25 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t25;
  t38 = sub_16e25c(__entry_x27, 0x18, 0x249, t0, t1, 0x0, t22, 0x0);
  _cse30 = t29 + 0x10;
  t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %213 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%211)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002e0:
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e790;
  t4 = 0x25;
  t5 = 0x19;
  t6 = t70;
L_0x10000310:
  // b50 @0x10000310
  _cse31 = __entry_x25 + 0xf0;
  t80 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse32 = t67 | t70;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse32;
  _cse33 = __entry_x25 + 0xd8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t81;
  _cse35 = __entry_x25 + 0xe8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t82;
  _cse37 = __entry_x25 + 0xf8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t80 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t80 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t80 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t80 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t80 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t80 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t80 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t80 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t80 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t80 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t80 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t91;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t80;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t92 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t4, 0x292, t5, _cse32, t6);
  _cse38 = t83 + 0x10;
  t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %624 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%622)), const:i64(0x3)), const:i64(0x63000000))");
}
