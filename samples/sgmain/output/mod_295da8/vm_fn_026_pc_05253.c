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
  uint64_t t12, t13, t14, t15, t17, t18, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t35, t36, t39, t42;
  uint64_t t43, t44, t45, t46, t47, t48, t49, t50, t51, t52, t53, t54;
  uint64_t t55, t56, t57, t58, t59, t60, t62, t66, t67, t68, t69, t70;
  uint64_t t71, t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82;
  uint64_t t84, t89, t90, t91, t93, t94, t95, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse31, _cse30, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint8_t t16;
  uint16_t t19, t34, t37, t41, t61, t63, t64, t65, t92;
  uint32_t t38, t40, t83, t85, t86, t87, t88;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xb0;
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
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t16 = (*(uint8_t*)((uint8_t*)((t15 + 0x1e))));
  // b2 @0x10000010
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  // b4 @0x10000030
  if ((uint32_t)(((uint64_t)(t16) & 0xf)) == 0xa) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t17 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t18 = (*(uint64_t*)((uint64_t*)((t15 + t17))));
  // b9 @0x10000080
  t19 = (*(uint16_t*)((uint16_t*)((t18 + 0x20))));
  // b11 @0x100000a0
  t34 = (*(uint16_t*)((uint16_t*)((t15 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t34;
  // b12 @0x100000b0
  t35 = (*(uint64_t*)((uint64_t*)((t18 + t17))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t35;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xffff;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t19) & 0xffff;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x3000;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t17;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)(t34) & 0xffff;
  // b19 @0x10000120
  goto L_0x10000130;
L_0x10000050:
  // b6 @0x10000050
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014c90;
  // b10 @0x10000090
  _cse9 = __entry_x25 + 0xf0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (uint64_t)(t16) & 0xf;
  _cse10 = __entry_x25 + 0xd8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t21;
  _cse12 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22;
  _cse14 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t20 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t20 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t20 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t20 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t20 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t20 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t20 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t20 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t20 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t20;
  t32 = sub_16e25c(__entry_x27, 0x1, 0x249, 0x8, 0x0, 0x18eaa8, 0x187594, 0x17661c);
  _cse15 = t23 + 0x10;
  t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %207 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%205)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000130:
    // b20 @0x10000130
    _cse16 = __entry_x25 + 0xe0;
    t36 = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t36 + 0x1;
    // b21 @0x10000140
    // b22 @0x10000150
    if ((uint32_t)(((uint64_t)(t19) & 0xffff)) <= (uint32_t)(((t36 + 0x1) & 0xffff))) {
      // b23 @0x10000160
      // b25 @0x10000180
      (*(uint16_t*)((uint16_t*)((t15 + 0x12)))) = (uint16_t)(t17);
      // b27 @0x100001a0
      (*(uint32_t*)((uint32_t*)((t15 + 0x14)))) = (uint32_t)(t17);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t17;
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t17;
      // b31 @0x100001e0
    } else {
      // b24 @0x10000170
      // b26 @0x10000190
      t37 = (*(uint16_t*)((uint16_t*)((t15 + 0x12))));
      // b28 @0x100001b0
      // b30 @0x100001d0
      // b32 @0x100001f0
      t38 = (*(uint32_t*)((uint32_t*)((t35 + (((uint64_t)(t37) & 0xffff) << 0x2)))));
      // b34 @0x10000210
      // b36 @0x10000230
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)(t37) + ((uint64_t)((0x1 << ((uint32_t)(((uint64_t)(t38) & 0x3)) & 0x1f))) & 0xffffffff);
      // b40 @0x10000270
      (*(uint16_t*)((uint16_t*)((t15 + 0x12)))) = (uint16_t)(((uint64_t)(t37) + ((uint64_t)((0x1 << ((uint32_t)(((uint64_t)(t38) & 0x3)) & 0x1f))) & 0xffffffff)));
      // b42 @0x10000290
      t41 = (*(uint16_t*)((uint16_t*)((t15 + 0x14))));
      // b45 @0x100002c0
      // b48 @0x100002f0
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t17;
      // b55 @0x10000360
      if ((uint32_t)(((uint64_t)(t38) & 0x3000)) == 0x0) {
        // b59 @0x100003a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x1;
      }
      // b58 @0x10000390
      // b61 @0x100003c0
      t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      // b63 @0x100003e0
      (*(uint16_t*)((uint16_t*)((t15 + 0x14)))) = (uint16_t)(((uint64_t)(t41) + t62));
      // b65 @0x10000400
      t64 = (*(uint16_t*)((uint16_t*)((t15 + 0x16))));
      // b67 @0x10000420
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = ((uint64_t)((t38 >> 0x8)) & 0xe) | 0x1;
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t17;
      // b76 @0x100004b0
      if ((uint32_t)((((uint64_t)((t38 >> 0x8)) & 0xe) | 0x1)) == 0x9) {
        // b79 @0x100004e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x1;
      }
      // b78 @0x100004d0
      // b81 @0x10000500
      t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (uint64_t)(t64) + t84;
      // b83 @0x10000520
      (*(uint16_t*)((uint16_t*)((t15 + 0x16)))) = (uint16_t)(((uint64_t)(t64) + t84));
    }
    // b33 @0x10000200
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    // b35 @0x10000220
    // b37 @0x10000240
    t40 = (*(uint32_t*)((uint32_t*)((t35 + ((t39 & 0xffff) << 0x2)))));
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)(t40) & 0xf00;
    // b41 @0x10000280
    if ((uint32_t)(((uint64_t)(t40) & 0xf00)) == 0xa00) {
      // b43 @0x100002a0
      // b46 @0x100002d0
      (*(uint16_t*)((uint16_t*)((t15 + 0x10)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014b50;
      // b49 @0x10000300
      _cse17 = t17 | t15;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse17;
      t43 = sub_16e220(__entry_x27, 0x0, _cse17, t17, _cse17, (uint64_t)(t40) & 0xf00, 0x18, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014b50;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013500;
      goto L_0x10000330;
    } else {
      // b44 @0x100002b0
      // b47 @0x100002e0
      t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t42 & 0xffff;
      // b50 @0x10000310
      if ((uint32_t)((t42 & 0xffff)) == (uint32_t)(((uint64_t)(t34) & 0xffff))) {
        // b53 @0x10000340
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014bb0;
        // b57 @0x10000380
        _cse18 = t17 | t15;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
        t60 = sub_16e220(__entry_x27, 0x0, _cse18, t17, _cse18, 0x17caec, 0x5, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014bb0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013500;
L_0x10000330:
        // b52 @0x10000330
        _cse19 = __entry_x25 + 0x70;
        t44 = (*(uint64_t*)((uint64_t*)(_cse19)));
        (*(uint64_t*)((uint64_t*)(_cse19))) = t44 - 0x80;
        t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t44 + 0x8)))) = t45;
        t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t44 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t44 + 0x18)))) = t46;
        t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t44 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t44 + 0x28)))) = t47;
        t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t44 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t44 + 0x38)))) = t48;
        _cse20 = __entry_x25 + 0xc8;
        t49 = (*(uint64_t*)((uint64_t*)(_cse20)));
        _cse21 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t44 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
        (*(uint64_t*)((uint64_t*)((t44 + 0x48)))) = t49;
        _cse22 = __entry_x25 + 0xd8;
        t50 = (*(uint64_t*)((uint64_t*)(_cse22)));
        _cse23 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t44 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
        (*(uint64_t*)((uint64_t*)((t44 + 0x58)))) = t50;
        _cse24 = __entry_x25 + 0xe8;
        t51 = (*(uint64_t*)((uint64_t*)(_cse24)));
        _cse25 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t44 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
        (*(uint64_t*)((uint64_t*)((t44 + 0x68)))) = t51;
        _cse26 = __entry_x25 + 0xf8;
        t52 = (*(uint64_t*)((uint64_t*)(_cse26)));
        _cse27 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t44 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)((t44 + 0x78)))) = t52;
        t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse20))) = t53;
        t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = t54;
        t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = t55;
        (*(uint64_t*)((uint64_t*)(_cse27))) = t44;
        (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t56 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b56 @0x10000370
        t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t59 = (*(uint64_t*)((uint64_t*)((t57 + t58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t59;
        // b60 @0x100003b0
        t61 = (*(uint16_t*)((uint16_t*)((t57 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t61;
        // b62 @0x100003d0
        t63 = (*(uint16_t*)((uint16_t*)((t59 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63;
        // b64 @0x100003f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t58;
        // b66 @0x10000410
        if ((uint32_t)(t61) < (uint32_t)(t63)) {
          // b68 @0x10000430
          // b71 @0x10000460
          t65 = (*(uint16_t*)((uint16_t*)((t57 + 0x12))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t65;
          // b74 @0x10000490
          t67 = (*(uint64_t*)((uint64_t*)((t59 + t58))));
          // b77 @0x100004c0
          t83 = (*(uint32_t*)((uint32_t*)((t67 + (((uint64_t)(t65) & 0xffffffff) << 0x2)))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83;
          // b80 @0x100004f0
          // b82 @0x10000510
          // b84 @0x10000530
          (*(uint8_t*)((uint8_t*)((t57 + 0x1e)))) = (uint8_t)(((uint64_t)((t83 >> 0x8)) & 0xffffffff));
          goto L_0x10000540;
        } else {
          // b69 @0x10000440
          t0 = 0x0;
          t1 = 0x17b6c0;
          goto L_0x10000470;
        }
      } else {
        // b54 @0x10000350
        continue;
      }
    }
  }
L_0x10000540:
  // b85 @0x10000540
  if ((uint32_t)(((uint64_t)(t83) & 0x3)) != 0x2) {
    // b86 @0x10000550
    // b88 @0x10000570
    if ((uint32_t)(((uint64_t)(t83) & 0x3)) != 0x1) {
      // b90 @0x10000590
      // b93 @0x100005c0
      if ((uint32_t)(((uint64_t)(t83) & 0x3)) == 0x0) {
        // b96 @0x100005f0
        // b100 @0x10000630
        // b104 @0x10000670
        (*(uint16_t*)((uint16_t*)((t57 + 0x1c)))) = 0x1;
        // b108 @0x100006b0
        // b112 @0x100006f0
        // b116 @0x10000730
        (*(uint16_t*)((uint16_t*)((t57 + 0x18)))) = (uint16_t)(((uint64_t)((t83 >> 0x2)) & 0x3f));
        // b120 @0x10000770
        // b124 @0x100007b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t83 >> 0x18)) & 0xf;
        // b128 @0x100007f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t83 >> 0x10)) & 0xff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t83 >> 0x1c)) & 0xffffffff;
        // b132 @0x10000830
      } else {
        // b97 @0x10000600
        // b101 @0x10000640
        // b105 @0x10000680
        t87 = (*(uint32_t*)((uint32_t*)((t67 + (((uint64_t)((uint32_t)(((uint64_t)(t65) + 0x1))) & 0xffffffff) << 0x2)))));
        // b109 @0x100006c0
        // b113 @0x10000700
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t67 + (((uint64_t)((uint32_t)(((uint64_t)(t65) + 0x2))) & 0xffffffff) << 0x2)))));
        // b117 @0x10000740
        // b121 @0x10000780
        // b125 @0x100007c0
        t88 = (*(uint32_t*)((uint32_t*)((t67 + (((uint64_t)((uint32_t)(((uint64_t)(t65) + 0x4))) & 0xffffffff) << 0x2)))));
        // b129 @0x10000800
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t67 + (((uint64_t)((uint32_t)(((uint64_t)(t65) + 0x3))) & 0xffffffff) << 0x2)))));
        // b133 @0x10000840
        (*(uint16_t*)((uint16_t*)((t57 + 0x1c)))) = (uint16_t)(t88);
        // b137 @0x10000880
        // b141 @0x100008c0
        // b145 @0x10000900
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
        // b149 @0x10000940
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t87 >> 0x2)) & 0xffc0;
        // b153 @0x10000980
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t87 >> 0x2)) & 0xffc0) | ((uint64_t)((t83 >> 0x2)) & 0x3f);
        // b157 @0x100009c0
        (*(uint16_t*)((uint16_t*)((t57 + 0x18)))) = (uint16_t)((((uint64_t)((t87 >> 0x2)) & 0xffc0) | ((uint64_t)((t83 >> 0x2)) & 0x3f)));
        // b160 @0x100009f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t87) & 0xff;
      }
    } else {
      // b91 @0x100005a0
      // b94 @0x100005d0
      // b98 @0x10000610
      t86 = (*(uint32_t*)((uint32_t*)((((((uint64_t)(t65) & 0xffffffff) << 0x2) + t67) + 0x4))));
      // b102 @0x10000650
      // b106 @0x10000690
      // b110 @0x100006d0
      (*(uint16_t*)((uint16_t*)((t57 + 0x1c)))) = (uint16_t)(((uint64_t)((t83 >> 0x10)) & 0xfff));
      // b114 @0x10000710
      // b118 @0x10000750
      // b122 @0x10000790
      // b126 @0x100007d0
      // b130 @0x10000810
      (*(uint16_t*)((uint16_t*)((t57 + 0x18)))) = (uint16_t)((((uint64_t)((t86 >> 0x16)) & 0x3c0) | ((uint64_t)((t83 >> 0x2)) & 0x3f)));
      // b134 @0x10000850
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t83 >> 0x1c)) & 0xffffffff;
      // b138 @0x10000890
      // b142 @0x100008d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t86) & 0xffff;
      // b146 @0x10000910
      // b150 @0x10000950
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t86 >> 0x10)) & 0xfff;
      // b154 @0x10000990
    }
  } else {
    // b87 @0x10000560
    // b89 @0x10000580
    // b92 @0x100005b0
    t85 = (*(uint32_t*)((uint32_t*)((t67 + (((uint64_t)((uint32_t)(((uint64_t)(t65) + 0x1))) & 0xffffffff) << 0x2)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t85;
    // b95 @0x100005e0
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t67 + (((uint64_t)((uint32_t)(((uint64_t)(t65) + 0x2))) & 0xffffffff) << 0x2)))));
    // b103 @0x10000660
    // b107 @0x100006a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t67 + (((uint64_t)((uint32_t)(((uint64_t)(t65) + 0x3))) & 0xffffffff) << 0x2)))));
    // b111 @0x100006e0
    // b115 @0x10000720
    (*(uint16_t*)((uint16_t*)((t57 + 0x1c)))) = (uint16_t)(((uint64_t)((t83 >> 0x10)) & 0xffffffff));
    // b119 @0x10000760
    // b123 @0x100007a0
    // b127 @0x100007e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
    // b131 @0x10000820
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t85 >> 0x2)) & 0xffc0;
    // b135 @0x10000860
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t85 >> 0x2)) & 0xffc0) | ((uint64_t)((t83 >> 0x2)) & 0x3f);
    // b139 @0x100008a0
    (*(uint16_t*)((uint16_t*)((t57 + 0x18)))) = (uint16_t)((((uint64_t)((t85 >> 0x2)) & 0xffc0) | ((uint64_t)((t83 >> 0x2)) & 0x3f)));
    // b143 @0x100008e0
  }
  // b136 @0x10000870
  (*(uint16_t*)((uint16_t*)((t57 + 0x1a)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))));
  // b140 @0x100008b0
  t89 = (*(uint64_t*)((uint64_t*)((t57 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t89;
  // b144 @0x100008f0
  if (t89 == 0x0) {
    // b147 @0x10000920
    // b151 @0x10000960
    (*(uint64_t*)((uint64_t*)((t57 + 0x20)))) = t58;
    (*(uint64_t*)((uint64_t*)((t57 + 0x30)))) = t58;
    // b155 @0x100009a0
    goto L_0x100009d0;
  }
  // b148 @0x10000930
  // b152 @0x10000970
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t90 & 0xff;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b156 @0x100009b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t89 + ((uint64_t)((uint32_t)(t91)) & 0xffffffff);
  // b159 @0x100009e0
  (*(uint64_t*)((uint64_t*)((t57 + 0x20)))) = t89 + ((uint64_t)((uint32_t)(t91)) & 0xffffffff);
  // b162 @0x10000a10
  if ((uint32_t)((t90 & 0xff)) != 0x0) {
    // b165 @0x10000a40
    // b169 @0x10000a80
    // b173 @0x10000ac0
    // b176 @0x10000af0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t58;
    // b179 @0x10000b20
    // b182 @0x10000b50
    // b186 @0x10000b90
    (*(uint64_t*)((uint64_t*)((t57 + 0x30)))) = (t89 + ((uint64_t)((uint32_t)(t91)) & 0xffffffff)) + (int64_t)((int32_t)((uint32_t)((t58 - (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(((uint32_t)(t90) << 0x18)) & 0xffffffff))) >> 0x18)))))));
    // b189 @0x10000bc0
    goto L_0x10000be0;
  }
  // b166 @0x10000a50
  // b170 @0x10000a90
  // b174 @0x10000ad0
  // b177 @0x10000b00
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2000;
  // b180 @0x10000b30
  if ((uint32_t)(((uint64_t)(t83) & 0x3000)) == 0x2000) {
    // b183 @0x10000b60
    // b187 @0x10000ba0
    // b190 @0x10000bd0
    // b192 @0x10000bf0
    if ((uint32_t)((((uint64_t)((t83 >> 0x8)) & 0x40) | 0x80)) == 0x80) {
      // b195 @0x10000c20
      // b199 @0x10000c60
      // b202 @0x10000c90
      (*(uint64_t*)((uint64_t*)((t57 + 0x30)))) = t57 + 0x1c;
      // b204 @0x10000cb0
      goto L_0x10000be0;
    }
    // b194 @0x10000c10
    // b198 @0x10000c50
    goto L_0x10000bb0;
  }
  // b184 @0x10000b70
L_0x10000bb0:
  // b188 @0x10000bb0
  (*(uint64_t*)((uint64_t*)((t57 + 0x30)))) = t58;
L_0x10000be0:
  // b191 @0x10000be0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((t83 >> 0x8)) & 0xc0;
  // b193 @0x10000c00
  if ((uint32_t)(((uint64_t)((t83 >> 0x8)) & 0xc0)) == 0x80) {
    // b196 @0x10000c30
    // b200 @0x10000c70
    t95 = (*(uint64_t*)((uint64_t*)(((t89 + ((uint64_t)((uint32_t)(t91)) & 0xffffffff)) + t58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t95;
    // b203 @0x10000ca0
    (*(uint64_t*)((uint64_t*)((t57 + 0x28)))) = t95;
    // b205 @0x10000cc0
  } else {
    // b197 @0x10000c40
    // b201 @0x10000c80
    (*(uint64_t*)((uint64_t*)((t57 + 0x28)))) = t89 + ((uint64_t)((uint32_t)(t91)) & 0xffffffff);
  }
L_0x100009d0:
  // b158 @0x100009d0
  // b161 @0x10000a00
  if ((uint32_t)(((uint64_t)((t83 >> 0x8)) & 0xe)) == 0x8) {
    // b163 @0x10000a20
    // b167 @0x10000a60
    t92 = (*(uint16_t*)((uint16_t*)((t57 + 0x16))));
    // b171 @0x10000aa0
    t93 = (*(uint64_t*)((uint64_t*)((t59 + 0x8))));
    // b175 @0x10000ae0
    // b178 @0x10000b10
    t94 = (*(uint64_t*)((uint64_t*)((t93 + ((uint64_t)(t92) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t94;
    // b181 @0x10000b40
    (*(uint64_t*)((uint64_t*)((t57 + 0x38)))) = t94;
    // b185 @0x10000b80
  } else {
    // b164 @0x10000a30
    // b168 @0x10000a70
    (*(uint64_t*)((uint64_t*)((t57 + 0x38)))) = t58;
  }
  // b172 @0x10000ab0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  t0 = 0x1;
  t1 = 0x18;
L_0x10000470:
  // b72 @0x10000470
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e60;
  // b75 @0x100004a0
  _cse28 = __entry_x25 + 0xf0;
  t68 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse31 = (uint32_t)(t66);
  _cse30 = _cse31 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t69;
  _cse32 = __entry_x25 + 0xd8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t66;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t70;
  _cse33 = __entry_x25 + 0xe8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t71;
  _cse35 = __entry_x25 + 0xf8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse35)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t68 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t68 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t68 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t68 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t68 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t80;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t68;
  t81 = sub_16e25c(__entry_x27, _cse30, 0x249, 0x1a, 0x0, t0, 0x187594, t1);
  _cse36 = t72 + 0x10;
  t82 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %805 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%803)), const:i64(0x3)), const:i64(0x63000000))");
}
