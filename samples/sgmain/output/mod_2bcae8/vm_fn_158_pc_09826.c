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
  uint64_t t12, t13, t14, t15, t16, t18, t19, t20, t21, t22, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34;
  uint8_t t17, t23;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t3 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t3 - 0xc0;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t3))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x8)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x18)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x28)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x38)))) = t7;
  _cse1 = __entry_x25 + 0xc8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x48)))) = t8;
  _cse3 = __entry_x25 + 0xd8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x58)))) = t9;
  _cse5 = __entry_x25 + 0xe8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x68)))) = t10;
  _cse7 = __entry_x25 + 0xf8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x78)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t3;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62026630;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e2dc(__entry_x26, __entry_x27, 0x11134, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t16;
  // b2 @0x10000010
  t17 = (*(uint8_t*)((uint8_t*)((t16 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62026660;
  // b3 @0x10000020
  t18 = sub_16e2dc(__entry_x26, __entry_x27, 0x11135, (uint64_t)(t17), t16, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62026680;
  // b4 @0x10000030
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e2dc(__entry_x26, __entry_x27, 0x1114c, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t19;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b6 @0x10000050
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) == 0x0) {
    // b7 @0x10000060
    // b9 @0x10000080
    t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t21 = (*(uint64_t*)((uint64_t*)((t19 + t20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21;
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t20;
    if (t21 == 0x0) {
      goto L_0x100000d0;
    }
    // b13 @0x100000c0
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x70))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62026720;
    // b20 @0x10000130
    t25 = sub_16e2dc(__entry_x26, __entry_x27, 0x109f9, 0x8, t20, 0x70, 0x1ea, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62026740;
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62026740;
    _cse9 = __entry_x25 + 0xd0;
    t26 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse9))) + (*(uint64_t*)((uint64_t*)(__entry_x25))), (*(uint64_t*)((uint64_t*)(_cse9))), 0x0, (*(uint64_t*)((uint64_t*)(__entry_x25))));
    if (t26 == 0x0) {
      // b29 @0x100001c0
      _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t28 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %258 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%256)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b30 @0x100001d0
    t29 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t26)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t26;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %266 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%264)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000d0:
    // b14 @0x100000d0
    t0 = 0x4d;
    t1 = t20;
    goto L_0x10000100;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t23 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t22))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23;
  // b12 @0x100000b0
  t24 = (*(uint64_t*)((uint64_t*)((t19 + t22))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
  // b15 @0x100000e0
  if (t23 == 0x0) {
    goto L_0x10000120;
  }
  // b18 @0x10000110
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22;
  // b26 @0x10000190
  if (t24 != 0x0) {
    // b32 @0x100001f0
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62026990;
    // b41 @0x10000280
    t46 = sub_16e2dc(__entry_x26, __entry_x27, 0x109f9, 0x8, 0x0, 0x70, 0x0, 0x1ea);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t46;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620269b0;
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620269b0;
    _cse11 = __entry_x25 + 0xd0;
    t65 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse11))) + (*(uint64_t*)((uint64_t*)(__entry_x25))), (*(uint64_t*)((uint64_t*)(_cse11))), 0x0, (*(uint64_t*)((uint64_t*)(__entry_x25))));
    if (t65 == 0x0) {
      // b49 @0x10000300
      _cse12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse12)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse12;
      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %550 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%548)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b50 @0x10000310
    t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t65)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t65;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %558 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%556)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000200:
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62026a80;
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22;
    t44 = sub_16e220(__entry_x27, 0x0, t22, t22, t22, 0x8, 0x0, 0x1c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62026a80;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e160;
    t2 = 0x186768;
    goto L_0x100001e0;
  }
  goto L_0x10000200;
L_0x10000120:
  // b19 @0x10000120
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22;
  if (t24 != 0x0) {
    // b27 @0x100001a0
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62026af0;
    // b38 @0x10000250
    t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x109f9, 0x8, t22, 0x78, 0x1ea, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t45;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62026b10;
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62026b10;
    _cse13 = __entry_x25 + 0xd0;
    t47 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse13))) + (*(uint64_t*)((uint64_t*)(__entry_x25))), (*(uint64_t*)((uint64_t*)(_cse13))), 0x0, (*(uint64_t*)((uint64_t*)(__entry_x25))));
    if (t47 == 0x0) {
      // b46 @0x100002d0
      _cse14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %528 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%526)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b47 @0x100002e0
    t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t47)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t47;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %536 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%534)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b28 @0x100001b0
  t0 = 0x10;
  t1 = t22;
L_0x10000100:
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62027460;
  // b25 @0x10000180
  t27 = sub_16e220(__entry_x27, t0, 0x0, 0x8, t1, 0x1b, 0x8a, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62027460;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e160;
  t2 = 0x0; /* t2: never set up on this edge */
L_0x100001e0:
  // b31 @0x100001e0
  _cse15 = __entry_x25 + 0x70;
  t30 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t30 - 0xb0;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x18)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x28)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x38)))) = t34;
  _cse16 = __entry_x25 + 0xc8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x48)))) = t35;
  _cse18 = __entry_x25 + 0xd8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x58)))) = t36;
  _cse20 = __entry_x25 + 0xe8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x68)))) = t37;
  _cse22 = __entry_x25 + 0xf8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x78)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse23))) = t30;
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, t2);
  // b35 @0x10000220
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t43 != 0x0) {
    // b39 @0x10000260
    // b43 @0x100002a0
    t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t49 = (*(uint64_t*)((uint64_t*)((t43 + t48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49;
    // b48 @0x100002f0
    if (t49 != 0x0) {
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e1c0;
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200e1c0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t70 = sub_161474(__entry_x28, __entry_x27, 0x1f, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
      if (t70 == 0x0) {
        // b55 @0x10000360
        _cse24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %596 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%594)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b56 @0x10000370
      t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t70)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t70;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %604 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%602)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b52 @0x10000330
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e1d0;
    // b54 @0x10000350
    _cse25 = t48 | t43;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200e1d0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t71 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x0, t48, 0x8, /*undef*/0x0, _cse25);
    if (t71 == 0x0) {
      // b57 @0x10000380
      _cse26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %614 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%612)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b58 @0x10000390
    t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t71)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t71;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %622 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%620)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e1f0;
  // b44 @0x100002b0
  _cse27 = __entry_x25 + 0xf0;
  t50 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xc8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51;
  _cse29 = __entry_x25 + 0xd8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t52;
  _cse31 = __entry_x25 + 0xe8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t53;
  _cse33 = __entry_x25 + 0xf8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t50 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t50 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t50 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t50 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t50 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t50 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t50 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t50 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t50 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t50 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t50 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t62;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t63 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x8, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse34 = t54 + 0x10;
  t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %506 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%504)), const:i64(0x3)), const:i64(0x63000000))");
}
