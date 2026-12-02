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
  uint16_t* t0;
  uint64_t t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12;
  uint64_t t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t82, t83, t84, t85, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t96, t97, t98, t99, t100, t101;
  uint64_t t102, t103, t104, t105, t106, t107, t108, t109, t110, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse28, _cse27, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse37, _cse39, _cse38, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse45;
  uint8_t t48;
  uint32_t t81, t86, t94, t95, _cse35, _cse36;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t1 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t1 - 0x130;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t1))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x8)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x18)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x28)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x38)))) = t5;
  _cse1 = __entry_x25 + 0xc8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x48)))) = t6;
  _cse3 = __entry_x25 + 0xd8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x58)))) = t7;
  _cse5 = __entry_x25 + 0xe8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x68)))) = t8;
  _cse7 = __entry_x25 + 0xf8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x78)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t1;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t13 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffed0);
  // b1 @0x10000000
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t14;
  // b2 @0x10000010
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t15 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((t15 + t14)))) = t14;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021fa0;
  // b7 @0x10000060
  t16 = sub_16e2dc(__entry_x26, __entry_x27, 0x17414, 0x292, 0x0, 0x18, t14, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t16;
  // b9 @0x10000080
  t31 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t32 = (*(uint64_t*)((uint64_t*)((t16 + t31))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t32;
  // b10 @0x10000090
  if (t32 != 0x0) {
    goto L_0x100000b0;
  }
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021ff0;
  // b13 @0x100000c0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e220(__entry_x27, t31, 0x8, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62021ff0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d790;
  // b15 @0x100000e0
  _cse9 = __entry_x25 + 0x70;
  t35 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t35 - 0xc0;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x18)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x28)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x38)))) = t39;
  _cse10 = __entry_x25 + 0xc8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x48)))) = t40;
  _cse12 = __entry_x25 + 0xd8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x58)))) = t41;
  _cse14 = __entry_x25 + 0xe8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x68)))) = t42;
  _cse16 = __entry_x25 + 0xf8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x78)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t46;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62021ff0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t47 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b17 @0x10000100
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t49 - 0x4)))) = (uint32_t)(t50);
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x7;
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x11;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t49 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d800;
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203d800;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t50, 0x18f2dc, /*undef*/0x0, t50);
  if (t56 == 0x0) {
    // b39 @0x10000260
    // b44 @0x100002b0
    t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d830;
    // b48 @0x100002f0
    _cse18 = __entry_x25 + 0xf0;
    t64 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xc8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t59 | t60;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65;
    _cse20 = __entry_x25 + 0xd8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t66;
    _cse22 = __entry_x25 + 0xe8;
    t67 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t67;
    _cse24 = __entry_x25 + 0xf8;
    t68 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((t64 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t64)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((t64 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((t64 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((t64 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((t64 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((t64 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t64 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t74;
    t75 = (*(uint64_t*)((uint64_t*)((t64 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t64 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t75;
    t76 = (*(uint64_t*)((uint64_t*)((t64 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t64 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t76;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t64;
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t77 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t60);
    _cse25 = t68 + 0x10;
    t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %554 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%552)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b40 @0x10000270
  t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t56)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t56;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %432 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%430)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000b0:
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022050;
  // b14 @0x100000d0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e2dc(__entry_x26, __entry_x27, 0x17424, /*undef*/0x0, 0x8, t32);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t34;
  // b16 @0x100000f0
  t48 = (*(uint8_t*)((uint8_t*)((t34 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t48;
  // b18 @0x10000110
  if (t48 == 0x1) {
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620220a0;
    // b23 @0x10000160
    t51 = sub_16e2dc(__entry_x26, __entry_x27, 0x1741c, (uint64_t)(t48), 0x1a, 0x187, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51;
    // b26 @0x10000190
    t52 = (*(uint64_t*)((uint64_t*)((t51 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t52;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022180;
    // b33 @0x10000200
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x1781c, /*undef*/0x0, /*undef*/0x0, t52, 0xb);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t55;
    // b36 @0x10000230
    t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x3ef12d61;
    goto L_0x100002c0;
  }
  // b21 @0x10000140
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620220f0;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620220f0;
  t53 = sub_161474(__entry_x28, __entry_x27, 0x3d, 0x9, 0x11, 0x18c870);
  if (t53 != 0x0) {
    // b31 @0x100001e0
    t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t53)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t53;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %374 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%372)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b30 @0x100001d0
  goto L_0x10000210;
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022460;
  // b8 @0x10000070
  _cse26 = __entry_x25 + 0xf0;
  t17 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse28 = (uint32_t)(t14);
  _cse27 = _cse28 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t14;
  _cse29 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t18;
  _cse31 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t19;
  _cse33 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((t17 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t17 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t17 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t17 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t17 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t17 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t17 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t17 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t17 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t17 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t17 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t17;
  t29 = sub_16e25c(__entry_x27, _cse27, 0x249, 0x19, 0x0, 0x18, 0x187594, 0x179b24);
  _cse34 = t20 + 0x10;
  t30 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %199 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%197)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
  // b34 @0x10000210
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) == 0x0) {
    // b37 @0x10000240
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022130;
    // b46 @0x100002d0
    t62 = sub_16e2dc(__entry_x26, __entry_x27, 0x1741c, 0x1e, 0x8, 0xffffffffffffffd8, 0x17f670);
    // b51 @0x10000320
    t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t62 + t79)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
    // b59 @0x100003a0
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint8_t*)((uint8_t*)((t84 + t79)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022180;
    // b64 @0x100003f0
    t85 = sub_16e2dc(__entry_x26, __entry_x27, 0x1781c, t84, 0x1b, 0x1, 0x19, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85;
    // b68 @0x10000430
    t87 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x3ef12d61;
    // b76 @0x100004b0
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if ((int64_t)(0x0) <= (int64_t)(t89)) {
      // b81 @0x10000500
      // b85 @0x10000540
      t94 = (*(uint32_t*)((uint32_t*)((t85 + t87))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t94;
      // b88 @0x10000570
      if ((int64_t)(t89) <= (int64_t)((uint64_t)(t94))) {
        // b92 @0x100005b0
        // b97 @0x10000600
        t95 = (*(uint32_t*)((uint32_t*)((t85 + t87))));
        // b100 @0x10000630
        // b104 @0x10000670
        // b106 @0x10000690
        // b108 @0x100006b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x2b9f1ce6;
        // b110 @0x100006d0
        if ((uint32_t)(((int64_t)(((uint64_t)(t95) - t89)) / (int64_t)(0x15180))) <= 0x167) {
          // b113 @0x10000700
          // b116 @0x10000730
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xffffffffd482603f;
          // b117 @0x10000740
          if ((uint32_t)(((int64_t)(((uint64_t)(t95) - t89)) / (int64_t)(0x15180))) <= 0x1d) {
            // b118 @0x10000750
            // b120 @0x10000770
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xffffffffdeadbeef;
            // b121 @0x10000780
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x5a3c7e91;
            // b122 @0x10000790
            if ((uint32_t)(((int64_t)(((uint64_t)(t95) - t89)) / (int64_t)(0x15180))) > 0x6) {
              // b124 @0x100007b0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x5a3c7e91;
            }
            // b123 @0x100007a0
            // b125 @0x100007c0
          } else {
            // b119 @0x10000760
          }
        } else {
          // b114 @0x10000710
        }
      } else {
        // b93 @0x100005c0
      }
    } else {
      // b82 @0x10000510
    }
  } else {
    // b38 @0x10000250
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x3ef12d61;
  }
  // b47 @0x100002e0
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b52 @0x10000330
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint8_t*)((uint8_t*)((t80 - 0x80)))) = (uint8_t)(((uint64_t)(((uint32_t)(t63) >> 0x18)) & 0xffffffff));
  // b56 @0x10000370
  _cse35 = (uint32_t)(t63);
  (*(uint8_t*)((uint8_t*)((t80 - 0x7f)))) = (uint8_t)(((uint64_t)((_cse35 >> 0x10)) & 0xffffffff));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)((_cse35 >> 0x8)) & 0xffffffff;
  // b60 @0x100003b0
  (*(uint8_t*)((uint8_t*)((t80 - 0x7e)))) = (uint8_t)(((uint64_t)(((uint32_t)(t63) >> 0x8)) & 0xffffffff));
  (*(uint8_t*)((uint8_t*)((t80 - 0x7d)))) = (uint8_t)(t63);
  // b65 @0x10000400
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80 - 0x80;
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022400;
  // b73 @0x10000480
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62022400;
  t88 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x8, 0x206, 0x4, 0x271, 0x1a);
  if (t88 == 0x0) {
    goto L_0x100004c0;
  } else {
    t0 = t88;
  }
  goto L_0x100004d0;
L_0x100002c0:
  // b45 @0x100002c0
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if ((int64_t)(0x0) <= (int64_t)(t61)) {
    // b49 @0x10000300
    // b53 @0x10000340
    t81 = (*(uint32_t*)((uint32_t*)((t55 + t57))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t81;
    // b57 @0x10000380
    if ((int64_t)(t61) <= (int64_t)((uint64_t)(t81))) {
      // b61 @0x100003c0
      // b66 @0x10000410
      t86 = (*(uint32_t*)((uint32_t*)((t55 + t57))));
      // b70 @0x10000450
      // b74 @0x10000490
      // b79 @0x100004e0
      // b84 @0x10000530
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x2b9f1ce6;
      // b87 @0x10000560
      if ((uint32_t)(((int64_t)(((uint64_t)(t86) - t61)) / (int64_t)(0x15180))) <= 0x167) {
        // b90 @0x10000590
        // b96 @0x100005f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xffffffffd482603f;
        // b99 @0x10000620
        if ((uint32_t)(((int64_t)(((uint64_t)(t86) - t61)) / (int64_t)(0x15180))) <= 0x1d) {
          // b102 @0x10000650
          // b105 @0x10000680
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xffffffffdeadbeef;
          // b107 @0x100006a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x5a3c7e91;
          // b109 @0x100006c0
          if ((uint32_t)(((int64_t)(((uint64_t)(t86) - t61)) / (int64_t)(0x15180))) > 0x6) {
            // b112 @0x100006f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x5a3c7e91;
          }
          // b111 @0x100006e0
          // b115 @0x10000720
        } else {
          // b103 @0x10000660
        }
      } else {
        // b91 @0x100005a0
      }
    } else {
      // b62 @0x100003d0
    }
  } else {
    // b50 @0x10000310
  }
  // b54 @0x10000350
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b58 @0x10000390
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint8_t*)((uint8_t*)((t83 - 0x80)))) = (uint8_t)(((uint64_t)(((uint32_t)(t82) >> 0x18)) & 0xffffffff));
  // b63 @0x100003e0
  _cse36 = (uint32_t)(t82);
  (*(uint8_t*)((uint8_t*)((t83 - 0x7f)))) = (uint8_t)(((uint64_t)((_cse36 >> 0x10)) & 0xffffffff));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)((_cse36 >> 0x8)) & 0xffffffff;
  // b67 @0x10000420
  (*(uint8_t*)((uint8_t*)((t83 - 0x7e)))) = (uint8_t)(((uint64_t)(((uint32_t)(t82) >> 0x8)) & 0xffffffff));
  (*(uint8_t*)((uint8_t*)((t83 - 0x7d)))) = (uint8_t)(t82);
  // b71 @0x10000460
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t83 - 0x80;
  // b75 @0x100004a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022400;
  // b80 @0x100004f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62022400;
  t91 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x8, 0x206, 0x4, 0x271, 0x1a);
  if (t91 == 0x0) {
    goto L_0x100004c0;
  } else {
    t0 = t91;
  }
L_0x100004d0:
  // b78 @0x100004d0
  t90 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %787 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%785)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004c0:
  // b77 @0x100004c0
  // b83 @0x10000520
  t92 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t92)))) = t93;
  // b86 @0x10000550
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t92;
  // b89 @0x10000580
  if (t93 != 0x0) {
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  }
  // b94 @0x100005d0
  // b98 @0x10000610
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022460;
  // b101 @0x10000640
  _cse37 = __entry_x25 + 0xf0;
  t97 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse39 = (uint32_t)(t96);
  _cse38 = _cse39 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t96;
  _cse40 = __entry_x25 + 0xd8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t98;
  _cse42 = __entry_x25 + 0xe8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t99;
  _cse44 = __entry_x25 + 0xf8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t97 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t97 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t97 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t97 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t97 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t97 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t97 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t97 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t97 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t97 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t97 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t108;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t97;
  t109 = sub_16e25c(__entry_x27, _cse38, 0x249, 0x19, 0x0, 0x0, 0x187594, 0x0);
  _cse45 = t100 + 0x10;
  t110 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %973 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%971)), const:i64(0x3)), const:i64(0x63000000))");
}
