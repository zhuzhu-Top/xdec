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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t36, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint32_t t20, t35, t37;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0x100;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x8)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x18)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x28)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x38)))) = t6;
  _cse1 = __entry_x25 + 0xc8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x48)))) = t7;
  _cse3 = __entry_x25 + 0xd8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x58)))) = t8;
  _cse5 = __entry_x25 + 0xe8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x68)))) = t9;
  _cse7 = __entry_x25 + 0xf8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x78)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t2;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff00);
  // b1 @0x10000000
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t17 = (*(uint64_t*)((uint64_t*)((t15 + t16))));
  // b2 @0x10000010
  if (t17 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t18 = (*(uint64_t*)((uint64_t*)((t15 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t18;
  if (t18 == 0x0) {
    // b8 @0x10000070
    t0 = 0x8;
    t1 = t15;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  t20 = (*(uint32_t*)((uint32_t*)((t17 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t20;
  // b12 @0x100000b0
  if (0x1 <= (int32_t)(t20)) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    t35 = (*(uint32_t*)((uint32_t*)((t18 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t35;
    // b17 @0x10000100
    if ((int32_t)(t35) <= 0x0) {
      // b18 @0x10000110
      t0 = 0x206;
      t1 = 0x179;
      goto L_0x10000050;
    }
    goto L_0x10000120;
  }
  // b15 @0x100000e0
  t0 = 0x1c;
  t1 = 0x185;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0xb;
  t1 = 0x0; /* t1: never set up on this edge */
L_0x10000050:
  // b6 @0x10000050
  // b9 @0x10000080
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint32_t*)((uint32_t*)((t19 + t16)))) = 0x1;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd30;
  // b13 @0x100000c0
  _cse9 = __entry_x25 + 0xf0;
  t21 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t19;
  _cse10 = __entry_x25 + 0xd8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22;
  _cse11 = __entry_x25 + 0xe8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t23;
  _cse13 = __entry_x25 + 0xf8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t21 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t21 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t21 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t21 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t21 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t21 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t21 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t21 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t21 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t21 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t21;
  t33 = sub_16e25c(__entry_x27, 0x18, 0x249, t0, t1, 0x0, t16, 0x0);
  _cse14 = t24 + 0x10;
  t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %219 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%217)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
  // b19 @0x10000120
  // b20 @0x10000130
  t36 = (*(uint64_t*)((uint64_t*)((t17 + t16))));
  // b21 @0x10000140
  t37 = (*(uint32_t*)((uint32_t*)((t15 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t37;
  // b22 @0x10000150
  t38 = (*(uint64_t*)((uint64_t*)((t15 + 0x18))));
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t39 - 0x10)))) = t36;
  // b23 @0x10000160
  (*(uint32_t*)((uint32_t*)((t39 - 0x8)))) = t20;
  // b24 @0x10000170
  t40 = (*(uint64_t*)((uint64_t*)((t18 + t16))));
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((t39 - 0x20)))) = t40;
  // b26 @0x10000190
  (*(uint32_t*)((uint32_t*)((t39 - 0x18)))) = t35;
  (*(uint32_t*)((uint32_t*)((t39 - 0x50)))) = t37;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39 - 0x50;
  // b28 @0x100001b0
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x10;
  // b30 @0x100001d0
  (*(uint32_t*)((uint32_t*)((((t39 - 0x50) | 0x4) + t16)))) = 0x10;
  // b31 @0x100001e0
  (*(uint32_t*)((uint32_t*)((t39 - 0x48)))) = (uint32_t)(t16);
  // b32 @0x100001f0
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((t39 - 0x40)))) = t39 - 0x10;
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39 - 0x20;
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((t39 - 0x38)))) = t39 - 0x20;
  (*(uint64_t*)((uint64_t*)((t39 - 0x30)))) = t38;
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  // b37 @0x10000240
  (*(uint32_t*)((uint32_t*)((t39 - 0x28)))) = 0x1;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t16 | t41;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dea0;
  // b38 @0x10000250
  t42 = sub_16e220(__entry_x27, 0x18, 0x9, 0x18, 0x0, 0x12, t41, 0xffffffffffffffd8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201dea0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620127e0;
  // b39 @0x10000260
  _cse15 = __entry_x25 + 0x70;
  t43 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t43 - 0x110;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x18)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x28)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x38)))) = t47;
  _cse16 = __entry_x25 + 0xc8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x48)))) = t48;
  _cse18 = __entry_x25 + 0xd8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x58)))) = t49;
  _cse20 = __entry_x25 + 0xe8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x68)))) = t50;
  _cse22 = __entry_x25 + 0xf8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x78)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t54;
  (*(uint64_t*)((uint64_t*)(_cse23))) = t43;
  (*(uint64_t*)((uint64_t*)(_cse22))) = 0x6201dea0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffef0);
  // b40 @0x10000270
  t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t56 | t57;
  // b41 @0x10000280
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint32_t*)((uint32_t*)((t58 + t56)))) = 0x63;
  // b42 @0x10000290
  if ((t56 | t57) != 0x0) {
    // b43 @0x100002a0
    // b45 @0x100002c0
    if ((*(uint64_t*)((uint64_t*)(((t56 | t57) + 0x10)))) == 0x0) {
      // b48 @0x100002f0
      goto L_0x100002d0;
    }
    // b47 @0x100002e0
    // b50 @0x10000310
    t59 = (*(uint64_t*)((uint64_t*)(((t56 | t57) + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t59;
    if (t59 != 0x0) {
      // b52 @0x10000330
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(((t56 | t57) + 0x20))));
      // b57 @0x10000380
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint32_t*)((uint32_t*)((t60 - 0x8)))) = (uint32_t)(t56);
      (*(uint64_t*)((uint64_t*)((t60 - 0x10)))) = t56;
      (*(uint64_t*)((uint64_t*)((t60 - 0x18)))) = t56;
      // b59 @0x100003a0
      (*(uint64_t*)((uint64_t*)((t60 - 0x20)))) = t56;
      (*(uint64_t*)((uint64_t*)((t60 - 0x28)))) = t56;
      (*(uint64_t*)((uint64_t*)((t60 - 0x30)))) = t56;
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((t60 - 0x38)))) = t56;
      (*(uint64_t*)((uint64_t*)((t60 - 0x40)))) = t56;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012930;
      // b64 @0x100003f0
      t64 = sub_16e2dc(__entry_x26, __entry_x27, 0x10727, t60, 0x0, 0x17a1f4, t60, 0xffffffffffffffe0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t64;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012950;
      // b65 @0x10000400
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x103ea, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t65;
      // b66 @0x10000410
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t66 - 0x40;
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3c;
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x7e;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x80;
      t67 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t67 | (t66 - 0x40);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620129c0;
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620129c0;
      t68 = sub_161474(__entry_x28, __entry_x27, 0x29, 0x8, t67 | (t66 - 0x40), 0xc, 0x0, 0x7e);
      if (t68 == 0x0) {
        // b70 @0x10000450
        _cse24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %774 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%772)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b71 @0x10000460
      t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t68)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t68;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %782 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%780)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000340:
      // b53 @0x10000340
      goto L_0x100002d0;
    }
    goto L_0x10000340;
  }
  // b44 @0x100002b0
L_0x100002d0:
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b51 @0x10000320
  (*(uint32_t*)((uint32_t*)((t58 + t56)))) = 0x1;
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t56;
  // b56 @0x10000370
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t56;
  // b58 @0x10000390
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t56;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012d70;
  // b60 @0x100003b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012d70;
  t61 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x0, t56, 0x0, 0x0, t56);
  if (t61 == 0x0) {
    // b62 @0x100003d0
    _cse25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %707 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%705)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b63 @0x100003e0
  t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t61)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t61;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %715 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%713)), const:i64(0x3)), const:i64(0x63000000))");
}
