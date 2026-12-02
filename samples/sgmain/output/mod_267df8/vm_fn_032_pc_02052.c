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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0xd0;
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
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b2 @0x10000010
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t14 - 0x18)))) = (uint64_t)((uint32_t)(t13)) & 0xffffffff;
  // b3 @0x10000020
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (int64_t)((int32_t)((uint32_t)(t15)));
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((t14 - 0x10)))) = (int64_t)((int32_t)((uint32_t)(t15)));
  (*(uint64_t*)((uint64_t*)((t14 - 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x31bbb;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t14 - 0x18;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x3;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620080e0;
  // b8 @0x10000070
  t16 = sub_16e220(__entry_x27, 0xa, 0x12, 0x9, 0x206, 0x3, t14, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620080e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007b70;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0x70;
  t17 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t17 - 0x160;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x8)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x18)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x28)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x38)))) = t21;
  _cse10 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x48)))) = t22;
  _cse12 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x58)))) = t23;
  _cse14 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x68)))) = t24;
  _cse16 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620080e0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffea0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007b80;
  // b10 @0x10000090
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e2dc(__entry_x26, __entry_x27, 0x42cf4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  // b11 @0x100000a0
  t31 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t32 = (*(uint64_t*)((uint64_t*)((t30 + t31))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t32;
  // b12 @0x100000b0
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t31 | t33;
  // b13 @0x100000c0
  if (t32 != 0x0) {
    goto L_0x100000d0;
  }
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007fe0;
  // b17 @0x10000100
  _cse18 = __entry_x25 + 0xf0;
  t34 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t35;
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = t31 | t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse21;
  _cse22 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t36;
  _cse23 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t34 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t34 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t34 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t34 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t34 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t34 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t34 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t34 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t34 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t34 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t34;
  t46 = sub_16e25c(__entry_x27, t31, 0x0, 0x41, 0x292, 0x1c, _cse21, t33);
  _cse24 = t37 + 0x10;
  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %340 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%338)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000d0:
  // b14 @0x100000d0
  // b16 @0x100000f0
  // b18 @0x10000110
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t48 - 0x18)))) = (uint64_t)((uint32_t)((t31 | t33))) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((t48 - 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b19 @0x10000120
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((t48 - 0x8)))) = (uint64_t)((uint32_t)(t49)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((t48 - 0x20)))) = t31;
  // b21 @0x10000140
  (*(uint32_t*)((uint32_t*)((t48 - 0x24)))) = (uint32_t)(t31);
  // b22 @0x10000150
  // b23 @0x10000160
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((t48 - 0x38)))) = 0x32bb79595ebea844;
  // b25 @0x10000180
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x8dcdee1d00000000;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x8dcdee1d71464c53;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((t48 - 0x30)))) = 0x8dcdee1d71464c53;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48 - 0x38;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007d30;
  // b29 @0x100001c0
  t50 = sub_16e220(__entry_x27, 0xffffffffffffffc8, t48 - 0x38, 0x8, 0x12, 0x170cd4, t48, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007d30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005c40;
  // b30 @0x100001d0
  _cse25 = __entry_x25 + 0x70;
  t51 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t51 - 0xc0;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x18)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x28)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x38)))) = t55;
  _cse26 = __entry_x25 + 0xc8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x48)))) = t56;
  _cse28 = __entry_x25 + 0xd8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x58)))) = t57;
  _cse30 = __entry_x25 + 0xe8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x68)))) = t58;
  _cse32 = __entry_x25 + 0xf8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x78)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t62;
  (*(uint64_t*)((uint64_t*)(_cse33))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse32))) = 0x62007d30;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t63 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005c50;
  // b31 @0x100001e0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t64 = sub_16e2dc(__entry_x26, __entry_x27, 0x42bec, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t64;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005c70;
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005c70;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t65 = sub_161474(__entry_x28, __entry_x27, 0x5f, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t65 == 0x0) {
    // b33 @0x10000200
    _cse34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %553 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%551)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b34 @0x10000210
  t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t65)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t65;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %561 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%559)), const:i64(0x3)), const:i64(0x63000000))");
}
