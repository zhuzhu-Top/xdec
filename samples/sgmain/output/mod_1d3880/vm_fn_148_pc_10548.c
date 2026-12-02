#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t41, t42, t43, t44, t45, t46, t48, t50, t51;
  uint64_t t52, t53, t55, t56, t57, t59, t61, t62, t63, t64, t65, t66;
  uint64_t t67, t68, t69, t70, t71, t72, t73, t74, t75, t76, t78, t80;
  uint64_t t81, t82, t83, t84, t85, t86, t87, t88, t89, t90, t91, t92;
  uint64_t t93, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint8_t t24, t40, t47, t49, t54, t58, t60, t77, t79;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t8 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t8 - 0x80;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t8))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x8)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x18)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x28)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x38)))) = t12;
  _cse1 = __entry_x25 + 0xc8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x48)))) = t13;
  _cse3 = __entry_x25 + 0xd8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x58)))) = t14;
  _cse5 = __entry_x25 + 0xe8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x68)))) = t15;
  _cse7 = __entry_x25 + 0xf8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x78)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t8;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t21 | t22;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t21;
  // b3 @0x10000020
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((t21 | t22) == t23) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t24 = (*(uint8_t*)((uint8_t*)(((t21 | t22) + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t24;
  // b8 @0x10000070
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21;
  goto L_0x10000090;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620297f0;
  t0 = t21 | t22;
  t1 = 0x0;
  t2 = 0x293;
  t3 = 0x187594;
  t4 = 0x0;
  t5 = 0x19;
  t6 = 0x179d00;
L_0x10000060:
  // b7 @0x10000060
  _cse9 = __entry_x25 + 0xf0;
  t25 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t26;
  _cse12 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27;
  _cse14 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t28;
  _cse16 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t25 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t25 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t25 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t25 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t25;
  t38 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse17 = t29 + 0x10;
  t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %198 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%196)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000090:
  // b10 @0x10000090
  if (t24 == 0x30) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t21;
  // b14 @0x100000d0
  t40 = (*(uint8_t*)((uint8_t*)((t23 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t40;
  // b15 @0x100000e0
  if (0xa > (uint32_t)(((uint64_t)(t24) - 0x30))) {
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  }
  // b16 @0x100000f0
  // b18 @0x10000110
  _cse18 = (__entry_x25 + 0xe8);
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)(_cse18))) + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t23 + 0x1;
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t24) - (uint64_t)(t40);
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t21 | t22) + 0x1;
  // b22 @0x10000150
  if ((uint32_t)(((uint64_t)(t24) - (uint64_t)(t40))) == 0x0) {
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62029490;
    // b25 @0x10000180
    t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x57314, (uint64_t)(t24) - (uint64_t)(t40), 0x1c, (t21 | t22) + 0x1, 0x17a1f4, 0x187);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t41;
    t1 = t6 = 0x0; /* t1, t6: never set up on this edge */
    goto L_0x100001a0;
  }
  // b24 @0x10000170
L_0x10000190:
  // b26 @0x10000190
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  goto L_0x100001d0;
  while (true) {
L_0x100001a0:
    // b27 @0x100001a0
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t43 & 0xff;
    // b29 @0x100001c0
    if ((uint32_t)((t43 & 0xff)) != 0x0) {
      // b31 @0x100001e0
      // b35 @0x10000220
      t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t47 = (*(uint8_t*)((uint8_t*)((t45 + t46))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t47;
      // b37 @0x10000240
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b39 @0x10000260
      t49 = (*(uint8_t*)((uint8_t*)((t41 + (int64_t)((int32_t)((uint32_t)(t48)))))));
      // b42 @0x10000290
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t46 | t50;
    } else {
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620297f0;
      t0 = 0x249;
      t2 = 0x33;
      t3 = 0x0;
      t4 = 0x187594;
      t5 = 0x1c;
      goto L_0x10000060;
    }
    // b44 @0x100002b0
    if (t47 == 0x30) {
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
    }
    // b46 @0x100002d0
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t46 | t50;
    // b51 @0x10000320
    if (0xa > (uint32_t)(((uint64_t)(t47) - 0x30))) {
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x1;
    }
    // b53 @0x10000340
    // b56 @0x10000370
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t58 = (*(uint8_t*)((uint8_t*)((t57 + t46))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t58;
    // b59 @0x100003a0
    _cse19 = (__entry_x25 + 0xe8);
    (*(uint64_t*)((uint64_t*)(_cse19))) = ((*(uint64_t*)((uint64_t*)(_cse19))) + (uint64_t)(t49)) + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t57 + 0x1;
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t47) - (uint64_t)(t58);
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t45 + 0x1;
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t46 | (t57 + 0x1);
    // b72 @0x10000470
    if ((uint32_t)(((uint64_t)(t47) - (uint64_t)(t58))) != 0x0) {
      // b74 @0x10000490
      // b78 @0x100004d0
      goto L_0x10000190;
    } else {
      // b75 @0x100004a0
      t1 = 0x0;
      t6 = 0x221;
      continue;
    }
  }
L_0x100001d0:
  // b30 @0x100001d0
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
  if ((uint32_t)(t44) == 0x30) {
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  }
  // b33 @0x10000200
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t44 - 0x30;
  // b38 @0x10000250
  if (0xa > (uint32_t)((t44 - 0x30))) {
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  }
  // b40 @0x10000270
  // b43 @0x100002a0
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t42 * 0x3) + t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)((uint32_t)((((t42 * 0x3) + t51) + t52))) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620296c0;
  // b48 @0x100002f0
  t53 = sub_16e2dc(__entry_x26, __entry_x27, 0x57320, 0x18, 0x0, 0x1a, 0x17a1f4, (t42 * 0x3) + t51);
  // b50 @0x10000310
  t54 = (*(uint8_t*)((uint8_t*)((t53 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (int64_t)((int8_t)(t54));
  // b52 @0x10000330
  t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t55 | t56;
  // b55 @0x10000360
  if ((int32_t)((int8_t)(t54)) == 0x2) {
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620297f0;
    t0 = 0x249;
    t1 = 0x0;
    t2 = 0xf;
    t3 = 0x2;
    t4 = 0x187594;
    t5 = t56;
    t6 = 0x0; /* t6: never set up on this edge */
    goto L_0x10000060;
  }
  // b57 @0x10000380
  // b60 @0x100003b0
  if ((int32_t)((int8_t)(t54)) != 0x3) {
    // b63 @0x100003e0
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62029810;
    // b69 @0x10000440
    _cse20 = __entry_x25 + 0xf0;
    t61 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xc8;
    t62 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = (int64_t)((int8_t)(t54));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55 | _cse22;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t62;
    _cse23 = __entry_x25 + 0xd8;
    t63 = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse22;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t63;
    _cse24 = __entry_x25 + 0xe8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t56;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t64;
    _cse25 = __entry_x25 + 0xf8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((t61 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t61)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((t61 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((t61 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((t61 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((t61 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((t61 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((t61 + 0x68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((t61 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t61 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t73;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t61;
    t74 = sub_16e25c(__entry_x27, 0x3, 0x0, _cse22, 0x1a, 0xe, _cse22);
    _cse26 = t65 + 0x10;
    t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %641 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%639)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b62 @0x100003d0
  // b65 @0x10000400
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  t7 = 0x0; /* t7: never set up on this edge */
  goto L_0x10000430;
  while (true) {
L_0x10000430:
    // b68 @0x10000430
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t60 = (*(uint8_t*)((uint8_t*)((t59 + t55))));
    // b71 @0x10000460
    // b73 @0x10000480
    if ((uint32_t)(((uint64_t)(t60) - 0x30)) <= 0x9) {
      // b76 @0x100004b0
      // b79 @0x100004e0
      t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      t77 = (*(uint8_t*)((uint8_t*)((t76 + t55))));
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t76 + 0x1;
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t77) - 0x30;
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t59 + 0x1;
      // b88 @0x10000570
      if (0xa <= (uint32_t)(((uint64_t)(t77) - 0x30))) {
        // b90 @0x10000590
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620297f0;
        t0 = 0xffffffffffffffd0;
        t1 = (uint64_t)(t77) - 0x30;
        t2 = 0x1a;
        t3 = 0x1;
        t4 = 0xa;
        t5 = 0x19;
        t6 = 0x187594;
        goto L_0x10000060;
      } else {
        // b91 @0x100005a0
        t7 = 0x16f;
        continue;
      }
    } else {
      // b77 @0x100004c0
      // b80 @0x100004f0
      t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      t79 = (*(uint8_t*)((uint8_t*)((t78 + t55))));
      // b82 @0x10000510
      goto L_0x10000530;
    }
  }
L_0x10000530:
  // b84 @0x10000530
  if (0xa > (uint32_t)(((uint64_t)(t79) - 0x30))) {
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
  }
  // b86 @0x10000550
  // b89 @0x10000580
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62029870;
  // b92 @0x100005b0
  _cse27 = __entry_x25 + 0xf0;
  t81 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55 | t80;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)(t60) - 0x30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t78;
  _cse28 = __entry_x25 + 0xe8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t80;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t82;
  _cse29 = __entry_x25 + 0xf8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t81 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t81 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t81 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t81 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t81 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t81 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t81 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t81 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t81 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t91;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t81;
  t92 = sub_16e25c(__entry_x27, 0xffffffffffffffd0, 0x0, 0x18, 0x179d00, 0x178cf4, t80, t7);
  _cse30 = t83 + 0x10;
  t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %827 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%825)), const:i64(0x3)), const:i64(0x63000000))");
}
