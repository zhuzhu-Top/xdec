#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint32_t t24;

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
  // b1 @0x10000000
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t16 | t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t18 - 0x8)))) = t16;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((t18 - 0x10)))) = t16;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t16;
  if ((t16 | t17) == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t19 = (*(uint64_t*)((uint64_t*)(((t16 | t17) + t16))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t16;
  // b11 @0x100000a0
  if (t19 == 0x0) {
    // b13 @0x100000c0
    t2 = 0x0;
L_0x100000e0:
    // b15 @0x100000e0
    t25 = (*(uint64_t*)((uint64_t*)((t18 - 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
    if (t25 != 0x0) {
      // b17 @0x10000100
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c240;
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c240;
      t26 = sub_161474(__entry_x28, __entry_x27, 0x30, 0xfffffffffffffff0, t18, t25, 0x1e, t2);
      if (t26 == 0x0) {
        // b23 @0x10000160
        _cse9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t27 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse9)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse9;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %255 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%253)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b24 @0x10000170
      t28 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t26)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t26;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %263 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%261)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c260;
    t0 = t25;
    t1 = 0x1e;
    goto L_0x10000060;
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  t24 = (*(uint32_t*)((uint32_t*)(((t16 | t17) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t24;
  // b16 @0x100000f0
  // b19 @0x10000120
  if (t24 != 0x0) {
    // b21 @0x10000140
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t16;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t16 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bdb0;
    // b26 @0x10000190
    t29 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t16, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201bdb0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017f70;
    // b27 @0x100001a0
    _cse10 = __entry_x25 + 0x70;
    t30 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t30 - 0x100;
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
    _cse11 = __entry_x25 + 0xc8;
    t35 = (*(uint64_t*)((uint64_t*)(_cse11)));
    _cse12 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t30 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)((t30 + 0x48)))) = t35;
    _cse13 = __entry_x25 + 0xd8;
    t36 = (*(uint64_t*)((uint64_t*)(_cse13)));
    _cse14 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t30 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((t30 + 0x58)))) = t36;
    _cse15 = __entry_x25 + 0xe8;
    t37 = (*(uint64_t*)((uint64_t*)(_cse15)));
    _cse16 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t30 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((t30 + 0x68)))) = t37;
    _cse17 = __entry_x25 + 0xf8;
    t38 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t30 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t30 + 0x78)))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t41;
    (*(uint64_t*)((uint64_t*)(_cse18))) = t30;
    (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6201bdb0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t42 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff00);
    // b28 @0x100001b0
    t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b29 @0x100001c0
    if ((uint32_t)((t43 | t44)) != 0x0) {
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620184e0;
      // b33 @0x10000200
      _cse19 = __entry_x25 + 0xf0;
      t45 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xc8;
      t46 = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t46;
      _cse21 = __entry_x25 + 0xd8;
      t47 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = t43 | t44;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse22;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t47;
      _cse23 = __entry_x25 + 0xe8;
      t48 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t48;
      _cse25 = __entry_x25 + 0xf8;
      t49 = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t49;
      t50 = (*(uint64_t*)((uint64_t*)((t45 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t45)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t50;
      t51 = (*(uint64_t*)((uint64_t*)((t45 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t51;
      t52 = (*(uint64_t*)((uint64_t*)((t45 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t52;
      t53 = (*(uint64_t*)((uint64_t*)((t45 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t53;
      t54 = (*(uint64_t*)((uint64_t*)((t45 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t54;
      t55 = (*(uint64_t*)((uint64_t*)((t45 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t55;
      t56 = (*(uint64_t*)((uint64_t*)((t45 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t45 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t56;
      t57 = (*(uint64_t*)((uint64_t*)((t45 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t45 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t57;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t45;
      t58 = sub_16e25c(__entry_x27, 0x0, 0x187594, _cse22, 0x1a, 0x54, _cse22, t44);
      _cse26 = t49 + 0x10;
      t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %487 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%485)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b30 @0x100001d0
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
    // b34 @0x10000210
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60 - 0x50;
    // b35 @0x10000220
    goto L_0x10000230;
  }
  // b22 @0x10000150
  t2 = 0x1b;
  goto L_0x100000e0;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c260;
  t0 = 0x10;
  t1 = 0xfffffffffffffff8;
L_0x10000060:
  // b7 @0x10000060
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  _cse27 = t16 | t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c260;
  t21 = sub_161474(__entry_x28, __entry_x27, 0xc, 0x0, t16, t0, t1, _cse27);
  if (t21 == 0x0) {
    // b9 @0x10000080
    _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t22 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %186 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%184)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b10 @0x10000090
  t23 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t21)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t21;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %194 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%192)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
  // b36 @0x10000230
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t61) == 0x804) {
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60 - 0x28;
  }
  // b37 @0x10000240
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x29;
  // b40 @0x10000270
  if ((uint32_t)(t61) == 0x804) {
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x2b;
  }
  // b41 @0x10000280
  // b43 @0x100002a0
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x20)))) = t43;
  (*(uint64_t*)((uint64_t*)((t62 + 0x18)))) = t43;
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((t62 + t43)))) = 0x1;
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xb;
  (*(uint64_t*)((uint64_t*)((t62 + 0x8)))) = 0xb;
  // b46 @0x100002d0
  _cse29 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t62 + 0x10)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)(_cse29))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620180b0;
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620180b0;
  t63 = sub_161474(__entry_x28, __entry_x27, 0x5e, 0x0, t43, 0x0, 0x1, t43);
  if (t63 == 0x0) {
    goto L_0x100002f0;
  }
  // b49 @0x10000300
  t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t63)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t63;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %608 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%606)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002f0:
  // b48 @0x100002f0
  _cse30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
  t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
  __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %600 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%598)), const:i64(0x3)), const:i64(0x63000000))");
}
