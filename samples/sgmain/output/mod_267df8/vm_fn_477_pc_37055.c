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
  uint64_t t36, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35;
  uint32_t t37;
  uint8_t t53;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62090c00;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e2dc(__entry_x26, __entry_x27, 0x43c94, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t18;
  // b2 @0x10000010
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t20 = (*(uint64_t*)((uint64_t*)((t18 + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t20;
  // b3 @0x10000020
  if (t20 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62090c50;
  // b6 @0x10000050
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e2dc(__entry_x26, __entry_x27, 0x43c9c, /*undef*/0x0, /*undef*/0x0, 0x18, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21;
  // b8 @0x10000070
  t37 = (*(uint32_t*)((uint32_t*)((t21 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t37;
  // b9 @0x10000080
  if (t37 != 0x0) {
    goto L_0x100000a0;
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62090ca0;
  // b12 @0x100000b0
  t38 = sub_16e220(__entry_x27, 0x0, 0x182308, (uint64_t)(t37), 0x18, 0x187, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62090ca0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a520;
  // b13 @0x100000c0
  _cse9 = __entry_x25 + 0x70;
  t39 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t39 - 0xb0;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x18)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x28)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x38)))) = t43;
  _cse10 = __entry_x25 + 0xc8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x48)))) = t44;
  _cse12 = __entry_x25 + 0xd8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x58)))) = t45;
  _cse14 = __entry_x25 + 0xe8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x68)))) = t46;
  _cse16 = __entry_x25 + 0xf8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x78)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t50;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62090ca0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t51 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a530;
  // b14 @0x100000d0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t52 = sub_16e2dc(__entry_x26, __entry_x27, 0x42d4c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t52;
  // b15 @0x100000e0
  t53 = (*(uint8_t*)((uint8_t*)((t52 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t53;
  // b16 @0x100000f0
  if (t53 == 0x1) {
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a580;
    // b19 @0x10000120
    t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x42d54, (uint64_t)(t53), 0x18, 0x187, 0x17a1f4);
    // b21 @0x10000140
    t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t57 = (*(uint64_t*)((uint64_t*)((t54 + t56))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a5b0;
    // b23 @0x10000160
    _cse18 = __entry_x25 + 0xf0;
    t59 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xc8;
    t60 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t60;
    _cse20 = __entry_x25 + 0xd8;
    t61 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t61;
    _cse22 = __entry_x25 + 0xe8;
    t62 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t62;
    _cse24 = __entry_x25 + 0xf8;
    t63 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((t59 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t59)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((t59 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((t59 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((t59 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((t59 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((t59 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t59 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((t59 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t59 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((t59 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t59 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t71;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t59;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t72 = sub_16e25c(__entry_x27, t56, 0x18, /*undef*/0x0, /*undef*/0x0, t57);
    _cse25 = t63 + 0x10;
    t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %442 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%440)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a5c0;
  // b20 @0x10000130
  t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x3262b, (uint64_t)(t53), 0x18, 0x6);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55;
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t58 | 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a610;
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a610;
  t74 = sub_161474(__entry_x28, __entry_x27, 0x1d, 0xa, t58 | 0x1, 0x19, 0x0, 0x0);
  if (t74 == 0x0) {
    // b25 @0x10000180
    _cse26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %458 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%456)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b26 @0x10000190
  t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t74;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %466 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%464)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000a0:
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62090ff0;
  t0 = 0x0;
  t1 = 0x187594;
  t2 = t37;
  t3 = 0x18;
  t4 = 0x37;
  goto L_0x10000060;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62090ff0;
  t0 = t19;
  t1 = 0x0;
  t2 = 0x3c;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x18;
L_0x10000060:
  // b7 @0x10000060
  _cse27 = __entry_x25 + 0xf0;
  t22 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  _cse30 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24;
  _cse32 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
  _cse34 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t22 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t22 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t22 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t22 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t22 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t22 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t22 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t22 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t22 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t22 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t22 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t22 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t22;
  t35 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4);
  _cse35 = t26 + 0x10;
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
}
