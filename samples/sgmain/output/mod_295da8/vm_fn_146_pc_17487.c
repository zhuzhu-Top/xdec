#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;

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
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t20 | t21;
  // b2 @0x10000010
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t22 - 0xc)))) = (uint32_t)(t20);
  (*(uint64_t*)((uint64_t*)((t22 - 0x18)))) = t20;
  (*(uint64_t*)((uint64_t*)((t22 - 0x20)))) = t20;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((t22 - 0x28)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((t22 - 0x30)))) = t20;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t20;
  if ((t20 | t21) == 0x0) {
    goto L_0x10000060;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22 - 0xc;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620445b0;
  // b10 @0x10000090
  t23 = sub_16e220(__entry_x27, 0xfffffffffffffff4, t22 - 0xc, 0x8, 0x12, 0x170cd4, 0x2, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620445b0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ef760;
  // b12 @0x100000b0
  _cse9 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t25 - 0xd0;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x18)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x28)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x38)))) = t29;
  _cse10 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x48)))) = t30;
  _cse12 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x58)))) = t31;
  _cse14 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x68)))) = t32;
  _cse16 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620445b0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
  // b14 @0x100000d0
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t51 - 0x8)))) = t52;
  goto L_0x100000f0;
L_0x10000060:
  // b7 @0x10000060
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22 - 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044c90;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
  t24 = sub_16e220(__entry_x27, 0x0, t20, t20, t20, 0x17ca50, t22, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044c90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bddd0;
  // b13 @0x100000c0
  _cse18 = __entry_x25 + 0x70;
  t38 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t38 - 0xb0;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x18)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x28)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x38)))) = t42;
  _cse19 = __entry_x25 + 0xc8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x48)))) = t43;
  _cse21 = __entry_x25 + 0xd8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x58)))) = t44;
  _cse23 = __entry_x25 + 0xe8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x68)))) = t45;
  _cse25 = __entry_x25 + 0xf8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x78)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t49;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62044c90;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b15 @0x100000e0
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t53 != 0x0) {
    // b17 @0x10000100
    // b21 @0x10000140
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t55 == 0x0) {
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdec0;
      t0 = 0x0; /* t0: never set up on this edge */
      t1 = 0xc;
      t2 = 0x19;
      t3 = 0x292;
      goto L_0x10000150;
    }
    // b25 @0x10000180
    // b29 @0x100001c0
    t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t75 = (*(uint64_t*)((uint64_t*)((t55 + t74))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t75;
    // b30 @0x100001d0
    if (t75 != 0x0) {
      // b31 @0x100001e0
      // b33 @0x10000200
      t76 = (*(uint64_t*)((uint64_t*)((t53 + t74))));
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t76 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bde70;
      // b35 @0x10000220
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t77 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cad, 0x1a, /*undef*/0x0, 0xb8, /*undef*/0x0, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t77;
      t78 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t78 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdea0;
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdea0;
      _cse27 = __entry_x25 + 0xd0;
      t79 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse27))) + t78, (*(uint64_t*)((uint64_t*)(_cse27))), 0x0, t78, 0x6, 0x8);
      if (t79 == 0x0) {
        // b37 @0x10000240
        _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %569 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%567)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b38 @0x10000250
      t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t79)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t79;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %577 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%575)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdec0;
      t0 = t74;
      t1 = 0x9;
      t2 = 0x9;
      t3 = 0x1f9;
      goto L_0x10000150;
    }
    goto L_0x100001f0;
  }
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdec0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0xe;
  t2 = 0x18;
  t3 = 0x181aa8;
L_0x10000150:
  // b22 @0x10000150
  _cse29 = __entry_x25 + 0xf0;
  t56 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t57;
  _cse31 = __entry_x25 + 0xd8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t58;
  _cse33 = __entry_x25 + 0xe8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t59;
  _cse35 = __entry_x25 + 0xf8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t56 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t56 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t56 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t56 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t56 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t56 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t56 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t56 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t56 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t56 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t56 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t56;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t69 = sub_16e25c(__entry_x27, t0, 0x0, t1, /*undef*/0x0, t2, /*undef*/0x0, t3);
  _cse36 = t60 + 0x10;
  t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %458 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%456)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000f0:
  // b16 @0x100000f0
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t54 != 0x0) {
    // b19 @0x10000120
    // b23 @0x10000160
    (*(uint32_t*)((uint32_t*)((t54 + t52)))) = (uint32_t)(t52);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ef7b0;
    t4 = 0x292;
    t5 = t52;
    t6 = 0x0;
  } else {
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ef7b0;
    t4 = 0x3;
    t5 = t51;
    t6 = 0x1e;
  }
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ef7b0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t71 = sub_161474(__entry_x28, __entry_x27, 0xbc, t4, /*undef*/0x0, 0x18, t5, t6);
  if (t71 == 0x0) {
    goto L_0x100001a0;
  }
  // b28 @0x100001b0
  t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t71)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t71;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %494 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%492)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001a0:
  // b27 @0x100001a0
  _cse37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %486 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%484)), const:i64(0x3)), const:i64(0x63000000))");
}
