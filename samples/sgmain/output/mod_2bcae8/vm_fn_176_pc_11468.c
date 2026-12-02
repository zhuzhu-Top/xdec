#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint32_t t32;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0x4c0;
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
  t12 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffb40);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t13 - 0x4)))) = (uint32_t)((*(uint64_t*)((uint64_t*)(__entry_x25))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202cce0;
  // b2 @0x10000010
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e220(__entry_x27, 0x170cd4, t13, /*undef*/0x0, /*undef*/0x0, 0xfffffffffffffffc, /*undef*/0x0, 0x17c008);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202cce0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202c230;
  // b3 @0x10000020
  _cse9 = __entry_x25 + 0x70;
  t15 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t15 - 0x140;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x8)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x18)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x28)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x38)))) = t19;
  _cse10 = __entry_x25 + 0xc8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x48)))) = t20;
  _cse12 = __entry_x25 + 0xd8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x58)))) = t21;
  _cse14 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x68)))) = t22;
  _cse16 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x78)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t15;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6202cce0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffec0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202c240;
  // b4 @0x10000030
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e2dc(__entry_x26, __entry_x27, 0x11184, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t28;
  // b5 @0x10000040
  t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t30 = (*(uint64_t*)((uint64_t*)((t28 + t29))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t30;
  // b6 @0x10000050
  if (t30 == 0x0) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t31 = (*(uint64_t*)((uint64_t*)((t30 + t29))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t31;
  // b11 @0x100000a0
  if (t31 == 0x0) {
    // b14 @0x100000d0
    goto L_0x10000090;
  }
  // b13 @0x100000c0
  // b16 @0x100000f0
  t32 = (*(uint32_t*)((uint32_t*)((t30 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t32;
  // b18 @0x10000110
  if (t32 != 0x0) {
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202c2f0;
    // b24 @0x10000170
    t36 = sub_16e220(__entry_x27, t29, 0x12, 0x17e224, 0x0, 0x8, 0xc0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202c2f0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200dac0;
    // b25 @0x10000180
    _cse18 = __entry_x25 + 0x70;
    t37 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t37 - 0xb0;
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t37 + 0x8)))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t37 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t37 + 0x18)))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t37 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t37 + 0x28)))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t37 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t37 + 0x38)))) = t41;
    _cse19 = __entry_x25 + 0xc8;
    t42 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t37 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((t37 + 0x48)))) = t42;
    _cse21 = __entry_x25 + 0xd8;
    t43 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t37 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t37 + 0x58)))) = t43;
    _cse23 = __entry_x25 + 0xe8;
    t44 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t37 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t37 + 0x68)))) = t44;
    _cse25 = __entry_x25 + 0xf8;
    t45 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t37 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t37 + 0x78)))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t48;
    (*(uint64_t*)((uint64_t*)(_cse26))) = t37;
    (*(uint64_t*)((uint64_t*)(_cse25))) = 0x6202c2f0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t49 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200dad0;
    // b26 @0x10000190
    /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t50 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200dad0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200db60;
    // b27 @0x100001a0
    _cse27 = __entry_x25 + 0x70;
    t51 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t51 - 0xc0;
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
    _cse28 = __entry_x25 + 0xc8;
    t56 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x48)))) = t56;
    _cse30 = __entry_x25 + 0xd8;
    t57 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x58)))) = t57;
    _cse32 = __entry_x25 + 0xe8;
    t58 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x68)))) = t58;
    _cse34 = __entry_x25 + 0xf8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x78)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t62;
    (*(uint64_t*)((uint64_t*)(_cse35))) = t51;
    (*(uint64_t*)((uint64_t*)(_cse34))) = 0x6200dad0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t63 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x38;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200db80;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200db80;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t64 = sub_161474(__entry_x28, __entry_x27, 0x23, /*undef*/0x0, /*undef*/0x0, 0x38, /*undef*/0x0, 0x180ec0);
    if (t64 == 0x0) {
      // b30 @0x100001d0
      _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %500 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%498)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b31 @0x100001e0
    t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t64)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t64;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %508 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%506)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
    // b21 @0x10000140
    goto L_0x10000090;
  }
  goto L_0x10000140;
L_0x10000070:
  // b8 @0x10000070
L_0x10000090:
  // b10 @0x10000090
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = (uint32_t)(t29);
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29 | 0x1;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202c3c0;
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202c3c0;
  t33 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x1a, t29, t29, 0x0, 0x1a);
  if (t33 == 0x0) {
    // b22 @0x10000150
    _cse37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %304 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%302)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b23 @0x10000160
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t33)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t33;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %312 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%310)), const:i64(0x3)), const:i64(0x63000000))");
}
