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
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;
#include "xdec_helpers.h"

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37;
  uint32_t t39;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xc0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t20 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f45b0;
    t0 = 0xf;
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x19;
    t3 = 0x292;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t20;
  // b11 @0x100000a0
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4500;
  // b13 @0x100000c0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b854, /*undef*/0x0, /*undef*/0x0, 0x19, t20, 0x221);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t36;
  // b15 @0x100000e0
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t39 = (*(uint32_t*)((uint32_t*)((t36 + t38))));
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = t39;
  // b18 @0x10000110
  if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))) ? 0x1 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))) ? 0x1 : !((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))) {
    // b19 @0x10000120
    // b21 @0x10000140
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t42 + 0x24))));
    // b22 @0x10000150
    if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))) ? 0x1 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))) ? 0x1 : !((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))) {
      // b23 @0x10000160
      // b25 @0x10000180
      t43 = (*(uint64_t*)((uint64_t*)((t42 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t43;
      // b26 @0x10000190
      if (t43 != 0x0) {
        // b28 @0x100001b0
        // b29 @0x100001c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t38))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4630;
        // b30 @0x100001d0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t44 = sub_16e2dc(__entry_x26, __entry_x27, 0x68034, 0x19, 0x9, 0x21b, /*undef*/0x0, 0x1);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t44;
        // b31 @0x100001e0
        (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f4660;
        // b32 @0x100001f0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x6805c, /*undef*/0x0, /*undef*/0x0, 0x1db);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t45;
        // b33 @0x10000200
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
        goto L_0x10000210;
      }
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f45b0;
      t0 = 0x1a;
      t1 = 0x0;
      t2 = 0x17a1f4;
      t3 = 0x1;
      goto L_0x10000040;
    }
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f45b0;
    t0 = t36;
    t1 = 0x0;
    t2 = t39;
    t3 = 0x1;
    goto L_0x10000040;
  }
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f45b0;
  t0 = t36;
  t1 = 0x0;
  t2 = t39;
  t3 = 0x1;
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f45b0;
  t0 = 0x11;
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x18;
  t3 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b86c, t0, t1, t2, /*undef*/0x0, t3);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f45d0;
  // b8 @0x10000070
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620f45d0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  // b10 @0x10000090
  _cse9 = __entry_x25 + 0x70;
  t23 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t23 - 0xb0;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x18)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x28)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x38)))) = t27;
  _cse10 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x48)))) = t28;
  _cse12 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x58)))) = t29;
  _cse14 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x68)))) = t30;
  _cse16 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620f45d0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t37 == 0x0) {
    // b16 @0x100000f0
    _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %229 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%227)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b17 @0x10000100
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t37;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %237 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%235)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
  // b34 @0x10000210
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))))) == 0x1) {
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t45;
    t4 = t45;
    t5 = 0x1c;
    t6 = 0x18;
  } else {
    t4 = 0x1d;
    t5 = 0x0; /* t5: never set up on this edge */
    t6 = 0x1;
  }
  // b35 @0x10000220
  // b37 @0x10000240
  _cse19 = (__entry_x24 + 0x4);
  (*(uint32_t*)((uint32_t*)(_cse19))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse19)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f46c0;
  // b38 @0x10000250
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_16e220(__entry_x27, t4, 0x17194c, t5, 0x1, t6, /*undef*/0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620f46c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62077c30;
  // b39 @0x10000260
  _cse20 = __entry_x25 + 0x70;
  t47 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t47 - 0x80;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x18)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x28)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x38)))) = t51;
  _cse21 = __entry_x25 + 0xc8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x48)))) = t52;
  _cse23 = __entry_x25 + 0xd8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x58)))) = t53;
  _cse25 = __entry_x25 + 0xe8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x68)))) = t54;
  _cse27 = __entry_x25 + 0xf8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x78)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t58;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t47;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x620f46c0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t59 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62077c40;
  // b40 @0x10000270
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_16e2dc(__entry_x26, __entry_x27, 0x5932c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  // b41 @0x10000280
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t60 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b42 @0x10000290
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
  // b43 @0x100002a0
  _cse29 = (__entry_x24 + 0x4);
  (*(uint32_t*)((uint32_t*)(_cse29))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fneg32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse29))))))))));
  // b44 @0x100002b0
  if (!(xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))) ? 0x1 : !((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))) {
    // b46 @0x100002d0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
  }
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62077cb0;
  // b47 @0x100002e0
  _cse30 = __entry_x25 + 0xf0;
  t61 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xc8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t62;
  _cse32 = __entry_x25 + 0xd8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t63;
  _cse34 = __entry_x25 + 0xe8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t64;
  _cse36 = __entry_x25 + 0xf8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t61 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t61 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t61 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t61 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t61 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t61 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t61 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t61 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t61 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t61 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t61 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t61;
  t74 = sub_16e25c(__entry_x27, 0x187594, 0x17ff08, 0x13a, 0x249, 0x0, 0x163);
  _cse37 = t65 + 0x10;
  t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %533 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%531)), const:i64(0x3)), const:i64(0x63000000))");
}
