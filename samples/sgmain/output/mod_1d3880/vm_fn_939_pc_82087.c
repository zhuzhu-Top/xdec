#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t84, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse29;
  uint64_t _cse30, _cse31, _cse33, _cse35, _cse34, _cse37, _cse38, _cse40, _cse41, _cse43, _cse45, _cse44;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse56, _cse55, _cse58, _cse57;
  uint64_t _cse60, _cse59, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70;
  uint64_t _cse71, _cse74, _cse73, _cse72, _cse75;
  uint8_t t45, t83, t85, _cse27, _cse28;
  uint32_t _cse32, _cse36, _cse39, _cse42, _cse46;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xb0;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t9))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x8)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x18)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x28)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x38)))) = t13;
  _cse1 = __entry_x25 + 0xc8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x48)))) = t14;
  _cse3 = __entry_x25 + 0xd8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x58)))) = t15;
  _cse5 = __entry_x25 + 0xe8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x68)))) = t16;
  _cse7 = __entry_x25 + 0xf8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x78)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t9;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22 | t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22 | t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t22 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140aa0;
  // b2 @0x10000010
  t25 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1a, t22 | t24, t22 | t23, 0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62140aa0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140ac0;
  // b3 @0x10000020
  _cse9 = __entry_x25 + 0x70;
  t26 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t26 - 0xb0;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x18)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x28)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x38)))) = t30;
  _cse10 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x48)))) = t31;
  _cse12 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x58)))) = t32;
  _cse14 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x68)))) = t33;
  _cse16 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t37;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62140aa0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b4 @0x10000030
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b5 @0x10000040
  // b6 @0x10000050
  if (((t39 ^ t40) & 0x7) == 0x0) {
    // b7 @0x10000060
    // b9 @0x10000080
    t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t41;
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t41;
    goto L_0x100000c0;
  }
  // b8 @0x10000070
  t0 = 0x3c;
L_0x10000090:
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t42;
  // b12 @0x100000b0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b14 @0x100000d0
    goto L_0x10000110;
  }
  // b15 @0x100000e0
  t1 = 0xd;
  goto L_0x10000120;
L_0x100000c0:
  // b13 @0x100000c0
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t43 != 0x0) {
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  }
  // b16 @0x100000f0
  // b20 @0x10000130
  if (t43 != 0x0) {
    // b23 @0x10000160
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t39 & 0x7;
    // b31 @0x100001e0
    if ((t39 & 0x7) == 0x0) {
      // b38 @0x10000250
      goto L_0x100001b0;
    }
    // b37 @0x10000240
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t41 | t43;
    goto L_0x100002f0;
  }
  // b24 @0x10000170
L_0x100001b0:
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  // b32 @0x100001f0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))))) == 0x0) {
    // b40 @0x10000270
    t1 = 0x2e;
    t0 = 0x0;
    goto L_0x10000120;
  }
  // b39 @0x10000260
  // b45 @0x100002c0
  t83 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t41))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83;
  // b49 @0x10000300
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t41 | t86;
  // b53 @0x10000340
  if (t83 != 0x0) {
    // b57 @0x10000380
    // b64 @0x100003f0
    if (0x8 > t86) {
      // b70 @0x10000450
      t0 = 0x0;
      goto L_0x10000090;
    }
    // b69 @0x10000440
    goto L_0x10000480;
  }
  // b58 @0x10000390
  t1 = 0x2a;
  t0 = 0x0;
  goto L_0x10000120;
  while (true) {
L_0x100002f0:
    // b48 @0x100002f0
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t85 = (*(uint8_t*)((uint8_t*)((t84 + t41))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t85;
    // b52 @0x10000330
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint8_t*)((uint8_t*)((t87 + t41)))) = t85;
    // b56 @0x10000370
    if (t85 != 0x0) {
      // b62 @0x100003d0
      // b68 @0x10000430
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t88 - 0x1;
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t84 + 0x1;
      // b75 @0x100004a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t87 + 0x1;
      // b79 @0x100004e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t41;
    } else {
      // b63 @0x100003e0
      t1 = 0x3d;
      t0 = 0x0;
L_0x10000120:
      // b19 @0x10000120
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t46 | t47;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140fc0;
      // b22 @0x10000150
      t49 = sub_16e220(__entry_x27, t46, t47, t1, t0, 0x18, 0x0, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62140fc0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f240;
      // b26 @0x10000190
      _cse18 = __entry_x25 + 0x70;
      t51 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t51 - 0x80;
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
      _cse19 = __entry_x25 + 0xc8;
      t56 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t51 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((t51 + 0x48)))) = t56;
      _cse21 = __entry_x25 + 0xd8;
      t57 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t51 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((t51 + 0x58)))) = t57;
      _cse23 = __entry_x25 + 0xe8;
      t58 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t51 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((t51 + 0x68)))) = t58;
      _cse25 = __entry_x25 + 0xf8;
      t59 = (*(uint64_t*)((uint64_t*)(_cse25)));
      _cse26 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t51 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((t51 + 0x78)))) = t59;
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t60;
      t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t61;
      t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t62;
      (*(uint64_t*)((uint64_t*)(_cse26))) = t51;
      (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62140fc0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t63 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b30 @0x100001d0
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t64 != 0x0) {
        // b35 @0x10000220
        // b42 @0x10000290
        t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint8_t*)((uint8_t*)((t65 + t66)))) = (uint8_t)(t67);
        // b47 @0x100002e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t64 + t65;
        // b51 @0x10000320
        (*(uint8_t*)((uint8_t*)(((t64 + t65) - 0x1)))) = (uint8_t)(t67);
        // b55 @0x10000360
        if (0x3 <= t64) {
          // b60 @0x100003b0
          // b67 @0x10000420
          _cse27 = (uint8_t)(t67);
          (*(uint8_t*)((uint8_t*)((t65 + 0x1)))) = _cse27;
          (*(uint8_t*)((uint8_t*)((t65 + 0x2)))) = _cse27;
          (*(uint8_t*)((uint8_t*)(((t64 + t65) - 0x2)))) = _cse27;
          // b71 @0x10000460
          (*(uint8_t*)((uint8_t*)(((t64 + t65) - 0x3)))) = (uint8_t)(t67);
          // b74 @0x10000490
          if (0x7 <= t64) {
            // b77 @0x100004c0
            // b81 @0x10000500
            _cse28 = (uint8_t)(t67);
            (*(uint8_t*)((uint8_t*)((t65 + 0x3)))) = _cse28;
            (*(uint8_t*)((uint8_t*)(((t64 + t65) - 0x4)))) = _cse28;
            // b84 @0x10000530
            if (0x9 <= t64) {
              // b88 @0x10000570
              // b92 @0x100005b0
              // b96 @0x100005f0
              // b99 @0x10000620
              // b102 @0x10000650
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t65 + (-t65 & 0x3);
              // b105 @0x10000680
              // b110 @0x100006d0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t64 - (-t65 & 0x3)) & 0xfffffffffffffffc;
              // b112 @0x100006f0
              // b114 @0x10000710
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
              // b116 @0x10000730
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t67 & 0xff) * 0x1010101;
              // b118 @0x10000750
              (*(uint32_t*)((uint32_t*)((t65 + (-t65 & 0x3))))) = (uint32_t)(((t67 & 0xff) * 0x1010101));
              // b120 @0x10000770
              _cse29 = -t65 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t65 + _cse29) + ((t64 - _cse29) & 0xfffffffffffffffc);
              // b123 @0x100007a0
              _cse30 = ((-(t65)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t65 + _cse30) + ((t64 - _cse30) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t67 & 0xff) * 0x1010101));
              // b124 @0x100007b0
              if (0x9 <= ((t64 - (-t65 & 0x3)) & 0xfffffffffffffffc)) {
                // b125 @0x100007c0
                // b127 @0x100007e0
                _cse31 = (t65 + ((-(t65)) & 0x3));
                _cse33 = (t67 & 0xff) * 0x1010101;
                _cse32 = (uint32_t)(_cse33);
                (*(uint32_t*)((uint32_t*)((_cse31 + 0x4)))) = _cse32;
                (*(uint32_t*)((uint32_t*)((_cse31 + 0x8)))) = _cse32;
                // b128 @0x100007f0
                _cse35 = ((-(t65)) & 0x3);
                _cse34 = ((t65 + _cse35) + ((t64 - _cse35) & 0xfffffffffffffffc));
                _cse37 = (t67 & 0xff) * 0x1010101;
                _cse36 = (uint32_t)(_cse37);
                (*(uint32_t*)((uint32_t*)((_cse34 - 0xc)))) = _cse36;
                (*(uint32_t*)((uint32_t*)((_cse34 - 0x8)))) = _cse36;
                // b129 @0x10000800
                if (0x19 <= ((t64 - (-t65 & 0x3)) & 0xfffffffffffffffc)) {
                  // b130 @0x10000810
                  // b132 @0x10000830
                  _cse38 = (t65 + ((-(t65)) & 0x3));
                  _cse40 = (t67 & 0xff) * 0x1010101;
                  _cse39 = (uint32_t)(_cse40);
                  (*(uint32_t*)((uint32_t*)((_cse38 + 0xc)))) = _cse39;
                  (*(uint32_t*)((uint32_t*)((_cse38 + 0x10)))) = _cse39;
                  // b133 @0x10000840
                  _cse41 = (t65 + ((-(t65)) & 0x3));
                  _cse43 = (t67 & 0xff) * 0x1010101;
                  _cse42 = (uint32_t)(_cse43);
                  (*(uint32_t*)((uint32_t*)((_cse41 + 0x14)))) = _cse42;
                  (*(uint32_t*)((uint32_t*)((_cse41 + 0x18)))) = _cse42;
                  // b134 @0x10000850
                  _cse45 = ((-(t65)) & 0x3);
                  _cse44 = ((t65 + _cse45) + ((t64 - _cse45) & 0xfffffffffffffffc));
                  _cse47 = (t67 & 0xff) * 0x1010101;
                  _cse46 = (uint32_t)(_cse47);
                  (*(uint32_t*)((uint32_t*)((_cse44 - 0x1c)))) = _cse46;
                  (*(uint32_t*)((uint32_t*)((_cse44 - 0x18)))) = _cse46;
                  // b135 @0x10000860
                  _cse48 = ((-(t65)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t65 + _cse48) + ((t64 - _cse48) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t67 & 0xff) * 0x1010101));
                  // b136 @0x10000870
                  // b137 @0x10000880
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t65 + (-t65 & 0x3)) & 0x4) | 0x18;
                  // b138 @0x10000890
                  _cse49 = -t65 & 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t64 - _cse49) & 0xfffffffffffffffc) - (((t65 + _cse49) & 0x4) | 0x18);
                  // b139 @0x100008a0
                  _cse50 = ((-(t65)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t65 + _cse50) + ((t64 - _cse50) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t67 & 0xff) * 0x1010101));
                  // b140 @0x100008b0
                  _cse51 = -t65 & 0x3;
                  if (0x20 <= (((t64 - _cse51) & 0xfffffffffffffffc) - (((t65 + _cse51) & 0x4) | 0x18))) {
                    // b141 @0x100008c0
                    // b143 @0x100008e0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t67 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                    // b144 @0x100008f0
                    _cse52 = (uint64_t)((uint32_t)(((t67 & 0xff) * 0x1010101))) & 0xffffffff;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse52 << 0x20) | _cse52;
                    // b145 @0x10000900
                    _cse53 = t65 + (-t65 & 0x3);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse53 + ((_cse53 & 0x4) | 0x18);
                    goto L_0x10000910;
                  } else {
                    // b142 @0x100008d0
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
                    t2 = 0x17c8e0;
                    _cse54 = -t65 & 0x3;
                    t3 = ((t64 - _cse54) & 0xfffffffffffffffc) - (((t65 + _cse54) & 0x4) | 0x18);
                    t4 = 0x20;
                    t5 = 0x1b;
                    t6 = 0xfffffffffffffff0;
                    t7 = 0x17c008;
                    t8 = 0x187594;
                    goto L_0x100002a0;
                  }
                }
                // b131 @0x10000820
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
                t2 = 0x1c;
                _cse56 = -t65 & 0x3;
                _cse55 = (t64 - _cse56) & 0xfffffffffffffffc;
                t3 = _cse55;
                t4 = 0x19;
                t5 = 0xfffffffffffffff4;
                _cse58 = t65 + _cse56;
                _cse57 = _cse58 + _cse55;
                t6 = _cse57;
                t7 = _cse57;
                t8 = 0x187594;
                goto L_0x100002a0;
              } else {
                // b126 @0x100007d0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
                t2 = 0x17c8e0;
                _cse60 = -t65;
                _cse59 = _cse60 & 0x3;
                t3 = (t64 - _cse59) & 0xfffffffffffffffc;
                t4 = 0x9;
                t5 = 0x1010101;
                t6 = 0xfffffffffffffffc;
                t7 = _cse59;
                t8 = 0x187594;
                goto L_0x100002a0;
              }
            }
            // b89 @0x10000580
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
            t2 = 0x18;
            t3 = t64;
            t4 = 0x9;
            t5 = 0x19;
            t6 = t67;
            t7 = 0x1b;
            t8 = 0x187594;
            goto L_0x100002a0;
          } else {
            // b78 @0x100004d0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
            t2 = 0x186208;
            t3 = t64;
            t4 = 0x7;
            t5 = t67;
            t6 = t67;
            t7 = 0x1b;
            t8 = 0x187594;
            goto L_0x100002a0;
          }
        }
        // b61 @0x100003c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
        t2 = 0x0; /* t2: never set up on this edge */
        t3 = t64;
        t4 = 0x3;
        t5 = 0x19;
        t6 = 0x1a;
        t7 = 0x1b;
        t8 = 0x187594;
        goto L_0x100002a0;
      } else {
        goto L_0x10000230;
      }
    }
    // b82 @0x10000510
    if (t88 != 0x1) {
      // b86 @0x10000550
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
    }
    // b85 @0x10000540
    // b90 @0x10000590
    if (t88 != 0x1) {
      // b93 @0x100005c0
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t84 + 0x1) & 0x7;
      // b100 @0x10000630
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t41 | (t88 - 0x1);
      // b103 @0x10000660
      if (((t84 + 0x1) & 0x7) == 0x0) {
        // b106 @0x10000690
        goto L_0x100001b0;
      } else {
        // b107 @0x100006a0
        continue;
      }
    } else {
      // b94 @0x100005d0
      goto L_0x100001b0;
    }
  }
  while (true) {
L_0x10000480:
    // b73 @0x10000480
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t90 = (*(uint64_t*)((uint64_t*)((t89 + t41))));
    // b76 @0x100004b0
    // b80 @0x100004f0
    // b83 @0x10000520
    // b87 @0x10000560
    // b91 @0x100005a0
    // b95 @0x100005e0
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808080808080;
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (~t90 & (t90 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b104 @0x10000670
    if (((~t90 & (t90 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b108 @0x100006b0
      // b111 @0x100006e0
      t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((t91 + t41)))) = t90;
      // b113 @0x10000700
      _cse61 = __entry_x25 + 0xd0;
      t92 = (*(uint64_t*)((uint64_t*)(_cse61)));
      (*(uint64_t*)((uint64_t*)(_cse61))) = t92 - 0x8;
      // b115 @0x10000720
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t89 + 0x8;
      // b117 @0x10000740
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t91 + 0x8;
      // b119 @0x10000760
      if ((t92 - 0x8) <= 0x7) {
        // b121 @0x10000780
        t0 = 0x8;
        goto L_0x10000090;
      } else {
        // b122 @0x10000790
        continue;
      }
    } else {
      // b109 @0x100006c0
      t0 = 0x8;
      goto L_0x10000090;
    }
  }
  while (true) {
L_0x10000110:
    // b18 @0x10000110
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t45 = (*(uint8_t*)((uint8_t*)((t44 + t42))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t45;
    // b21 @0x10000140
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint8_t*)((uint8_t*)((t48 + t42)))) = t45;
    // b25 @0x10000180
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t42 | t50;
    // b29 @0x100001c0
    if (t45 != 0x0) {
      // b33 @0x10000200
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t50 - 0x1;
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t44 + 0x1;
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t48 + 0x1;
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t42;
      // b59 @0x100003a0
      if ((t50 - 0x1) == 0x0) {
        // b65 @0x10000400
        t1 = t48;
        t0 = 0x1;
        goto L_0x10000120;
      } else {
        // b66 @0x10000410
        continue;
      }
    } else {
      // b34 @0x10000210
      t1 = 0x8;
      t0 = 0x0;
      goto L_0x10000120;
    }
  }
L_0x10000230:
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x0;
  t4 = 0x3f;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x1a;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x181aa8;
L_0x100002a0:
  // b43 @0x100002a0
  _cse62 = __entry_x25 + 0xf0;
  t68 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xc8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t69;
  _cse65 = __entry_x25 + 0xd8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t70;
  _cse67 = __entry_x25 + 0xe8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t71;
  _cse69 = __entry_x25 + 0xf8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t68 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t68 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t68 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t68 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t68 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t68 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t68 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t68 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t68 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t68 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t68 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t80;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t68;
  t81 = sub_16e25c(__entry_x27, t2, t3, t4, t5, t6, t7, t8);
  _cse70 = t72 + 0x10;
  t82 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse70)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse70;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %534 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%532)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000910:
    // b146 @0x10000910
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse71 = (uint64_t)((uint32_t)(((t67 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t93 + t66)))) = (_cse71 << 0x20) | _cse71;
    // b147 @0x10000920
    _cse74 = (uint64_t)((uint32_t)(((t67 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse73 = _cse74 << 0x20;
    _cse72 = _cse73 | _cse74;
    (*(uint64_t*)((uint64_t*)((t93 + 0x8)))) = _cse72;
    (*(uint64_t*)((uint64_t*)((t93 + 0x10)))) = _cse72;
    (*(uint64_t*)((uint64_t*)((t93 + 0x18)))) = _cse72;
    // b148 @0x10000930
    _cse75 = __entry_x25 + 0xd0;
    t94 = (*(uint64_t*)((uint64_t*)(_cse75)));
    (*(uint64_t*)((uint64_t*)(_cse75))) = t94 - 0x20;
    // b149 @0x10000940
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t93 + 0x20;
    // b150 @0x10000950
    if ((t94 - 0x20) <= 0x1f) {
      // b151 @0x10000960
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t2 = 0x18;
      t3 = 0x1b;
      t4 = t93;
      t5 = 0x20;
      t6 = 0x1f;
      t7 = 0x1b;
      t8 = 0x296;
      goto L_0x100002a0;
    } else {
      // b152 @0x10000970
      continue;
    }
  }
}
