#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse10, _cse9, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0x110;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffef0);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t13 + t14))));
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t13 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t13 + 0x10))));
  // b3 @0x10000020
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t15 - 0x8)))) = t14;
  (*(uint64_t*)((uint64_t*)((t15 - 0x10)))) = t14;
  (*(uint64_t*)((uint64_t*)((t15 - 0x18)))) = t14;
  // b4 @0x10000030
  (*(uint32_t*)((uint32_t*)((t15 - 0x1c)))) = (uint32_t)(t14);
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8004;
  // b6 @0x10000050
  (*(uint32_t*)((uint32_t*)((t15 - 0x20)))) = 0x8004;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x3020;
  // b8 @0x10000070
  (*(uint32_t*)((uint32_t*)((t15 - 0x28)))) = 0x3020;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x8000;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62025460;
  // b10 @0x10000090
  t16 = sub_16e2dc(__entry_x26, __entry_x27, 0x16fb4, 0x27f, t14, 0x8000, 0x1e, 0xfffffffffffffff8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t16;
  // b11 @0x100000a0
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t17 - 0x30)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t16;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t17 - 0x30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620254b0;
  // b13 @0x100000c0
  t18 = sub_16e2dc(__entry_x26, __entry_x27, 0xddbc, 0x2, 0x21b, 0x17a1f4, t16, 0xffffffffffffffd0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18;
  // b14 @0x100000d0
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t19 - 0x8;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t19 - 0x20;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x2;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t19 - 0x1c;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t19 - 0x28;
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) + 0xb0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  // b20 @0x10000130
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t20 | 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62025540;
  // b21 @0x10000140
  _cse10 = t19 - 0x1c;
  _cse9 = t20 | _cse10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62025540;
  t21 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x0, t20, 0x17ff78, 0x2, _cse9);
  if (t21 == 0x0) {
    goto L_0x10000150;
  }
  // b23 @0x10000160
  t22 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t21)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t21;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %271 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%269)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
  // b22 @0x10000150
  // b24 @0x10000170
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t23)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  // b25 @0x10000180
  // b26 @0x10000190
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t24 - 0x38)))) = 0x804;
  (*(uint32_t*)((uint32_t*)((t24 - 0x40)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))));
  // b27 @0x100001a0
  (*(uint32_t*)((uint32_t*)((t24 - 0x48)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))));
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t23 | t25;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t24 - 0x48;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620255d0;
  // b29 @0x100001c0
  t26 = sub_16e2dc(__entry_x26, __entry_x27, 0x4, 0x1b, 0x21b, 0x17a1f4, t25, 0xffffffffffffffb8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26;
  // b30 @0x100001d0
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27 - 0x10;
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t27 - 0x38;
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27 - 0x40;
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) + 0xb0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b34 @0x10000210
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t28 | t29;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62025640;
  // b35 @0x10000220
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse11 = t28 | t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse11;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62025640;
  t31 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x0, t28, 0x17ff78, t29, _cse11);
  if (t31 == 0x0) {
    // b36 @0x10000230
    // b38 @0x10000250
    t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t33;
    // b39 @0x10000260
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x50)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62025680;
    // b40 @0x10000270
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t34 = sub_16e2dc(__entry_x26, __entry_x27, 0x16fcc, /*undef*/0x0, 0x8, 0xffffffffffffffb0, t33, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t34;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620256a0;
    // b41 @0x10000280
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t35 = sub_16e2dc(__entry_x26, __entry_x27, 0xddb0, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t35;
    // b42 @0x10000290
    t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t36 - 0x18;
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t36 - 0x50;
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
    t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t37;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t37 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62025710;
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62025710;
    t38 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x11, 0xc, 0x0, t37, 0x0);
    if (t38 == 0x0) {
      // b46 @0x100002d0
      // b48 @0x100002f0
      t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)((t40 + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t41;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62025730;
      // b49 @0x10000300
      _cse12 = __entry_x25 + 0xf0;
      t42 = (*(uint64_t*)((uint64_t*)(_cse12)));
      _cse13 = __entry_x25 + 0xc8;
      t43 = (*(uint64_t*)((uint64_t*)(_cse13)));
      _cse14 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t43;
      _cse15 = __entry_x25 + 0xd8;
      t44 = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t40;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t44;
      _cse16 = __entry_x25 + 0xe8;
      t45 = (*(uint64_t*)((uint64_t*)(_cse16)));
      _cse17 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t45;
      _cse18 = __entry_x25 + 0xf8;
      t46 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t46;
      t47 = (*(uint64_t*)((uint64_t*)((t42 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t42)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t47;
      t48 = (*(uint64_t*)((uint64_t*)((t42 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t48;
      t49 = (*(uint64_t*)((uint64_t*)((t42 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t49;
      t50 = (*(uint64_t*)((uint64_t*)((t42 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t50;
      t51 = (*(uint64_t*)((uint64_t*)((t42 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t42 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t51;
      t52 = (*(uint64_t*)((uint64_t*)((t42 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t52;
      t53 = (*(uint64_t*)((uint64_t*)((t42 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((t42 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = t53;
      t54 = (*(uint64_t*)((uint64_t*)((t42 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t42 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t54;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t42;
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t55 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, t41, 0x0);
      _cse19 = t46 + 0x10;
      t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %580 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%578)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b47 @0x100002e0
    t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t38)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t38;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %485 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%483)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b37 @0x10000240
  t32 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t31)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t31;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %398 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%396)), const:i64(0x3)), const:i64(0x63000000))");
}
