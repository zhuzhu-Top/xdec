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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint32_t t78;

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
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t22;
  // b3 @0x10000020
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t24 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  if ((t22 | t23) == 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e550;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x0;
    t2 = 0x24;
    t3 = t22;
    t4 = 0x1b;
    t5 = t23;
    t6 = 0x292;
    goto L_0x10000060;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t38 != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
    // b14 @0x100000d0
    if (t38 != t24) {
      // b15 @0x100000e0
      // b17 @0x10000100
      t39 = (*(uint64_t*)((uint64_t*)((t24 + t22))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t39;
      // b18 @0x10000110
      (*(uint64_t*)((uint64_t*)((t38 + t22)))) = t39;
      // b19 @0x10000120
      (*(uint64_t*)((uint64_t*)((t38 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
      goto L_0x10000130;
    }
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e550;
    t0 = t38;
    t1 = 0x293;
    t2 = 0x292;
    t3 = 0x187594;
    t4 = 0x1;
    t5 = 0x19;
    t6 = 0x206;
    goto L_0x10000060;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e550;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x22;
  t3 = t22;
  t4 = 0x1a;
  t5 = t23;
  t6 = 0x292;
  goto L_0x10000060;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e550;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x26;
  t3 = t22;
  t4 = 0x19;
  t5 = t23;
  t6 = 0x179d00;
L_0x10000060:
  // b7 @0x10000060
  _cse9 = __entry_x25 + 0xf0;
  t25 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse11 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22 | t23;
  _cse12 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t26;
  _cse14 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t25 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t25 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t25 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t25 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t25 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t25;
  t36 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse15 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000130:
  // b20 @0x10000130
  if (t39 != 0x0) {
    // b21 @0x10000140
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((t39 + 0x8)))) = t38;
  } else {
    // b22 @0x10000150
  }
  // b24 @0x10000170
  t40 = (*(uint64_t*)((uint64_t*)(((t22 | t23) + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t40;
  // b25 @0x10000180
  if (t40 != t24) {
    // b27 @0x100001a0
    goto L_0x100001c0;
  }
  // b26 @0x10000190
  // b28 @0x100001b0
  t41 = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t41;
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t22 | t23) + 0x10;
  goto L_0x10000200;
L_0x100001c0:
  // b29 @0x100001c0
  t42 = (*(uint64_t*)((uint64_t*)((t38 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42;
  if (t42 != 0x0) {
    // b31 @0x100001e0
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((t42 + t22)))) = t38;
    // b38 @0x10000250
    t43 = (*(uint64_t*)((uint64_t*)((t38 + t22))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t43;
    t7 = t43;
  } else {
    // b32 @0x100001f0
    t7 = t42;
  }
  // b35 @0x10000220
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) != 0x0) {
    // b40 @0x10000270
    goto L_0x100002b0;
  }
  // b39 @0x10000260
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t40 + 0x8;
  t7 = t40 + 0x8;
  goto L_0x10000290;
L_0x10000200:
  // b33 @0x10000200
  if (t41 == t24) {
    // b36 @0x10000230
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((t38 + 0x8)))) = t38;
    // b45 @0x100002c0
    t7 = (t22 | t23) + 0x10;
  } else {
    // b37 @0x10000240
    t7 = (t22 | t23) + 0x10;
  }
L_0x10000290:
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t22)))) = t38;
L_0x100002b0:
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((t24 + 0x8)))) = t22;
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((t24 + t22)))) = t22;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e530;
  // b47 @0x100002e0
  _cse16 = t22 | t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse16;
  t44 = sub_16e220(__entry_x27, 0x0, _cse16, t22, _cse16, t7, t22, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200e530;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000690;
  t8 = 0x186768;
  while (true) {
    // b48 @0x100002f0
    _cse17 = __entry_x25 + 0x70;
    t45 = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t45 - 0xb0;
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x8)))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x18)))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x28)))) = t48;
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x38)))) = t49;
    _cse18 = __entry_x25 + 0xc8;
    t50 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
    _cse20 = __entry_x25 + 0xd8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
    _cse22 = __entry_x25 + 0xe8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
    _cse24 = __entry_x25 + 0xf8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t56;
    (*(uint64_t*)((uint64_t*)(_cse25))) = t45;
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, t8);
    // b49 @0x10000300
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t58 != 0x0) {
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620006c0;
      // b52 @0x10000330
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t59 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a50, /*undef*/0x0, /*undef*/0x0, 0x18, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t59;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620006e0;
      // b54 @0x10000350
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t75 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a75, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t75;
      // b55 @0x10000360
      // b56 @0x10000370
      t76 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76 | t77;
      // b57 @0x10000380
      t78 = (*(uint32_t*)((uint32_t*)((t77 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t78;
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t77 + t76))));
      // b59 @0x100003a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t78) & 0x100;
      // b60 @0x100003b0
      if ((uint32_t)(((uint64_t)(t78) & 0x100)) == 0x0) {
        // b61 @0x100003c0
        // b63 @0x100003e0
        t79 = (*(uint64_t*)((uint64_t*)(((t76 | t77) + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79;
        if (t79 != 0x0) {
          // b65 @0x10000400
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000810;
          // b68 @0x10000430
          t80 = sub_16e220(__entry_x27, 0x8, 0x0, 0x10, t76 | t77, t79, 0x19, 0x1c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000810;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000690;
          t8 = 0x0; /* t8: never set up on this edge */
          continue;
        } else {
          // b66 @0x10000410
          goto L_0x100003f0;
        }
      }
      // b62 @0x100003d0
L_0x100003f0:
      // b64 @0x100003f0
      // b67 @0x10000420
      if ((uint32_t)(((uint64_t)(t78) & 0x100)) == 0x0) {
        // b69 @0x10000440
        // b71 @0x10000460
        t81 = (*(uint64_t*)((uint64_t*)(((t76 | t77) + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81;
        if (t81 != 0x0) {
          // b73 @0x10000480
          // b76 @0x100004b0
          t82 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t82;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t76 | t75;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620008b0;
          // b79 @0x100004e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620008b0;
          t83 = sub_1618dc(__entry_x28, __entry_x27, t82 + t76, t82, 0x0, t76, t76, t75);
          if (t83 == 0x0) {
            // b82 @0x10000510
            _cse26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %767 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%765)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b83 @0x10000520
          t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t83)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t83;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %775 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%773)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b74 @0x10000490
        goto L_0x10000470;
      } else {
        // b70 @0x10000450
L_0x10000470:
        // b72 @0x10000470
        // b75 @0x100004a0
        if ((uint32_t)(((uint64_t)(t78) & 0x200)) == 0x0) {
          // b77 @0x100004c0
          // b80 @0x100004f0
          t84 = (*(uint64_t*)((uint64_t*)(((t76 | t77) + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t84;
          if (t84 != 0x0) {
            // b84 @0x10000530
            // b87 @0x10000560
            t88 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t88;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t76 | t75;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000950;
            // b89 @0x10000580
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000950;
            t90 = sub_1618dc(__entry_x28, __entry_x27, t88 + t76, t88, 0x0, t76, t76, t75);
            if (t90 == 0x0) {
              // b92 @0x100005b0
              _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %859 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%857)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b93 @0x100005c0
            t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t90)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t90;
            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %867 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%865)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b85 @0x10000540
          goto L_0x10000500;
        } else {
          goto L_0x100004d0;
        }
      }
    } else {
      goto L_0x10000320;
    }
  }
L_0x10000320:
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000770;
  // b53 @0x10000340
  _cse28 = __entry_x25 + 0xf0;
  t60 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t61;
  _cse30 = __entry_x25 + 0xd8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t62;
  _cse32 = __entry_x25 + 0xe8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t63;
  _cse34 = __entry_x25 + 0xf8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t60 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t60 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t60 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t60 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t60 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t60 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t60 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t60 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t60 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t60 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t60 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t60;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t73 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xd, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse35 = t64 + 0x10;
  t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %577 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%575)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004d0:
  // b78 @0x100004d0
L_0x10000500:
  // b81 @0x10000500
  t85 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t76 | t75;
  // b86 @0x10000550
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t76 | (t76 | t77);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000740;
  // b88 @0x10000570
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000740;
  t89 = sub_1618dc(__entry_x28, __entry_x27, t85 + t76, t85, 0x0, t76, t76 | t77, t75);
  if (t89 == 0x0) {
    // b90 @0x10000590
    _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %841 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%839)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b91 @0x100005a0
  t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t89)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t89;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %849 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%847)), const:i64(0x3)), const:i64(0x63000000))");
}
