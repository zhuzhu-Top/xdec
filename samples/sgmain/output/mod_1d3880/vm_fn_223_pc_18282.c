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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t69, t71, t72, t73, t75;
  uint64_t t76, t77, t78, t79, t80, t81, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint32_t t59, t68, t70, t74;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0xb0;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x8)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x18)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x28)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x38)))) = t10;
  _cse1 = __entry_x25 + 0xc8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x48)))) = t11;
  _cse3 = __entry_x25 + 0xd8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x58)))) = t12;
  _cse5 = __entry_x25 + 0xe8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x68)))) = t13;
  _cse7 = __entry_x25 + 0xf8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x78)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t6;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t20 = (*(uint64_t*)((uint64_t*)((t19 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t20;
  if (t20 == 0x0) {
    // b3 @0x10000020
L_0x10000040:
    // b5 @0x10000040
    t22 = (*(uint64_t*)((uint64_t*)((t19 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t22;
    t23 = (*(uint64_t*)((uint64_t*)((t19 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t23;
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22 - t23;
    goto L_0x10000090;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t21 = (*(uint64_t*)((uint64_t*)((t19 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t21;
  // b6 @0x10000050
  if (t21 == 0x0) {
    // b8 @0x10000070
    goto L_0x10000040;
  }
  // b9 @0x10000080
  t0 = 0xf;
  goto L_0x100000a0;
L_0x10000090:
  // b10 @0x10000090
  if ((int64_t)(0xc9) <= (int64_t)((t22 - t23))) {
    // b12 @0x100000b0
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t22 - 0x64;
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((t19 + 0x38)))) = t22 - 0x64;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22 + 0x64;
    // b24 @0x10000170
    t0 = 0x64;
  } else {
    // b13 @0x100000c0
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t23 + 0x64;
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((t19 + 0x38)))) = t23 + 0x64;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t23 + 0x12c;
    t0 = 0x12c;
  }
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((t19 + 0x40)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
L_0x100000a0:
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x78))));
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x1;
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047810;
  // b17 @0x10000100
  t26 = sub_16e220(__entry_x27, t24, t25, 0x18, t0, 0x19, 0x0, 0x1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047810;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620468d0;
  // b20 @0x10000130
  _cse9 = __entry_x25 + 0x70;
  t27 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t27 - 0xc0;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x18)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x28)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x38)))) = t31;
  _cse10 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x48)))) = t32;
  _cse12 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x58)))) = t33;
  _cse14 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x68)))) = t34;
  _cse16 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t27;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62047810;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b23 @0x10000160
  t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t40;
  // b26 @0x10000190
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t41 == 0x0) {
    goto L_0x100001b0;
  }
  // b27 @0x100001a0
  // b29 @0x100001c0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b32 @0x100001f0
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x4d;
    t3 = t40;
    t4 = 0x19;
    t5 = 0x292;
    goto L_0x100001d0;
  }
  // b31 @0x100001e0
  // b34 @0x10000210
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b35 @0x10000220
    // b37 @0x10000240
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
      // b38 @0x10000250
      // b40 @0x10000270
      t58 = (*(uint64_t*)((uint64_t*)((t41 + t40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t58;
      // b41 @0x10000280
      if (t58 != 0x0) {
        // b42 @0x10000290
        // b44 @0x100002b0
        t59 = (*(uint32_t*)((uint32_t*)((t41 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t59;
        // b45 @0x100002c0
        if (0x1 <= (int32_t)(t59)) {
          // b46 @0x100002d0
          // b48 @0x100002f0
          // b49 @0x10000300
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = 0x0;
          // b50 @0x10000310
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0xffffffffffffffff;
          t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t60 - 0x10)))) = 0xffffffffffffffff;
          // b51 @0x10000320
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x20;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046a20;
          // b52 @0x10000330
          t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x58dd0, 0xfffffffffffffff0, t60, 0x20, 0x240, 0x3);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t61;
          // b53 @0x10000340
          t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t62 - 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          // b54 @0x10000350
          goto L_0x10000360;
        }
        // b47 @0x100002e0
        t1 = t59;
        t2 = 0x3;
        t3 = 0x185;
        t4 = 0x1;
        t5 = 0x3;
        goto L_0x100001d0;
      }
      // b43 @0x100002a0
      t1 = t40;
      t2 = 0x46;
      t3 = t40;
      t4 = 0x2;
      t5 = 0x1f9;
      goto L_0x100001d0;
    }
    // b39 @0x10000260
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x49;
    t3 = t40;
    t4 = 0x1b;
    t5 = 0x292;
    goto L_0x100001d0;
  }
  // b36 @0x10000230
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x4b;
  t3 = t40;
  t4 = 0x1a;
  t5 = 0x292;
  goto L_0x100001d0;
L_0x100001b0:
  // b28 @0x100001b0
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x4f;
  t3 = t40;
  t4 = 0x18;
  t5 = 0x179b24;
L_0x100001d0:
  // b30 @0x100001d0
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046df0;
  // b33 @0x10000200
  _cse18 = __entry_x25 + 0xf0;
  t44 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42 | t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45;
  _cse20 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t46;
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t43;
  _cse23 = __entry_x25 + 0xf8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t44 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t44 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t44 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t44 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t44 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t44 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t44 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t44 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t44 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t44 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t44 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t44;
  t56 = sub_16e25c(__entry_x27, t1, 0x0, t2, t3, t4, t43, t5);
  _cse24 = t47 + 0x10;
  t57 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %408 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%406)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000360:
    // b55 @0x10000360
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t63 << 0x3;
    // b56 @0x10000370
    t64 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) + (t63 << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t64;
    // b57 @0x10000380
    if (t64 != 0x0) {
      // b58 @0x10000390
      // b60 @0x100003b0
      t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t66 = (*(uint64_t*)((uint64_t*)((t64 + t65))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t66;
      // b62 @0x100003d0
      if (t66 != 0x0) {
        // b64 @0x100003f0
        // b67 @0x10000420
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t62 - 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (*(uint64_t*)((uint64_t*)((t62 - 0x8))));
        // b70 @0x10000450
      } else {
        // b65 @0x10000400
        goto L_0x100003c0;
      }
    } else {
      // b59 @0x100003a0
L_0x100003c0:
      // b61 @0x100003c0
      t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t68 = (*(uint32_t*)((uint32_t*)((t67 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)(t68));
      // b63 @0x100003e0
      _cse25 = __entry_x25 + 0xa0;
      t69 = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t69 + 0x1;
      // b66 @0x10000410
      if ((int64_t)((t69 + 0x1)) < (int64_t)((int64_t)((int32_t)(t68)))) {
        // b68 @0x10000430
        // b71 @0x10000460
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t67 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b73 @0x10000480
        continue;
      } else {
        // b69 @0x10000440
        t1 = (int64_t)((int32_t)(t68));
        t2 = t69;
        t3 = 0x1;
        t4 = t69 + 0x1;
        t5 = 0x295;
        goto L_0x100001d0;
      }
    }
L_0x10000470:
    // b72 @0x10000470
    t70 = (*(uint32_t*)((uint32_t*)((t64 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)(t70));
    // b74 @0x10000490
    _cse26 = __entry_x25 + 0xb0;
    t71 = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t71 + 0x1;
    // b75 @0x100004a0
    if ((int64_t)((t71 + 0x1)) < (int64_t)((int64_t)((int32_t)(t70)))) {
      // b76 @0x100004b0
      // b78 @0x100004d0
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      t73 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) + t72))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t73;
      // b79 @0x100004e0
      if (t73 != 0x0) {
        // b80 @0x100004f0
        // b82 @0x10000510
        t74 = (*(uint32_t*)((uint32_t*)((t73 + t65))));
        // b84 @0x10000530
        if (t74 == (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))))) {
          // b86 @0x10000550
          // b89 @0x10000580
          t76 = (*(uint64_t*)((uint64_t*)((t73 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t76;
          if ((int64_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) <= (int64_t)(t76)) {
            // b92 @0x100005b0
            // b94 @0x100005d0
            if ((int64_t)(t76) < (int64_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))))) {
              // b96 @0x100005f0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046c10;
              // b100 @0x10000630
              t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
              _cse27 = t65 | t78;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse27;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62046c10;
              t79 = sub_161474(__entry_x28, __entry_x27, 0x40, 0x0, t65, 0x8, t76, _cse27);
              if (t79 == 0x0) {
                // b101 @0x10000640
                _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
                t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
                __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %726 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%724)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b102 @0x10000650
              t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t79)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t79;
              __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %734 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%732)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b97 @0x10000600
            t2 = 0x12;
            t3 = 0x1f9;
            goto L_0x100005e0;
          } else {
            // b93 @0x100005c0
            t2 = 0x177608;
            t3 = 0x295;
L_0x100005e0:
            // b95 @0x100005e0
            t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
            if ((int64_t)(t76) < (int64_t)(t77)) {
              // b98 @0x10000610
              goto L_0x10000520;
            } else {
              // b99 @0x10000620
              t1 = t77;
              t4 = 0x8;
              t5 = t76;
              goto L_0x100001d0;
            }
          }
        }
        // b87 @0x10000560
        goto L_0x10000520;
      } else {
        // b81 @0x10000500
L_0x10000520:
        // b83 @0x10000520
        t75 = (*(uint64_t*)((uint64_t*)((t64 + t65))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t75;
        // b85 @0x10000540
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t72 + 0x8;
        // b88 @0x10000570
        if (t75 == 0x0) {
          // b90 @0x10000590
          goto L_0x100003c0;
        } else {
          // b91 @0x100005a0
          goto L_0x10000470;
        }
      }
    } else {
      // b77 @0x100004c0
      goto L_0x100003c0;
    }
  }
}
