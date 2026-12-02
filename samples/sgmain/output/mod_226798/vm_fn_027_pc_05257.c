#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_1618dc(); // 0x1618dc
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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t1 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t1 - 0xb0;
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
  t13 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if ((*(uint64_t*)((uint64_t*)((t14 + 0x20)))) != 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t17 = (*(uint64_t*)((uint64_t*)((t14 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((t14 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014970;
  // b7 @0x10000060
  t21 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d35, t18, t17, 0x21c, t14, 0x48);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620149a0;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620149a0;
  _cse9 = __entry_x25 + 0xd0;
  t24 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse9))) + t22, (*(uint64_t*)((uint64_t*)(_cse9))), 0x0, t22, 0x6, 0x9);
  if (t24 != 0x0) {
    // b13 @0x100000c0
    t26 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t24)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t24;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %213 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%211)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b12 @0x100000b0
  // b15 @0x100000e0
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t29;
  // b17 @0x10000100
  // b18 @0x10000110
  // b19 @0x10000120
  // b20 @0x10000130
  if (t29 == 0xffffffff) {
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
    t0 = 0xffffffffffffffff;
  } else {
    t0 = 0x1a;
  }
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014a40;
  // b23 @0x10000160
  _cse10 = __entry_x25 + 0xf0;
  t45 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xffffffff;
  _cse12 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t46;
  _cse13 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t47;
  _cse15 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t45 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t45 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t45 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t45 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t45 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t45 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t45 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t45 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t45 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t45 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t45 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t45;
  t57 = sub_16e25c(__entry_x27, 0x1a, 0x19, t0, 0x0, 0x1, 0xffffffff, 0x187594);
  _cse16 = t48 + 0x10;
  t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %430 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%428)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  // b4 @0x10000030
  t15 = (*(uint64_t*)((uint64_t*)((t14 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((t14 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t16;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620148f0;
  // b6 @0x10000050
  t19 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d2c, t16, t15, 0x21c, t14, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014920;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014920;
  _cse17 = __entry_x25 + 0xd0;
  t23 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse17))) + t20, (*(uint64_t*)((uint64_t*)(_cse17))), 0x0, t20, 0x6, 0x9);
  if (t23 == 0x0) {
    // b10 @0x10000090
    // b14 @0x100000d0
    t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014940;
    // b16 @0x100000f0
    _cse18 = __entry_x25 + 0xf0;
    t30 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xc8;
    t31 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t27 | t28;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t31;
    _cse20 = __entry_x25 + 0xd8;
    t32 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t32;
    _cse22 = __entry_x25 + 0xe8;
    t33 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t33;
    _cse24 = __entry_x25 + 0xf8;
    t34 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)((t30 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t30)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t30 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t30 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t30 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((t30 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((t30 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t30 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)((t30 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t30 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t41;
    t42 = (*(uint64_t*)((uint64_t*)((t30 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t30 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t42;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t30;
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t43 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t28, 0x179d00);
    _cse25 = t34 + 0x10;
    t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %316 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%314)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b11 @0x100000a0
  t25 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t23)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t23;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %203 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%201)), const:i64(0x3)), const:i64(0x63000000))");
}
