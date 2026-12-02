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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse10, _cse9, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xb0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x21663;
  // b2 @0x10000010
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t20) != 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ec580;
  // b5 @0x10000040
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e2dc(__entry_x26, __entry_x27, 0x45fc4, t20, 0x19, /*undef*/0x0, 0x17a1f4, 0x17d8f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t21;
  // b7 @0x10000060
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) != (uint32_t)(t23)) {
    // b10 @0x10000090
    t0 = 0x174;
    t1 = t23;
    goto L_0x10000050;
  }
  // b11 @0x100000a0
  t2 = 0x1a;
L_0x100000d0:
  // b14 @0x100000d0
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t26 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t25))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t26;
  // b17 @0x10000100
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) == (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))))) {
    // b22 @0x10000150
    // b26 @0x10000190
    t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t30)) & 0xffffffff) << 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ec6f0;
    // b30 @0x100001d0
    _cse10 = (uint32_t)(t30);
    _cse9 = _cse10 & 0xffffffff;
    t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x498b4, _cse9, 0x21b, 0x3, t30, _cse9);
    // b33 @0x10000200
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t63 = (*(uint64_t*)((uint64_t*)((t48 + t62))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t63;
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t48 + t62;
    // b39 @0x10000260
    if (t63 != 0x0) {
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ec7f0;
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ec7f0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t84 = sub_161474(__entry_x28, __entry_x27, 0x25, /*undef*/0x0, 0xc, t63);
      if (t84 == 0x0) {
        // b50 @0x10000310
        _cse11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %582 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%580)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b51 @0x10000320
      t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t84)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t84;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %590 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%588)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000290:
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ec750;
      // b46 @0x100002d0
      t81 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      _cse12 = t81 | t82;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse12;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t83 = sub_16e220(__entry_x27, 0x0, _cse12, t81, _cse12, 0x17ca50, /*undef*/0x0, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ec750;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620e9510;
      goto L_0x100001e0;
    }
    goto L_0x10000290;
  }
  goto L_0x10000160;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x6;
  t1 = 0x17d8f4;
L_0x10000050:
  // b6 @0x10000050
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t22) == 0x1) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ec5e0;
    // b12 @0x100000b0
    t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x45fcc, t22, 0x19, t0, 0x17a1f4, t1);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t24;
    // b15 @0x100000e0
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) != 0x6ba) {
      // b18 @0x10000110
      t1 = 0x0; /* t1: never set up on this edge */
      goto L_0x100000c0;
    }
    // b19 @0x10000120
    t2 = 0x0; /* t2: never set up on this edge */
    goto L_0x100000d0;
  }
  // b9 @0x10000080
L_0x100000c0:
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b16 @0x100000f0
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t27) == 0x2) {
    // b20 @0x10000130
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1fdc6;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ec660;
    // b28 @0x100001b0
    t33 = sub_16e2dc(__entry_x26, __entry_x27, 0x45fd4, t27, 0x19, 0x1fdc6, 0x180ec0, t1);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t33;
    // b32 @0x100001f0
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) == (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))))) {
      // b35 @0x10000220
      t2 = 0x0; /* t2: never set up on this edge */
      goto L_0x100000d0;
    }
    // b36 @0x10000230
    t3 = t4 = t5 = 0x0; /* t3, t4, t5: never set up on this edge */
    t6 = 0x188;
    t1 = 0x1a;
    goto L_0x10000180;
  }
  // b21 @0x10000140
  t3 = 0x2;
  t4 = t27;
  t5 = 0x19;
  t6 = 0x30;
L_0x10000180:
  // b25 @0x10000180
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ec940;
  // b29 @0x100001c0
  _cse13 = __entry_x25 + 0xf0;
  t34 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xc8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t28 | t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t35;
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  _cse16 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t36;
  _cse18 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t34 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t34 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t34 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t34 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t34 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t34 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t34 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t34 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((t34 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t34 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t34 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t34;
  t46 = sub_16e25c(__entry_x27, t3, 0x0, t4, t5, t6, t29, t1);
  _cse19 = t37 + 0x10;
  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %282 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%280)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ec900;
  // b27 @0x100001a0
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse20 = t25 | t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
  t32 = sub_16e220(__entry_x27, 0x0, _cse20, t25, _cse20, t26, t2, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ec900;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620e9510;
L_0x100001e0:
  // b31 @0x100001e0
  _cse21 = __entry_x25 + 0x70;
  t49 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t49 - 0xb0;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x18)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x28)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x38)))) = t53;
  _cse22 = __entry_x25 + 0xc8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x48)))) = t54;
  _cse24 = __entry_x25 + 0xd8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x58)))) = t55;
  _cse26 = __entry_x25 + 0xe8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x68)))) = t56;
  _cse28 = __entry_x25 + 0xf8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x78)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t60;
  (*(uint64_t*)((uint64_t*)(_cse29))) = t49;
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t61 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b34 @0x10000210
  t64 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse30 = __entry_x25 + 0xc0;
  t65 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t64 | t65;
  (*(uint64_t*)((uint64_t*)(_cse30))) = 0x0;
  // b38 @0x10000250
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t66 != 0x0) {
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620e9560;
    // b44 @0x100002b0
    _cse31 = t64 | t66;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse31;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620e9560;
    t67 = sub_161474(__entry_x28, __entry_x27, 0x25, 0x0, t64, 0x19, t64 | t65, _cse31);
    if (t67 == 0x0) {
      // b48 @0x100002f0
      _cse32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %564 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%562)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b49 @0x10000300
    t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t67)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t67;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %572 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%570)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620e9790;
  // b45 @0x100002c0
  _cse33 = __entry_x25 + 0xf0;
  t68 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t66;
  _cse34 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = t64 | t65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse35;
  _cse36 = __entry_x25 + 0xe8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t69;
  _cse38 = __entry_x25 + 0xf8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t68 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t68 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t68 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t68 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t68 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t68 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t68 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t68 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t68 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t68 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t68;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t79 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x25, 0x292, 0x19, _cse35, t65);
  _cse39 = t70 + 0x10;
  t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %529 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%527)), const:i64(0x3)), const:i64(0x63000000))");
}
