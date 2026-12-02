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
  uint64_t t12, t13, t14, t16, t17, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint32_t t15;
  uint8_t t46;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0xb0;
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
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032170;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t13 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df84, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t13;
  // b2 @0x10000010
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t15 = (*(uint32_t*)((uint32_t*)((t13 + t14))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t15;
  // b3 @0x10000020
  if (t15 == 0xffffffff) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032430;
  // b7 @0x10000060
  _cse9 = __entry_x25 + 0xf0;
  t16 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = t15;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse11;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t17;
  _cse12 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t18;
  _cse13 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t19;
  _cse15 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((t16 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t16 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t16 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t16 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t16 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t16 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t16 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t16 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t16 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t16 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t16;
  t29 = sub_16e25c(__entry_x27, 0xffffffffffffffff, 0x187594, _cse11, 0x18, 0x29);
  _cse16 = t20 + 0x10;
  t30 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %193 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%191)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  (*(uint32_t*)((uint32_t*)((t13 + t14)))) = (uint32_t)(t14);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620321d0;
  // b8 @0x10000070
  t31 = sub_16e220(__entry_x27, t14, 0x182308, (uint64_t)(t15), 0x18, 0x187, t14, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620321d0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a520;
  // b9 @0x10000080
  _cse17 = __entry_x25 + 0x70;
  t32 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t32 - 0xb0;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x18)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x28)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x38)))) = t36;
  _cse18 = __entry_x25 + 0xc8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x48)))) = t37;
  _cse20 = __entry_x25 + 0xd8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x58)))) = t38;
  _cse22 = __entry_x25 + 0xe8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x68)))) = t39;
  _cse24 = __entry_x25 + 0xf8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x78)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t43;
  (*(uint64_t*)((uint64_t*)(_cse25))) = t32;
  (*(uint64_t*)((uint64_t*)(_cse24))) = 0x620321d0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a530;
  // b10 @0x10000090
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x42d4c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t45;
  // b11 @0x100000a0
  t46 = (*(uint8_t*)((uint8_t*)((t45 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t46;
  // b12 @0x100000b0
  if (t46 == 0x1) {
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a580;
    // b15 @0x100000e0
    t47 = sub_16e2dc(__entry_x26, __entry_x27, 0x42d54, (uint64_t)(t46), 0x18, 0x187, 0x17a1f4);
    // b17 @0x10000100
    t49 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t50 = (*(uint64_t*)((uint64_t*)((t47 + t49))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a5b0;
    // b19 @0x10000120
    _cse26 = __entry_x25 + 0xf0;
    t52 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xc8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t50;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t53;
    _cse28 = __entry_x25 + 0xd8;
    t54 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t54;
    _cse30 = __entry_x25 + 0xe8;
    t55 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t55;
    _cse32 = __entry_x25 + 0xf8;
    t56 = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((t52 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t52)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((t52 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((t52 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((t52 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((t52 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((t52 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t52 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((t52 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t52 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((t52 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t52 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t64;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t52;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t65 = sub_16e25c(__entry_x27, t49, 0x18, /*undef*/0x0, /*undef*/0x0, t50);
    _cse33 = t56 + 0x10;
    t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %430 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%428)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a5c0;
  // b16 @0x100000f0
  t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x3262b, (uint64_t)(t46), 0x18, 0x6);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t51 | 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a610;
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a610;
  t67 = sub_161474(__entry_x28, __entry_x27, 0x1d, 0xa, t51 | 0x1, 0x19, 0x0, 0x0);
  if (t67 == 0x0) {
    // b21 @0x10000140
    _cse34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %446 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%444)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b22 @0x10000150
  t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t67)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t67;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %454 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%452)), const:i64(0x3)), const:i64(0x63000000))");
}
