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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t83, t84, t85;
  uint64_t t86, t87, t88, t90, t91, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35;
  uint32_t t56, t82, t89;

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
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23;
  // b2 @0x10000010
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t24 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t25 = (*(uint64_t*)((uint64_t*)((t24 + t23))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t25;
  // b7 @0x10000060
  if (t25 == 0x0) {
    // b10 @0x10000090
    t0 = t23;
    t1 = 0x21;
    t2 = 0x1b;
    t3 = 0x1f9;
    goto L_0x10000050;
  }
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047990;
  // b11 @0x100000a0
  _cse9 = t23 | t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e220(__entry_x27, 0x0, _cse9, t23, _cse9, 0x1b, /*undef*/0x0, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047990;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62058d60;
  // b12 @0x100000b0
  _cse10 = __entry_x25 + 0x70;
  t41 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t41 - 0x80;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x18)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x28)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x38)))) = t45;
  _cse11 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
  _cse13 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
  _cse15 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
  _cse17 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62047990;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b13 @0x100000c0
  t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t54 | t55;
  // b14 @0x100000d0
  t56 = (*(uint32_t*)((uint32_t*)((t55 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t56;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t54;
  // b16 @0x100000f0
  if (0x1 <= (int32_t)(t56)) {
    // b17 @0x10000100
    // b19 @0x10000120
    t57 = (*(uint64_t*)((uint64_t*)(((t54 | t55) + t54))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (int64_t)((int32_t)(t56));
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54;
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xffffffffffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x5;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t54;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t54;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t54;
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54;
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t54;
    // b28 @0x100001b0
    goto L_0x100001c0;
  }
  goto L_0x10000110;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x24;
  t2 = 0x19;
  t3 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047b90;
  // b8 @0x10000070
  _cse19 = __entry_x25 + 0xf0;
  t26 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse20 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27;
  _cse21 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t28;
  _cse23 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t26 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t26 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t26 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t26 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t26 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t26 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t26 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t26 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t26 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t26 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t26;
  t38 = sub_16e25c(__entry_x27, t0, 0x0, t1, t23, t2, t23, t3);
  _cse24 = t29 + 0x10;
  t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %199 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%197)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62059220;
  t4 = t56;
  t5 = 0x249;
  t6 = t54;
  t7 = 0x1;
  t8 = 0xd0;
  t9 = 0x1a;
L_0x10000130:
  // b20 @0x10000130
  _cse25 = __entry_x25 + 0xf0;
  t58 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xc8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t59;
  _cse28 = __entry_x25 + 0xd8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t60;
  _cse30 = __entry_x25 + 0xe8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t61;
  _cse32 = __entry_x25 + 0xf8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t58 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t58 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t58 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t58 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t58 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t58 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t58 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t58 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t58 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t58 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t58 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t58 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t70;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t58;
  t71 = sub_16e25c(__entry_x27, t4, t5, 0x1a, t6, t7, t8, t9);
  _cse33 = t62 + 0x10;
  t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %426 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%424)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001c0:
    // b29 @0x100001c0
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b30 @0x100001d0
    t74 = (*(uint64_t*)((uint64_t*)((t57 + (t73 << 0x3)))));
    // b31 @0x100001e0
    if (t74 != 0x0) {
      // b32 @0x100001f0
      // b34 @0x10000210
      t75 = (*(uint64_t*)((uint64_t*)((t74 + t54))));
      // b36 @0x10000230
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t54 | t77;
      t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54 | t78;
      t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t54 | t79;
      // b38 @0x10000250
      if (t75 != 0x0) {
        // b40 @0x10000270
        // b44 @0x100002b0
        t82 = (*(uint32_t*)((uint32_t*)((t74 + 0x8))));
        // b46 @0x100002d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0xffffffffffffffff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t54 | t75;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t54 | t77;
        // b47 @0x100002e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t54 | t78;
        // b48 @0x100002f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t54 | t79;
        // b49 @0x10000300
      } else {
        // b41 @0x10000280
        goto L_0x10000220;
      }
    } else {
      // b33 @0x10000200
L_0x10000220:
      // b35 @0x10000220
      _cse34 = __entry_x25 + 0xe0;
      t76 = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)(_cse34))) = t76 + 0x1;
      // b37 @0x10000240
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t54 | t80;
      t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t54 | t81;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t54 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b39 @0x10000260
      if ((int64_t)((int64_t)((int32_t)(t56))) <= (int64_t)((t76 + 0x1))) {
        // b42 @0x10000290
        // b45 @0x100002c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62059220;
        t4 = 0x18ac04;
        t5 = 0x1c;
        t6 = t54 | t81;
        t7 = t54 | t80;
        t8 = 0x27;
        t9 = 0x9;
        goto L_0x10000130;
      } else {
        // b43 @0x100002a0
        continue;
      }
    }
L_0x10000310:
    // b50 @0x10000310
    _cse35 = __entry_x25 + 0x90;
    t83 = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t83 + 0x1;
    // b51 @0x10000320
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t54 | t84;
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54 | t85;
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t54 | t86;
    // b52 @0x10000330
    if ((int64_t)((int64_t)((int32_t)(t82))) <= (int64_t)((t83 + 0x1))) {
      // b53 @0x10000340
      goto L_0x10000220;
    } else {
      // b54 @0x10000350
      // b55 @0x10000360
      t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      t88 = (*(uint64_t*)((uint64_t*)((t87 + t54))));
    }
    // b56 @0x10000370
    if (t88 == 0x0) {
      // b57 @0x10000380
      // b59 @0x100003a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t84 + 0x1;
    } else {
      // b58 @0x10000390
      // b60 @0x100003b0
      t89 = (*(uint32_t*)((uint32_t*)((t88 + t54))));
      // b62 @0x100003d0
      if (t89 != 0x4) {
        // b64 @0x100003f0
        // b67 @0x10000420
        if (t89 == 0x1) {
          // b71 @0x10000460
          // b74 @0x10000490
          t91 = (*(uint64_t*)((uint64_t*)((t88 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t91;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54;
          // b77 @0x100004c0
          if ((int64_t)(t86) > (int64_t)(t91)) {
            // b80 @0x100004f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
          }
          // b79 @0x100004e0
          // b83 @0x10000520
          if ((int64_t)(t86) > (int64_t)(t91)) {
            // b86 @0x10000550
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t86;
          }
          // b85 @0x10000540
          // b88 @0x10000570
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t84 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          // b90 @0x10000590
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t54 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          // b91 @0x100005a0
        } else {
          // b72 @0x10000470
        }
      } else {
        // b65 @0x10000400
        // b68 @0x10000430
        t90 = (*(uint64_t*)((uint64_t*)((t88 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t90;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54;
        // b73 @0x10000480
        if ((int64_t)(t85) > (int64_t)(t90)) {
          // b76 @0x100004b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
        }
        // b75 @0x100004a0
        // b78 @0x100004d0
        if ((int64_t)(t85) > (int64_t)(t90)) {
          // b82 @0x10000510
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t85;
        }
        // b81 @0x10000500
        // b84 @0x10000530
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t84 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        // b87 @0x10000560
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t54 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        // b89 @0x10000580
      }
    }
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t87 + 0x8;
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t54 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t54 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    // b66 @0x10000410
    if (t75 != 0x0) {
      // b69 @0x10000440
      goto L_0x10000310;
    } else {
      // b70 @0x10000450
      goto L_0x10000220;
    }
  }
}
