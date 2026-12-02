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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t30, t31, t32;
  uint64_t t33, t34, t35, t36, t37, t38, t39, t40, t41, t42, t43, t44;
  uint64_t t45, t46, t48, t49, t51, t52, t53, t54, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse10, _cse11, _cse9, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse27, _cse28;
  uint64_t _cse26, _cse29, _cse30, _cse32, _cse33, _cse31, _cse34, _cse36, _cse37, _cse35, _cse38, _cse40;
  uint64_t _cse41, _cse39, _cse42, _cse44, _cse45, _cse43, _cse46;
  uint8_t t21, t22, t23, t24, t25, t26, t27, t28, t29, t50, t55, t56;
  uint8_t t57, t58, t59, t60, t61, t62, t63, t64, t65, t66;
  uint32_t t47;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x80;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t21 = (*(uint8_t*)((uint8_t*)((t20 + 0x1))));
  // b2 @0x10000010
  t22 = (*(uint8_t*)((uint8_t*)((t20 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b3 @0x10000020
  t23 = (*(uint8_t*)((uint8_t*)((t20 + 0x3))));
  // b4 @0x10000030
  t24 = (*(uint8_t*)((uint8_t*)((t20 + 0x2))));
  // b5 @0x10000040
  // b6 @0x10000050
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((((uint64_t)(t23) << 0x8) | (uint64_t)(t24)) << 0x10) | (((uint64_t)(t21) << 0x8) | (uint64_t)(t22));
  // b8 @0x10000070
  t25 = (*(uint8_t*)((uint8_t*)((t20 + 0x5))));
  t26 = (*(uint8_t*)((uint8_t*)((t20 + 0x4))));
  t27 = (*(uint8_t*)((uint8_t*)((t20 + 0x7))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t27;
  // b9 @0x10000080
  t28 = (*(uint8_t*)((uint8_t*)((t20 + 0x6))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t28;
  // b10 @0x10000090
  // b11 @0x100000a0
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (((uint64_t)(t27) << 0x8) | (uint64_t)(t28)) << 0x10;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((((((uint64_t)(t27) << 0x8) | (uint64_t)(t28)) << 0x10) | (((uint64_t)(t25) << 0x8) | (uint64_t)(t26))) << 0x20) | (((((uint64_t)(t23) << 0x8) | (uint64_t)(t24)) << 0x10) | (((uint64_t)(t21) << 0x8) | (uint64_t)(t22)));
  // b14 @0x100000d0
  if ((((((((uint64_t)(t27) << 0x8) | (uint64_t)(t28)) << 0x10) | (((uint64_t)(t25) << 0x8) | (uint64_t)(t26))) << 0x20) | (((((uint64_t)(t23) << 0x8) | (uint64_t)(t24)) << 0x10) | (((uint64_t)(t21) << 0x8) | (uint64_t)(t22)))) == 0x0) {
    goto L_0x100000f0;
  }
  // b15 @0x100000e0
  // b17 @0x10000100
  t29 = (*(uint8_t*)((uint8_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t29;
  // b19 @0x10000120
  if (t29 == 0x0) {
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620320a0;
    t0 = t29;
    t1 = 0x0;
    t2 = 0x43;
    t3 = 0x8;
    t4 = 0x1b;
    t5 = 0x1a;
    t6 = 0x1e3;
    goto L_0x10000110;
  }
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62031c90;
  // b22 @0x10000150
  t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x43000, 0x1b, 0x8, 0x1b, 0x1a, 0x21b);
  // b23 @0x10000160
  t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t47 = (*(uint32_t*)((uint32_t*)((t45 + t46))));
  // b24 @0x10000170
  // b25 @0x10000180
  // b26 @0x10000190
  // b27 @0x100001a0
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t46;
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t46 | t48;
  goto L_0x100001d0;
L_0x100000f0:
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620320a0;
  _cse10 = (((uint64_t)(t27) << 0x8) | (uint64_t)(t28)) << 0x10;
  _cse11 = ((uint64_t)(t25) << 0x8) | (uint64_t)(t26);
  _cse9 = _cse10 | _cse11;
  t0 = (_cse9 << 0x20) | (((((uint64_t)(t23) << 0x8) | (uint64_t)(t24)) << 0x10) | (((uint64_t)(t21) << 0x8) | (uint64_t)(t22)));
  t1 = 0x0;
  t2 = 0x46;
  t3 = _cse9;
  t4 = 0x1a;
  t5 = 0x1a;
  t6 = 0x1a;
L_0x10000110:
  // b18 @0x10000110
  _cse12 = __entry_x25 + 0xf0;
  t30 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t31;
  _cse15 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t32;
  _cse17 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t33;
  _cse19 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t30 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t30 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t30 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t30 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t30 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t30 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t30 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t30 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t30 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t30 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t30 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t30 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t30;
  t43 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse20 = t34 + 0x10;
  t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %381 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%379)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001d0:
    // b30 @0x100001d0
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t50 = (*(uint8_t*)((uint8_t*)((t49 + t46))));
    // b31 @0x100001e0
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    // b32 @0x100001f0
    // b33 @0x10000200
    // b34 @0x10000210
    // b35 @0x10000220
    _cse21 = (t51 & 0xff) + (uint64_t)(t50);
    _cse22 = ((uint64_t)((t47 >> 0x8)) & 0x7f) | 0x80;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse21 - ((uint64_t)(((uint32_t)(_cse21) / (uint32_t)(_cse22))) * _cse22);
    // b36 @0x10000230
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b37 @0x10000240
    // b38 @0x10000250
    // b39 @0x10000260
    _cse23 = (t51 & 0xff) + (uint64_t)(t50);
    _cse24 = ((uint64_t)((t47 >> 0x8)) & 0x7f) | 0x80;
    _cse25 = ((uint64_t)(t47) & 0xbf) | 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)(((uint32_t)(((_cse23 - ((uint64_t)(((uint32_t)(_cse23) / (uint32_t)(_cse24))) * _cse24)) + (t52 & 0xff))) / (uint32_t)(_cse25))) * _cse25;
    // b40 @0x10000270
    _cse27 = (t51 & 0xff) + (uint64_t)(t50);
    _cse28 = ((uint64_t)((t47 >> 0x8)) & 0x7f) | 0x80;
    _cse26 = (_cse27 - ((uint64_t)(((uint32_t)(_cse27) / (uint32_t)(_cse28))) * _cse28)) + (t52 & 0xff);
    _cse29 = ((uint64_t)(t47) & 0xbf) | 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse26 - ((uint64_t)(((uint32_t)(_cse26) / (uint32_t)(_cse29))) * _cse29);
    // b41 @0x10000280
    _cse30 = __entry_x25 + 0xd8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t53 - 0x1;
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t49 + 0x1;
    // b43 @0x100002a0
    if ((t53 - 0x1) == 0x0) {
      // b44 @0x100002b0
      // b46 @0x100002d0
      t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t55 = (*(uint8_t*)((uint8_t*)((t54 + 0x9))));
      // b47 @0x100002e0
      // b48 @0x100002f0
      t56 = (*(uint8_t*)((uint8_t*)((((uint64_t)(t55) + t48) + 0x1))));
      // b49 @0x10000300
      // b50 @0x10000310
      // b51 @0x10000320
      // b52 @0x10000330
      // b53 @0x10000340
      _cse32 = (t51 & 0xff) + (uint64_t)(t50);
      _cse33 = ((uint64_t)((t47 >> 0x8)) & 0x7f) | 0x80;
      _cse31 = (_cse32 - ((uint64_t)(((uint32_t)(_cse32) / (uint32_t)(_cse33))) * _cse33)) + (t52 & 0xff);
      _cse34 = ((uint64_t)(t47) & 0xbf) | 0x40;
      (*(uint8_t*)((uint8_t*)((((uint64_t)(t55) + t48) + 0x1)))) = (uint8_t)((((((uint64_t)(t56) & 0xf0) | ((uint64_t)(((uint32_t)(((_cse31 - ((uint64_t)(((uint32_t)(_cse31) / (uint32_t)(_cse34))) * _cse34)) & 0xf0)) >> 0x4)) & 0xffffffff)) ^ 0xa) & 0xffffffff));
      // b54 @0x10000350
      t57 = (*(uint8_t*)((uint8_t*)((t54 + 0x1))));
      // b55 @0x10000360
      t58 = (*(uint8_t*)((uint8_t*)((t54 + t46))));
      // b56 @0x10000370
      t59 = (*(uint8_t*)((uint8_t*)((t54 + 0x3))));
      // b57 @0x10000380
      t60 = (*(uint8_t*)((uint8_t*)((t54 + 0x2))));
      // b58 @0x10000390
      // b59 @0x100003a0
      // b60 @0x100003b0
      // b61 @0x100003c0
      t61 = (*(uint8_t*)((uint8_t*)((t54 + 0x5))));
      t62 = (*(uint8_t*)((uint8_t*)((t54 + 0x4))));
      t63 = (*(uint8_t*)((uint8_t*)((t54 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t63;
      // b62 @0x100003d0
      t64 = (*(uint8_t*)((uint8_t*)((t54 + 0x6))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t64;
      // b63 @0x100003e0
      // b64 @0x100003f0
      // b65 @0x10000400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (((uint64_t)(t63) << 0x8) | (uint64_t)(t64)) << 0x10;
      // b66 @0x10000410
      t65 = (*(uint8_t*)((uint8_t*)((t54 + 0x9))));
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (((((uint64_t)(t63) << 0x8) | (uint64_t)(t64)) << 0x10) | (((uint64_t)(t61) << 0x8) | (uint64_t)(t62))) << 0x20;
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)(t65) + (((((((uint64_t)(t63) << 0x8) | (uint64_t)(t64)) << 0x10) | (((uint64_t)(t61) << 0x8) | (uint64_t)(t62))) << 0x20) | (((((uint64_t)(t59) << 0x8) | (uint64_t)(t60)) << 0x10) | (((uint64_t)(t57) << 0x8) | (uint64_t)(t58))));
      // b69 @0x10000440
      t66 = (*(uint8_t*)((uint8_t*)((((uint64_t)(t65) + (((((((uint64_t)(t63) << 0x8) | (uint64_t)(t64)) << 0x10) | (((uint64_t)(t61) << 0x8) | (uint64_t)(t62))) << 0x20) | (((((uint64_t)(t59) << 0x8) | (uint64_t)(t60)) << 0x10) | (((uint64_t)(t57) << 0x8) | (uint64_t)(t58))))) + 0x2))));
      // b70 @0x10000450
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t66) & 0xf0;
      // b72 @0x10000470
      // b73 @0x10000480
      _cse36 = (t51 & 0xff) + (uint64_t)(t50);
      _cse37 = ((uint64_t)((t47 >> 0x8)) & 0x7f) | 0x80;
      _cse35 = (_cse36 - ((uint64_t)(((uint32_t)(_cse36) / (uint32_t)(_cse37))) * _cse37)) + (t52 & 0xff);
      _cse38 = ((uint64_t)(t47) & 0xbf) | 0x40;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((((uint64_t)(t66) & 0xf0) | ((_cse35 - ((uint64_t)(((uint32_t)(_cse35) / (uint32_t)(_cse38))) * _cse38)) & 0xf)) ^ 0xa) & 0xffffffff;
      // b74 @0x10000490
      _cse40 = (t51 & 0xff) + (uint64_t)(t50);
      _cse41 = ((uint64_t)((t47 >> 0x8)) & 0x7f) | 0x80;
      _cse39 = (_cse40 - ((uint64_t)(((uint32_t)(_cse40) / (uint32_t)(_cse41))) * _cse41)) + (t52 & 0xff);
      _cse42 = ((uint64_t)(t47) & 0xbf) | 0x40;
      (*(uint8_t*)((uint8_t*)((((uint64_t)(t65) + (((((((uint64_t)(t63) << 0x8) | (uint64_t)(t64)) << 0x10) | (((uint64_t)(t61) << 0x8) | (uint64_t)(t62))) << 0x20) | (((((uint64_t)(t59) << 0x8) | (uint64_t)(t60)) << 0x10) | (((uint64_t)(t57) << 0x8) | (uint64_t)(t58))))) + 0x2)))) = (uint8_t)((((((uint64_t)(t66) & 0xf0) | ((_cse39 - ((uint64_t)(((uint32_t)(_cse39) / (uint32_t)(_cse42))) * _cse42)) & 0xf)) ^ 0xa) & 0xffffffff));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620320a0;
      _cse44 = (t51 & 0xff) + (uint64_t)(t50);
      _cse45 = ((uint64_t)((t47 >> 0x8)) & 0x7f) | 0x80;
      _cse43 = (_cse44 - ((uint64_t)(((uint32_t)(_cse44) / (uint32_t)(_cse45))) * _cse45)) + (t52 & 0xff);
      _cse46 = ((uint64_t)(t47) & 0xbf) | 0x40;
      t0 = (((uint64_t)(t66) & 0xf0) | ((_cse43 - ((uint64_t)(((uint32_t)(_cse43) / (uint32_t)(_cse46))) * _cse46)) & 0xf)) ^ 0xa;
      t1 = 0x176a10;
      t2 = 0x187594;
      t3 = 0x186208;
      t4 = 0x1a;
      t5 = 0x18;
      t6 = 0x1a;
      goto L_0x10000110;
    } else {
      // b45 @0x100002c0
      continue;
    }
  }
}
