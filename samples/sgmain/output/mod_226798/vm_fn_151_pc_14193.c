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
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t65, t66, t68, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t105, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse31;
  uint64_t _cse30, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint8_t t24, t67, t69, t104, t106;
  uint32_t t64;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0xb0;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t10))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x8)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x18)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x28)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x38)))) = t14;
  _cse1 = __entry_x25 + 0xc8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x48)))) = t15;
  _cse3 = __entry_x25 + 0xd8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x58)))) = t16;
  _cse5 = __entry_x25 + 0xe8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x68)))) = t17;
  _cse7 = __entry_x25 + 0xf8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x78)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t10;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t23 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t24 = (*(uint8_t*)((uint8_t*)((t23 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t24;
  // b6 @0x10000050
  if (t24 == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037960;
    t0 = 0x249;
    t1 = 0x21;
    t2 = 0x0;
    t3 = 0x187594;
    t4 = 0x1e5;
    goto L_0x10000040;
  }
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037770;
  // b9 @0x10000080
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x1773c, (uint64_t)(t24), 0x0, 0x173, /*undef*/0x0, 0x1e5);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t40;
  // b10 @0x10000090
  t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t42 = (*(uint64_t*)((uint64_t*)((t40 + t41))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t42;
  // b11 @0x100000a0
  if (t42 == 0x0) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620377c0;
    // b14 @0x100000d0
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse9 = t41 | t43;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620377c0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t44 = sub_161474(__entry_x28, __entry_x27, 0x8, 0x0, t41, 0x18f2dc, /*undef*/0x0, _cse9);
    if (t44 != 0x0) {
      // b17 @0x10000100
      t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t44)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t44;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %245 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%243)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620377e0;
    // b19 @0x10000120
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x17744, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x21b);
    // b21 @0x10000140
    t63 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t64 = (*(uint32_t*)((uint32_t*)((t49 + t63))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t64;
    // b23 @0x10000160
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((t70 + t63)))) = t71;
    goto L_0x10000180;
  }
  goto L_0x100000c0;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037960;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x24;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse10 = __entry_x25 + 0xf0;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t26;
  _cse12 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27;
  _cse14 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t28;
  _cse16 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse16)));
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
  (*(uint64_t*)((uint64_t*)(_cse11))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t25 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t25 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t25;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, /*undef*/0x0, t4);
  _cse17 = t29 + 0x10;
  t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %177 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%175)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000c0:
  // b13 @0x100000c0
  // b15 @0x100000e0
  t45 = (*(uint64_t*)((uint64_t*)((t42 + t41))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037860;
  // b18 @0x10000110
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse18 = t41 | t47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse18;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_16e220(__entry_x27, 0x0, _cse18, t41, _cse18, t45, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037860;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b20 @0x10000130
  _cse19 = __entry_x25 + 0x70;
  t50 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t50 - 0x80;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x18)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x28)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x38)))) = t54;
  _cse20 = __entry_x25 + 0xc8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t50 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t50 + 0x48)))) = t55;
  _cse22 = __entry_x25 + 0xd8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t50 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t50 + 0x58)))) = t56;
  _cse24 = __entry_x25 + 0xe8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t50 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t50 + 0x68)))) = t57;
  _cse26 = __entry_x25 + 0xf8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t50 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t50 + 0x78)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t61;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t50;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62037860;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t62 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b22 @0x10000150
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t67 = (*(uint8_t*)((uint8_t*)((t65 + t66))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t69 = (*(uint8_t*)((uint8_t*)((t68 + t66))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69;
  // b24 @0x10000170
  if (t67 != 0x0) {
    // b26 @0x10000190
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t69) & 0xff;
    // b34 @0x10000210
    if ((uint32_t)(t67) != (uint32_t)(((uint64_t)(t69) & 0xff))) {
      // b38 @0x10000250
      goto L_0x100001e0;
    }
    // b37 @0x10000240
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t68 + 0x1;
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t65 + 0x1;
    goto L_0x100002a0;
  }
  // b27 @0x100001a0
L_0x100001e0:
  // b31 @0x100001e0
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b35 @0x10000220
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b39 @0x10000260
  _cse28 = __entry_x25 + 0xf0;
  t89 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse31 = t72 & 0xff;
  _cse30 = t88 - _cse31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t90;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t88;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t72;
  _cse32 = __entry_x25 + 0xe8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t91;
  _cse34 = __entry_x25 + 0xf8;
  t92 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t89 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t89 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t89 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t89 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t89 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t89 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t89 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t89 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t89 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t89 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t100;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t89;
  t101 = sub_16e25c(__entry_x27, t72, _cse31, _cse30, 0xff, 0x18, 0x18, 0x187594);
  _cse35 = t92 + 0x10;
  t102 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %610 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%608)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100002a0:
    // b43 @0x100002a0
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t104 = (*(uint8_t*)((uint8_t*)((t103 + t66))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t106 = (*(uint8_t*)((uint8_t*)((t105 + t66))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t106;
    // b44 @0x100002b0
    if (t104 != 0x0) {
      // b45 @0x100002c0
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t105 + 0x1;
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t106) & 0xff;
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t103 + 0x1;
      // b50 @0x10000310
      if ((uint32_t)(t104) != (uint32_t)(((uint64_t)(t106) & 0xff))) {
        // b51 @0x10000320
        goto L_0x100001e0;
      } else {
        // b52 @0x10000330
        continue;
      }
    } else {
      // b46 @0x100002d0
      goto L_0x100001e0;
    }
  }
L_0x10000180:
  // b25 @0x10000180
  if (t64 != 0x2) {
    // b28 @0x100001b0
    // b32 @0x100001f0
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
    // b40 @0x10000270
    (*(uint32_t*)((uint32_t*)((t49 + t63)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037960;
    t5 = 0x1;
    t6 = 0x283;
    t7 = 0x18;
    t8 = 0x1;
    t9 = t63;
  } else {
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037960;
    t5 = 0x249;
    t6 = 0x17de0c;
    t7 = 0x14;
    t8 = 0x187594;
    t9 = t71;
  }
  // b33 @0x10000200
  _cse36 = __entry_x25 + 0xf0;
  t73 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xc8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74;
  _cse38 = __entry_x25 + 0xd8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t70;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t75;
  _cse39 = __entry_x25 + 0xe8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t76;
  _cse41 = __entry_x25 + 0xf8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t73 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t73 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t73 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t73 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t73 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
  t86 = sub_16e25c(__entry_x27, t5, t6, t7, 0x2, t8, t9, 0x0);
  _cse42 = t77 + 0x10;
  t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %505 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%503)), const:i64(0x3)), const:i64(0x63000000))");
}
