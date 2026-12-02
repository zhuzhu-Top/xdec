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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28;
  uint32_t t45;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x130;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x8)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x18)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x28)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x38)))) = t11;
  _cse1 = __entry_x25 + 0xc8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x48)))) = t12;
  _cse3 = __entry_x25 + 0xd8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x58)))) = t13;
  _cse5 = __entry_x25 + 0xe8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x68)))) = t14;
  _cse7 = __entry_x25 + 0xf8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x78)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t7;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffed0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006ff0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x42c94, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t20;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint64_t*)((uint64_t*)((t20 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t22;
  // b3 @0x10000020
  if ((int64_t)(0x1) > (int64_t)(t22)) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007050;
  // b8 @0x10000070
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x42c9c, /*undef*/0x0, 0x1, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t38;
  // b9 @0x10000080
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39 - 0x10;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((t39 - 0x78)))) = t39 - 0x10;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t39 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620070a0;
  // b12 @0x100000b0
  t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x3bb77, 0x14, 0x21b, 0x17a1f4, t39, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t40;
  // b13 @0x100000c0
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t41 - 0x30;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x2;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t41 - 0x50;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t41 - 0x70;
  // b17 @0x10000100
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t42 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  // b18 @0x10000110
  goto L_0x10000120;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007170;
  t0 = t21;
  t1 = 0x1a;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x1;
  t4 = t22;
  t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
L_0x10000060:
  // b7 @0x10000060
  _cse9 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse12 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25;
  _cse14 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t26;
  _cse16 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t36 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse17 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %185 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%183)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000120:
    // b19 @0x10000120
    t43 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t42))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t43;
    // b20 @0x10000130
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t43 + t44;
    // b21 @0x10000140
    t45 = (*(uint32_t*)((uint32_t*)(((t43 + t44) + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t45;
    // b22 @0x10000150
    if (t45 == (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))))) {
      // b23 @0x10000160
      // b25 @0x10000180
      t46 = (*(uint64_t*)((uint64_t*)((t43 + t44))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t46;
      // b27 @0x100001a0
      if (t46 != 0x0) {
        // b29 @0x100001c0
        // b32 @0x100001f0
        t49 = (*(uint64_t*)((uint64_t*)(((t43 + t44) + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t49;
        if (t49 != 0x0) {
          // b34 @0x10000210
          // b38 @0x10000250
          (*(uint32_t*)((uint32_t*)((t41 - 0x4)))) = (uint32_t)(t42);
          // b39 @0x10000260
          (*(uint64_t*)((uint64_t*)((t41 - 0x10)))) = t42;
          // b40 @0x10000270
          t50 = (*(uint64_t*)((uint64_t*)((t43 + t44))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t50;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007260;
          // b41 @0x10000280
          t51 = sub_16e220(__entry_x27, t44, 0x8, 0x1f9, t43 + t44, t50, t41, 0x1e);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007260;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005c40;
          // b42 @0x10000290
          _cse18 = __entry_x25 + 0x70;
          t52 = (*(uint64_t*)((uint64_t*)(_cse18)));
          (*(uint64_t*)((uint64_t*)(_cse18))) = t52 - 0xc0;
          t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t52 + 0x8)))) = t53;
          t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t52 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t52 + 0x18)))) = t54;
          t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t52 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t52 + 0x28)))) = t55;
          t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t52 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t52 + 0x38)))) = t56;
          _cse19 = __entry_x25 + 0xc8;
          t57 = (*(uint64_t*)((uint64_t*)(_cse19)));
          _cse20 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t52 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
          (*(uint64_t*)((uint64_t*)((t52 + 0x48)))) = t57;
          _cse21 = __entry_x25 + 0xd8;
          t58 = (*(uint64_t*)((uint64_t*)(_cse21)));
          _cse22 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t52 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
          (*(uint64_t*)((uint64_t*)((t52 + 0x58)))) = t58;
          _cse23 = __entry_x25 + 0xe8;
          t59 = (*(uint64_t*)((uint64_t*)(_cse23)));
          _cse24 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t52 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
          (*(uint64_t*)((uint64_t*)((t52 + 0x68)))) = t59;
          _cse25 = __entry_x25 + 0xf8;
          t60 = (*(uint64_t*)((uint64_t*)(_cse25)));
          _cse26 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t52 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
          (*(uint64_t*)((uint64_t*)((t52 + 0x78)))) = t60;
          t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse19))) = t61;
          t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse21))) = t62;
          t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse23))) = t63;
          (*(uint64_t*)((uint64_t*)(_cse26))) = t52;
          (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62007260;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t64 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005c50;
          // b43 @0x100002a0
          /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x42bec, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t65;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005c70;
          // b44 @0x100002b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005c70;
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t66 = sub_161474(__entry_x28, __entry_x27, 0x5f, /*undef*/0x0, /*undef*/0x0, 0x11);
          if (t66 == 0x0) {
            // b45 @0x100002c0
            _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %476 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%474)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b46 @0x100002d0
          t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t66)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t66;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %484 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%482)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b35 @0x10000220
        goto L_0x10000190;
      } else {
        // b30 @0x100001d0
        goto L_0x10000190;
      }
    } else {
      // b24 @0x10000170
L_0x10000190:
      // b26 @0x10000190
      t47 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t42))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t47;
      // b28 @0x100001b0
      _cse28 = __entry_x25 + 0xb0;
      t48 = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t48 + 0x1;
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t44 + 0x18;
      // b33 @0x10000200
      if ((int64_t)(t47) <= (int64_t)((t48 + 0x1))) {
        // b36 @0x10000230
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007170;
        t0 = t42;
        t1 = 0x11;
        t2 = t44;
        t3 = 0x18;
        t4 = t44 + 0x18;
        t5 = 0x11;
        t6 = 0x16;
        goto L_0x10000060;
      } else {
        // b37 @0x10000240
        continue;
      }
    }
  }
}
