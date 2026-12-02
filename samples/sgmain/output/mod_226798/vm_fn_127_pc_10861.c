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
  uint64_t t48, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse29, _cse28, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint32_t t49, t71;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xc0;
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
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t15 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t15;
  // b2 @0x10000010
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t16 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((t16 + t15)))) = t15;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202a720;
  // b7 @0x10000060
  t17 = sub_16e2dc(__entry_x26, __entry_x27, 0x170a0, 0x292, 0x0, 0x18, t15, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202a740;
  // b9 @0x10000080
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202a740;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202a520;
  // b10 @0x10000090
  _cse9 = __entry_x25 + 0x70;
  t34 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t34 - 0xe0;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x18)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x28)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x38)))) = t38;
  _cse10 = __entry_x25 + 0xc8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x48)))) = t39;
  _cse12 = __entry_x25 + 0xd8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x58)))) = t40;
  _cse14 = __entry_x25 + 0xe8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x68)))) = t41;
  _cse16 = __entry_x25 + 0xf8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x78)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6202a740;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202a530;
  // b11 @0x100000a0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t47 = sub_16e2dc(__entry_x26, __entry_x27, 0x17094, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t47;
  // b12 @0x100000b0
  t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t49 = (*(uint32_t*)((uint32_t*)((t47 + t48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t49;
  // b13 @0x100000c0
  if (t49 != 0xffffffff) {
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202a6c0;
    // b17 @0x10000100
    _cse18 = __entry_x25 + 0xf0;
    t51 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = t49;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t47;
    _cse20 = __entry_x25 + 0xd8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t52;
    _cse22 = __entry_x25 + 0xe8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t53;
    _cse24 = __entry_x25 + 0xf8;
    t54 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((t51 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t51)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((t51 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((t51 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((t51 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((t51 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((t51 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t51 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((t51 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t51 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((t51 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t51 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t62;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t51;
    t63 = sub_16e25c(__entry_x27, 0xffffffffffffffff, 0x187594, _cse19, 0x18, 0x16);
    _cse25 = t54 + 0x10;
    t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %396 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%394)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b14 @0x100000d0
  // b16 @0x100000f0
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t50 - 0x28)))) = t48;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202a590;
  // b18 @0x10000110
  t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x16375, 0x21b, 0x18, 0x187, t50, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t65;
  // b19 @0x10000120
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t66 - 0x20)))) = t65;
  t67 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t66 - 0x18)))) = t67;
  (*(uint64_t*)((uint64_t*)((t66 - 0x10)))) = t67;
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((t66 - 0x8)))) = t67;
  // b21 @0x10000140
  (*(uint32_t*)((uint32_t*)((t66 - 0x2c)))) = (uint32_t)(t67);
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x20;
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xc;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t66 - 0x28;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t66 - 0x2c;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202a660;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202a660;
  t68 = sub_161474(__entry_x28, __entry_x27, 0x2, 0xd, 0x11, 0x18c870, t66, 0x1e);
  if (t68 != 0x0) {
    // b30 @0x100001d0
    t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t68)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t68;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %481 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%479)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b29 @0x100001c0
  // b31 @0x100001e0
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t71 = (*(uint32_t*)((uint32_t*)((t70 - 0x2c))));
  // b32 @0x100001f0
  t72 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t72;
  goto L_0x10000200;
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202a9b0;
  // b8 @0x10000070
  _cse26 = __entry_x25 + 0xf0;
  t18 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse29 = (uint32_t)(t15);
  _cse28 = _cse29 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t19;
  _cse30 = __entry_x25 + 0xd8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t15;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t20;
  _cse31 = __entry_x25 + 0xe8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t21;
  _cse33 = __entry_x25 + 0xf8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t18 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t18 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t18 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t18 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t18 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t18 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t18 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t18 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t18 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t18 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t18;
  t31 = sub_16e25c(__entry_x27, _cse28, 0x249, 0x1a, 0x0, 0x18, 0x187594, 0x179b24);
  _cse34 = t22 + 0x10;
  t32 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %199 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%197)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000200:
  // b33 @0x10000200
  if (t71 == 0x0) {
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    t0 = 0x8;
    t1 = 0x18;
  } else {
    t0 = 0x1a2;
    t1 = 0x0;
  }
  // b34 @0x10000210
  // b36 @0x10000230
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint32_t*)((uint32_t*)((t73 + t72)))) = (uint32_t)(t74);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202a6c0;
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t73;
  _cse35 = __entry_x25 + 0xd8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t75;
  _cse36 = __entry_x25 + 0xe8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t76;
  _cse38 = __entry_x25 + 0xf8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t70 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t70 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t70 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t70 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t70 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t70 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t70 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t70 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t70 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t70;
  t86 = sub_16e25c(__entry_x27, t74, 0x17fcf0, t0, 0x0, t1, t72, 0x0);
  _cse39 = t77 + 0x10;
  t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %601 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%599)), const:i64(0x3)), const:i64(0x63000000))");
}
