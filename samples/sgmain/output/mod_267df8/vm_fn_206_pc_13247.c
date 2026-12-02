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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t42, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse10, _cse9, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32;
  uint32_t t22, t43;
  uint8_t t41;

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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)((uint32_t)(t19)) & 0xffffffff) << 0x5;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033c20;
  // b2 @0x10000010
  _cse10 = (uint32_t)(t19);
  _cse9 = _cse10 & 0xffffffff;
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d674, _cse9, 0x21b, 0x5, t19, _cse9);
  // b3 @0x10000020
  _cse11 = __entry_x25 + 0xd0;
  t21 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t20 + t21;
  // b4 @0x10000030
  t22 = (*(uint32_t*)((uint32_t*)(((t20 + t21) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22;
  // b5 @0x10000040
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t23;
  // b6 @0x10000050
  if (0x1 > (int32_t)(t22)) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(((t20 + t21) + 0x10))));
  // b11 @0x100000a0
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t22) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  // b14 @0x100000d0
  goto L_0x100000e0;
L_0x10000070:
  // b8 @0x10000070
  t0 = t22;
  t1 = 0x1c;
  t2 = t23;
  t3 = 0x1;
  t4 = 0x1c;
L_0x10000090:
  // b10 @0x10000090
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033e10;
  // b12 @0x100000b0
  _cse12 = __entry_x25 + 0xf0;
  t25 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23 | t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t26;
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24;
  _cse15 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse17 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t25 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t25 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t25 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t25 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t25 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t25 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t25;
  t37 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t24, t4);
  _cse18 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %240 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%238)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100000e0:
    // b15 @0x100000e0
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t40 = (*(uint64_t*)((uint64_t*)((t39 + t23))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t40;
    // b16 @0x100000f0
    if (t40 == (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) {
      goto L_0x10000100;
    } else {
      // b18 @0x10000110
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39 + 0x20;
      // b22 @0x10000150
      _cse19 = __entry_x25 + 0xe0;
      t42 = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t42 - 0x1;
      // b25 @0x10000180
      _cse20 = (__entry_x25 + 0x48);
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)(_cse20))) + 0x1;
      // b28 @0x100001b0
      if ((t42 - 0x1) != 0x0) {
        // b31 @0x100001e0
        continue;
      } else {
        // b32 @0x100001f0
        t0 = 0x1;
        t1 = 0xf;
        t2 = 0x292;
        t3 = 0x1c;
        t4 = 0x2;
        goto L_0x10000090;
      }
    }
  }
L_0x10000100:
  // b17 @0x10000100
  // b19 @0x10000120
  t41 = (*(uint8_t*)((uint8_t*)((t39 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t41;
  // b21 @0x10000140
  if (t41 != 0x0) {
    // b23 @0x10000160
    // b26 @0x10000190
    t43 = (*(uint32_t*)((uint32_t*)((t39 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t43;
    // b29 @0x100001c0
    if (t43 == 0x2) {
      // b33 @0x10000200
      t5 = 0xc8;
      goto L_0x100001a0;
    }
    // b34 @0x10000210
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t39 + 0x14))));
    t0 = 0x2;
    t1 = 0x179d00;
    t2 = 0x221;
    t3 = 0x5;
    t4 = 0x1b;
    goto L_0x10000090;
  }
  // b24 @0x10000170
  t5 = 0x179d00;
L_0x100001a0:
  // b27 @0x100001a0
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23 | t44;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033dd0;
  // b30 @0x100001d0
  _cse21 = t23 | t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse21;
  t45 = sub_16e220(__entry_x27, 0x0, _cse21, t23, _cse21, t5, t44, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62033dd0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032480;
  // b35 @0x10000220
  _cse22 = __entry_x25 + 0x70;
  t46 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t46 - 0xd0;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x18)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x28)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x38)))) = t50;
  _cse23 = __entry_x25 + 0xc8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x48)))) = t51;
  _cse25 = __entry_x25 + 0xd8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x58)))) = t52;
  _cse27 = __entry_x25 + 0xe8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x68)))) = t53;
  _cse29 = __entry_x25 + 0xf8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x78)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t57;
  (*(uint64_t*)((uint64_t*)(_cse30))) = t46;
  (*(uint64_t*)((uint64_t*)(_cse29))) = 0x62033dd0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b37 @0x10000240
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t59 - 0x8)))) = t60;
  (*(uint64_t*)((uint64_t*)((t59 - 0x10)))) = t60;
  (*(uint64_t*)((uint64_t*)((t59 - 0x18)))) = t60;
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((t59 - 0x20)))) = t60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620324d0;
  // b39 @0x10000260
  t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df88, 0x21b, t60, 0x0, t59, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t61;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620324f0;
  // b40 @0x10000270
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t62 = sub_16e2dc(__entry_x26, __entry_x27, 0x3343c, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t62;
  // b41 @0x10000280
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t63 - 0x20;
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x20;
  t64 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t64 | (t63 - 0x20);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t64 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032550;
  // b43 @0x100002a0
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse31 = t64 | t65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032550;
  t66 = sub_161474(__entry_x28, __entry_x27, 0x5e, 0x0, t64, 0x0, t64, _cse31);
  if (t66 == 0x0) {
    // b44 @0x100002b0
    _cse32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %560 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%558)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b45 @0x100002c0
  t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t66)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t66;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %568 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%566)), const:i64(0x3)), const:i64(0x63000000))");
}
