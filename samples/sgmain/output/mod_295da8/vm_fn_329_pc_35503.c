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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xb0;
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
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ab00;
  // b1 @0x10000000
  /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6208ab00;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a570;
  // b2 @0x10000010
  _cse9 = __entry_x25 + 0x70;
  t19 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t19 - 0x80;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x8)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x18)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x28)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x38)))) = t23;
  _cse10 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x48)))) = t24;
  _cse12 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x58)))) = t25;
  _cse14 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x68)))) = t26;
  _cse16 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t30;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6208ab00;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a580;
  // b3 @0x10000020
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e2dc(__entry_x26, __entry_x27, 0x4726c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  // b4 @0x10000030
  t33 = (*(uint64_t*)((uint64_t*)((t32 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t33;
  // b5 @0x10000040
  if (t33 == 0x0) {
    // b6 @0x10000050
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a5e0;
    // b10 @0x10000090
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t35 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e544, /*undef*/0x0, /*undef*/0x0, 0x18ac04, 0x1);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t35;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a600;
    // b12 @0x100000b0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t51 = sub_16e2dc(__entry_x26, __entry_x27, 0x4726c, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51;
    // b13 @0x100000c0
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((t51 + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t52;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a630;
    // b14 @0x100000d0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t53 = sub_16e2dc(__entry_x26, __entry_x27, 0x42655, /*undef*/0x0, 0x18, 0x27e, t52, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t53;
    // b15 @0x100000e0
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t54 + 0x8)))) = t53;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a660;
    // b16 @0x100000f0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e7de, 0x21b, /*undef*/0x0, 0x27a, t54, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t55;
    // b17 @0x10000100
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t56 + 0x10)))) = t55;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a690;
    // b18 @0x10000110
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x43a9a, 0x21b, /*undef*/0x0, 0x27a, t56, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t57;
    // b19 @0x10000120
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x18)))) = t57;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a6c0;
    // b20 @0x10000130
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t59 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e54e, 0x21b, /*undef*/0x0, 0x27a, t58, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t59;
    // b21 @0x10000140
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t60 + 0x20)))) = t59;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a6f0;
    // b22 @0x10000150
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x436e6, 0x21b, /*undef*/0x0, 0x27a, t60, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t61;
    // b23 @0x10000160
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t62 + 0x28)))) = t61;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a720;
    // b24 @0x10000170
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t63 = sub_16e2dc(__entry_x26, __entry_x27, 0x430a7, 0x21b, /*undef*/0x0, 0x27a, t62, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t63;
    // b25 @0x10000180
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t64 + 0x30)))) = t63;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a750;
    // b26 @0x10000190
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x4166d, 0x21b, /*undef*/0x0, 0x27a, t64, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t65;
    // b27 @0x100001a0
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t66 + 0x38)))) = t65;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a780;
    // b28 @0x100001b0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t67 = sub_16e2dc(__entry_x26, __entry_x27, 0x43d0f, 0x21b, /*undef*/0x0, 0x27a, t66, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t67;
    // b29 @0x100001c0
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t68 + 0x40)))) = t67;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a7b0;
    // b30 @0x100001d0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t69 = sub_16e2dc(__entry_x26, __entry_x27, 0x43a1a, 0x21b, /*undef*/0x0, 0x27a, t68, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t69;
    // b31 @0x100001e0
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t70 + 0x48)))) = t69;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a7e0;
    // b32 @0x100001f0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t71 = sub_16e2dc(__entry_x26, __entry_x27, 0x40ff7, 0x21b, /*undef*/0x0, 0x27a, t70, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t71;
    // b33 @0x10000200
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x50)))) = t71;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a810;
    // b34 @0x10000210
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t73 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ef44, 0x21b, /*undef*/0x0, 0x27a, t72, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t73;
    // b35 @0x10000220
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t74 + 0x58)))) = t73;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a840;
    // b36 @0x10000230
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t75 = sub_16e2dc(__entry_x26, __entry_x27, 0x43a3c, 0x21b, /*undef*/0x0, 0x27a, t74, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t75;
    // b37 @0x10000240
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x60)))) = t75;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a870;
    // b38 @0x10000250
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t77 = sub_16e2dc(__entry_x26, __entry_x27, 0x430cc, 0x21b, /*undef*/0x0, 0x27a, t76, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t77;
    // b39 @0x10000260
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t78 + 0x68)))) = t77;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a8a0;
    // b40 @0x10000270
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t79 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1c3, 0x21b, /*undef*/0x0, 0x27a, t78, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t79;
    // b41 @0x10000280
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x70)))) = t79;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a8d0;
    // b42 @0x10000290
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x412d2, 0x21b, /*undef*/0x0, 0x27a, t80, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t81;
    // b43 @0x100002a0
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t82 + 0x78)))) = t81;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a900;
    // b44 @0x100002b0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t83 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f728, 0x21b, /*undef*/0x0, 0x27a, t82, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t83;
    // b45 @0x100002c0
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t84 + 0x80)))) = t83;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a930;
    // b46 @0x100002d0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t85 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e4a0, 0x21b, /*undef*/0x0, 0x27a, t84, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t85;
    // b47 @0x100002e0
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x88)))) = t85;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a960;
    // b48 @0x100002f0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t87 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d57a, 0x21b, /*undef*/0x0, 0x27a, t86, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t87;
    // b49 @0x10000300
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t88 + 0x90)))) = t87;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a990;
    // b50 @0x10000310
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t89 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f74f, 0x21b, /*undef*/0x0, 0x27a, t88, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t89;
    // b51 @0x10000320
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t90 + 0x98)))) = t89;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a9c0;
    // b52 @0x10000330
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t91 = sub_16e2dc(__entry_x26, __entry_x27, 0x425dc, 0x21b, /*undef*/0x0, 0x27a, t90, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t91;
    // b53 @0x10000340
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t92 + 0xa0)))) = t91;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a9f0;
    // b54 @0x10000350
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t93 = sub_16e2dc(__entry_x26, __entry_x27, 0x40c45, 0x21b, /*undef*/0x0, 0x27a, t92, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t93;
    // b55 @0x10000360
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t94 + 0xa8)))) = t93;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208aa20;
    // b56 @0x10000370
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t95 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f810, 0x21b, /*undef*/0x0, 0x27a, t94, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t95;
    // b57 @0x10000380
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t96 + 0xb0)))) = t95;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208aa50;
    // b58 @0x10000390
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t97 = sub_16e2dc(__entry_x26, __entry_x27, 0x408b7, 0x21b, /*undef*/0x0, 0x27a, t96, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t97;
    // b59 @0x100003a0
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t98 + 0xb8)))) = t97;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208aa80;
    // b60 @0x100003b0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t99 = sub_16e2dc(__entry_x26, __entry_x27, 0x41a38, 0x21b, /*undef*/0x0, 0x27a, t98, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t99;
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0xc0)))) = t99;
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208aac0;
    t0 = 0xe;
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x27a;
    t3 = 0x1;
    t4 = 0x19;
  } else {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208aac0;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x51;
    t2 = t33;
    t3 = t4 = 0x0; /* t3, t4: never set up on this edge */
  }
  // b9 @0x10000080
  t34 = sub_16e2dc(__entry_x26, __entry_x27, 0x4726c, t0, t1, t2, t3, t4);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208aae0;
  // b11 @0x100000a0
  _cse18 = __entry_x25 + 0xf0;
  t36 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37;
  _cse20 = __entry_x25 + 0xd8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t38;
  _cse22 = __entry_x25 + 0xe8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t39;
  _cse24 = __entry_x25 + 0xf8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t36 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t36 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t36 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t36 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t36 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t36 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t36 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t36 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t36 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t36 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t36 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t36;
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t49 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
  _cse25 = t40 + 0x10;
  t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %281 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%279)), const:i64(0x3)), const:i64(0x63000000))");
}
