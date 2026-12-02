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
  uint64_t t36, t37, t38, t39, t40, t41, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34;
  uint8_t t42, t59;
  uint32_t t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;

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
  t22 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t22;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b3 @0x10000020
  if (t22 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b0c80;
  // b6 @0x10000050
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x45bdc, /*undef*/0x0, /*undef*/0x0, 0x1a, /*undef*/0x0, 0x21b);
  // b8 @0x10000070
  t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t40 = (*(uint64_t*)((uint64_t*)((t23 + t39))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t40;
  // b9 @0x10000080
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t40 ^ t41;
  // b10 @0x10000090
  if ((t40 ^ t41) == 0x0) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b1020;
    t0 = t39;
    t1 = 0x36;
    t2 = 0x8;
    t3 = 0x181aa8;
    goto L_0x10000060;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b14 @0x100000d0
  t42 = (*(uint8_t*)((uint8_t*)(((t40 ^ t41) + t39))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b0d00;
  // b15 @0x100000e0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e220(__entry_x27, 0xd0, 0x1e5, (uint64_t)(t42), t40 ^ t41, 0x12, /*undef*/0x0, 0x206);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b0d00;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab120;
  // b16 @0x100000f0
  _cse9 = __entry_x25 + 0x70;
  t44 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t44 - 0x80;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x18)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x28)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x38)))) = t48;
  _cse10 = __entry_x25 + 0xc8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x48)))) = t49;
  _cse12 = __entry_x25 + 0xd8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x58)))) = t50;
  _cse14 = __entry_x25 + 0xe8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x68)))) = t51;
  _cse16 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t55;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620b0d00;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  // b18 @0x10000110
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t57 != 0x0) {
    // b19 @0x10000120
    // b21 @0x10000140
    t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t59 = (*(uint8_t*)((uint8_t*)((t57 + t58))));
    // b23 @0x10000160
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)((uint32_t)(((uint64_t)(t59) & 0x3f))) & 0xffffffff) * 0x78;
    // b26 @0x10000190
    // b27 @0x100001a0
    // b28 @0x100001b0
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((((uint64_t)(t59) & 0x3f) * 0x1e0) + t57) + 0x1;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x77f;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t58;
    // b31 @0x100001e0
    t4 = 0x0;
    goto L_0x100001f0;
  }
  goto L_0x10000130;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b1020;
  t0 = 0x18;
  t1 = 0x3c;
  t2 = 0x1a;
  t3 = 0x17b6c0;
L_0x10000060:
  // b7 @0x10000060
  _cse18 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse21 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse23 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse25 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse25)));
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
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e25c(__entry_x27, t0, 0x0, t1, /*undef*/0x0, t2, /*undef*/0x0, t3);
  _cse26 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %185 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%183)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000130:
  // b20 @0x10000130
  t4 = 0x19;
  t5 = 0x3c;
  t6 = 0x0; /* t6: never set up on this edge */
  t7 = 0x18;
  t8 = 0x180ec0;
L_0x10000150:
  // b22 @0x10000150
  t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab510;
  // b24 @0x10000170
  _cse27 = __entry_x25 + 0xf0;
  t62 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60 | t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t61;
  _cse28 = __entry_x25 + 0xd8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t63;
  _cse30 = __entry_x25 + 0xe8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t64;
  _cse32 = __entry_x25 + 0xf8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse32)));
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
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t62 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t62 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t62 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t62 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t62 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t62;
  t74 = sub_16e25c(__entry_x27, t4, 0x0, t5, t6, t7, t61, t8);
  _cse33 = t65 + 0x10;
  t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %437 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%435)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001f0:
    // b32 @0x100001f0
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t57 + t76;
    // b33 @0x10000200
    t77 = (*(uint32_t*)((uint32_t*)(((t57 + t76) + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t77;
    // b34 @0x10000210
    if (t77 != 0x77f) {
      // b35 @0x10000220
      // b37 @0x10000240
      goto L_0x10000260;
    } else {
      // b36 @0x10000230
      // b38 @0x10000250
      t78 = (*(uint32_t*)((uint32_t*)(((t57 + t76) + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t78;
      // b40 @0x10000270
      if (t78 != 0x77f) {
        // b42 @0x10000290
        // b46 @0x100002d0
        t79 = (*(uint32_t*)((uint32_t*)(((t57 + t76) + 0x9))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t79;
        // b47 @0x100002e0
        if (t79 != 0x77f) {
          // b48 @0x100002f0
          // b50 @0x10000310
          t80 = (*(uint32_t*)((uint32_t*)(((t57 + t76) + 0xd))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t80;
          // b51 @0x10000320
          if (t80 != 0x77f) {
            // b52 @0x10000330
            // b54 @0x10000350
            t81 = (*(uint32_t*)((uint32_t*)(((t57 + t76) + 0x5))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t81;
            // b55 @0x10000360
            if (t81 <= 0x77f) {
              // b56 @0x10000370
              // b58 @0x10000390
              t82 = (*(uint32_t*)((uint32_t*)(((t57 + t76) + 0x9))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t82;
              // b59 @0x100003a0
              if (t81 != t82) {
                // b60 @0x100003b0
                // b62 @0x100003d0
                t83 = (*(uint32_t*)((uint32_t*)(((t57 + t76) + 0xd))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t83;
                // b63 @0x100003e0
                if (t81 != t83) {
                  // b64 @0x100003f0
                  // b66 @0x10000410
                  t84 = (*(uint32_t*)((uint32_t*)(((t57 + t76) + 0x9))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t84;
                  // b67 @0x10000420
                  if (t84 <= 0x77f) {
                    // b68 @0x10000430
                    // b70 @0x10000450
                    t85 = (*(uint32_t*)((uint32_t*)(((t57 + t76) + 0xd))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t85;
                    // b71 @0x10000460
                    if (t84 != t85) {
                      // b72 @0x10000470
                      // b74 @0x10000490
                      t86 = (*(uint32_t*)((uint32_t*)(((t57 + t76) + 0xd))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t86;
                      // b75 @0x100004a0
                      if (t86 <= 0x77f) {
                        // b76 @0x100004b0
                        // b78 @0x100004d0
                        if (0x780 <= (((uint64_t)((uint32_t)(((uint64_t)(t59) & 0x3f))) & 0xffffffff) * 0x78)) {
                          // b79 @0x100004e0
                          // b81 @0x10000500
                          t4 = 0x290;
                          goto L_0x10000260;
                        } else {
                          // b80 @0x100004f0
                          // b82 @0x10000510
                          t87 = (*(uint32_t*)((uint32_t*)(((((((uint64_t)(t59) & 0x3f) * 0x1e0) + t57) + 0x1) + t76))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t87;
                          // b83 @0x10000520
                          if (t87 <= 0x77f) {
                            // b84 @0x10000530
                            // b86 @0x10000550
                            // b87 @0x10000560
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x77f - (int64_t)((int32_t)(t87));
                            // b88 @0x10000570
                            if ((0x77f - (int64_t)((int32_t)(t87))) != t76) {
                              // b89 @0x10000580
                              t4 = 0x77f - (int64_t)((int32_t)(t87));
                              goto L_0x10000260;
                            } else {
                              // b90 @0x10000590
                              // b91 @0x100005a0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t57 + t76) - 0x7a7;
                              t4 = 0x77f - (int64_t)((int32_t)(t87));
                              _cse34 = t57 + t76;
                              t5 = _cse34;
                              t6 = 0xfffffffffffff859;
                              t7 = _cse34 - 0x7a7;
                              t8 = 0x221;
                              goto L_0x10000150;
                            }
                          }
                          // b85 @0x10000540
                          t4 = 0x18;
                          goto L_0x10000260;
                        }
                      }
                      // b77 @0x100004c0
                      t4 = 0x1fa;
                      goto L_0x10000260;
                    } else {
                      // b73 @0x10000480
                      t4 = 0x1fa;
                      goto L_0x10000260;
                    }
                  }
                  // b69 @0x10000440
                  t4 = 0x1fa;
                  goto L_0x10000260;
                } else {
                  // b65 @0x10000400
                  t4 = 0x1fa;
                  goto L_0x10000260;
                }
              }
              // b61 @0x100003c0
              t4 = 0x1fa;
              goto L_0x10000260;
            } else {
              // b57 @0x10000380
              t4 = 0x1fa;
              goto L_0x10000260;
            }
          }
          // b53 @0x10000340
          t4 = 0x0;
          goto L_0x10000260;
        } else {
          // b49 @0x10000300
          t4 = 0x0;
          goto L_0x10000260;
        }
      }
      // b43 @0x100002a0
      t4 = 0x0;
L_0x10000260:
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t76 + 0x1;
      // b41 @0x10000280
      if ((t76 + 0x1) != 0x780) {
        // b44 @0x100002b0
        continue;
      } else {
        // b45 @0x100002c0
        t5 = 0x26;
        t6 = 0x1;
        t7 = 0x1d;
        t8 = 0x292;
        goto L_0x10000150;
      }
    }
  }
}
