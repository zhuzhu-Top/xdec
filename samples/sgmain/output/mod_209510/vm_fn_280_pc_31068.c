#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t4 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t4 - 0xb0;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x8)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x18)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x28)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x38)))) = t8;
  _cse1 = __entry_x25 + 0xc8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x48)))) = t9;
  _cse3 = __entry_x25 + 0xd8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x58)))) = t10;
  _cse5 = __entry_x25 + 0xe8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x68)))) = t11;
  _cse7 = __entry_x25 + 0xf8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x78)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t15;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t4;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t17 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t19 = (*(uint64_t*)((uint64_t*)((t17 + t18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19;
  // b6 @0x10000050
  if (t19 == 0x0) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t35 = (*(uint64_t*)((uint64_t*)((t19 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t35;
  if (t35 == 0x0) {
    goto L_0x100000a0;
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62079650;
  // b12 @0x100000b0
  _cse9 = t18 | t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62079650;
  t36 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t18, t35, 0x8, _cse9);
  if (t36 == 0x0) {
    // b14 @0x100000d0
    _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %245 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%243)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b15 @0x100000e0
  t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t36)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t36;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %253 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%251)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000a0:
  // b11 @0x100000a0
  // b13 @0x100000c0
  t37 = (*(uint64_t*)((uint64_t*)((t19 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37;
  if (t37 == 0x0) {
    goto L_0x10000100;
  }
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620796d0;
  // b18 @0x10000110
  _cse11 = t18 | t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse11;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620796d0;
  t40 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t18, t37, 0x8, _cse11);
  if (t40 == 0x0) {
    // b20 @0x10000130
    _cse12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse12)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse12;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %300 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%298)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b21 @0x10000140
  t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t40)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t40;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %308 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%306)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
  // b17 @0x10000100
  // b19 @0x10000120
  t41 = (*(uint64_t*)((uint64_t*)((t19 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t41;
  if (t41 == 0x0) {
    goto L_0x10000160;
  }
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62079750;
  // b24 @0x10000170
  _cse13 = t18 | t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62079750;
  t44 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t18, t41, 0x8, _cse13);
  if (t44 == 0x0) {
    // b26 @0x10000190
    _cse14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %355 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%353)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b27 @0x100001a0
  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t44;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %363 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%361)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  // b25 @0x10000180
  t45 = (*(uint64_t*)((uint64_t*)((t19 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t45;
  if (t45 == 0x0) {
    goto L_0x100001c0;
  }
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620797d0;
  // b30 @0x100001d0
  _cse15 = t18 | t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse15;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620797d0;
  t48 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t18, t45, 0x8, _cse15);
  if (t48 == 0x0) {
    // b32 @0x100001f0
    _cse16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %410 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%408)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b33 @0x10000200
  t51 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t48)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t48;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %418 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%416)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
  // b29 @0x100001c0
  // b31 @0x100001e0
  t49 = (*(uint64_t*)((uint64_t*)((t19 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49;
  if (t49 == 0x0) {
    goto L_0x10000220;
  }
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62079850;
  // b36 @0x10000230
  _cse17 = t18 | t49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62079850;
  t52 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t18, t49, 0x8, _cse17);
  if (t52 == 0x0) {
    // b38 @0x10000250
    _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %465 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%463)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b39 @0x10000260
  t55 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t52)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t52;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %473 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%471)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000220:
  // b35 @0x10000220
  // b37 @0x10000240
  t53 = (*(uint64_t*)((uint64_t*)((t19 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t53;
  if (t53 == 0x0) {
    goto L_0x10000280;
  }
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620798d0;
  // b42 @0x10000290
  _cse19 = t18 | t53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620798d0;
  t56 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t18, t53, 0x8, _cse19);
  if (t56 == 0x0) {
    // b44 @0x100002b0
    _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %512 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%510)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b45 @0x100002c0
  t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t56)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t56;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %520 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%518)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000280:
  // b41 @0x10000280
  // b43 @0x100002a0
  t57 = (*(uint64_t*)((uint64_t*)((t19 + 0x80))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57;
  // b46 @0x100002d0
  if (t57 != 0x0) {
    goto L_0x100002f0;
  }
  // b47 @0x100002e0
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620799b0;
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620799b0;
  t61 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x8, t19, 0x18ac04, 0x6, 0x1f1);
  if (t61 == 0x0) {
    // b54 @0x10000350
    _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %581 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%579)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b55 @0x10000360
  t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t61)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t61;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %589 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%587)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002f0:
  // b48 @0x100002f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62079960;
  // b50 @0x10000310
  _cse22 = t18 | t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62079960;
  t60 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t18, 0x80, 0x8, _cse22);
  if (t60 == 0x0) {
    // b52 @0x10000330
    _cse23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %563 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%561)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b53 @0x10000340
  t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t60)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t60;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %571 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%569)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000070:
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620799d0;
  t0 = t18;
  t1 = 0x3d;
  t2 = 0x8;
  t3 = 0x1f9;
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620799d0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x40;
  t2 = 0x18;
  t3 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse24 = __entry_x25 + 0xf0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xc8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t21;
  _cse26 = __entry_x25 + 0xd8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22;
  _cse28 = __entry_x25 + 0xe8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t23;
  _cse30 = __entry_x25 + 0xf8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t20 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t20 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t20 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t20 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t20 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t20 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t20 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t20 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t20 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t20;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e25c(__entry_x27, t0, 0x0, t1, /*undef*/0x0, t2, /*undef*/0x0, t3);
  _cse31 = t24 + 0x10;
  t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %177 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%175)), const:i64(0x3)), const:i64(0x63000000))");
}
