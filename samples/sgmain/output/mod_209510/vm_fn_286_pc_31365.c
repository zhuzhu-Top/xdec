#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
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
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207a860;
  // b1 @0x10000000
  t17 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse9 = t17 | t18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e220(__entry_x27, 0x0, _cse9, t17, _cse9, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6207a860;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620795c0;
  // b2 @0x10000010
  _cse10 = __entry_x25 + 0x70;
  t20 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t20 - 0xb0;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x8)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x18)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x28)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x38)))) = t24;
  _cse11 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x48)))) = t25;
  _cse13 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x58)))) = t26;
  _cse15 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x68)))) = t27;
  _cse17 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6207a860;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b3 @0x10000020
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t33 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t34 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t35 = (*(uint64_t*)((uint64_t*)((t33 + t34))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t35;
  // b8 @0x10000070
  if (t35 == 0x0) {
    goto L_0x10000090;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  t51 = (*(uint64_t*)((uint64_t*)((t35 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51;
  if (t51 == 0x0) {
    goto L_0x100000c0;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62079650;
  // b14 @0x100000d0
  _cse19 = t34 | t51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62079650;
  t52 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t34, t51, 0x8, _cse19);
  if (t52 == 0x0) {
    // b16 @0x100000f0
    _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %344 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%342)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b17 @0x10000100
  t55 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t52)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t52;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %352 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%350)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000c0:
  // b13 @0x100000c0
  // b15 @0x100000e0
  t53 = (*(uint64_t*)((uint64_t*)((t35 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t53;
  if (t53 == 0x0) {
    goto L_0x10000120;
  }
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620796d0;
  // b20 @0x10000130
  _cse21 = t34 | t53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620796d0;
  t56 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t34, t53, 0x8, _cse21);
  if (t56 == 0x0) {
    // b22 @0x10000150
    _cse22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %399 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%397)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b23 @0x10000160
  t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t56)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t56;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %407 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%405)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
  // b19 @0x10000120
  // b21 @0x10000140
  t57 = (*(uint64_t*)((uint64_t*)((t35 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57;
  if (t57 == 0x0) {
    goto L_0x10000180;
  }
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62079750;
  // b26 @0x10000190
  _cse23 = t34 | t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62079750;
  t60 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t34, t57, 0x8, _cse23);
  if (t60 == 0x0) {
    // b28 @0x100001b0
    _cse24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %454 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%452)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b29 @0x100001c0
  t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t60)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t60;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %462 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%460)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
  // b25 @0x10000180
  // b27 @0x100001a0
  t61 = (*(uint64_t*)((uint64_t*)((t35 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t61;
  if (t61 == 0x0) {
    goto L_0x100001e0;
  }
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620797d0;
  // b32 @0x100001f0
  _cse25 = t34 | t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620797d0;
  t64 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t34, t61, 0x8, _cse25);
  if (t64 == 0x0) {
    // b34 @0x10000210
    _cse26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %509 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%507)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b35 @0x10000220
  t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t64)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t64;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %517 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%515)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001e0:
  // b31 @0x100001e0
  // b33 @0x10000200
  t65 = (*(uint64_t*)((uint64_t*)((t35 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t65;
  if (t65 == 0x0) {
    goto L_0x10000240;
  }
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62079850;
  // b38 @0x10000250
  _cse27 = t34 | t65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62079850;
  t68 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t34, t65, 0x8, _cse27);
  if (t68 == 0x0) {
    // b40 @0x10000270
    _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %564 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%562)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b41 @0x10000280
  t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t68;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %572 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%570)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
  // b37 @0x10000240
  // b39 @0x10000260
  t69 = (*(uint64_t*)((uint64_t*)((t35 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t69;
  if (t69 == 0x0) {
    goto L_0x100002a0;
  }
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620798d0;
  // b44 @0x100002b0
  _cse29 = t34 | t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620798d0;
  t72 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t34, t69, 0x8, _cse29);
  if (t72 == 0x0) {
    // b46 @0x100002d0
    _cse30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %611 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%609)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b47 @0x100002e0
  t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t72)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t72;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %619 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%617)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002a0:
  // b43 @0x100002a0
  // b45 @0x100002c0
  t73 = (*(uint64_t*)((uint64_t*)((t35 + 0x80))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73;
  // b48 @0x100002f0
  if (t73 != 0x0) {
    goto L_0x10000310;
  }
  // b49 @0x10000300
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620799b0;
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620799b0;
  t77 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x8, t35, 0x18ac04, 0x6, 0x1f1);
  if (t77 == 0x0) {
    // b56 @0x10000370
    _cse31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %680 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%678)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b57 @0x10000380
  t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t77;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %688 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%686)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000310:
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62079960;
  // b52 @0x10000330
  _cse32 = t34 | t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62079960;
  t76 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t34, 0x80, 0x8, _cse32);
  if (t76 == 0x0) {
    // b54 @0x10000350
    _cse33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %662 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%660)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b55 @0x10000360
  t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t76)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t76;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %670 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%668)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000090:
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620799d0;
  t0 = t34;
  t1 = 0x3d;
  t2 = 0x8;
  t3 = 0x1f9;
  goto L_0x10000060;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620799d0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x40;
  t2 = 0x18;
  t3 = 0x181aa8;
L_0x10000060:
  // b7 @0x10000060
  _cse34 = __entry_x25 + 0xf0;
  t36 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xc8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37;
  _cse36 = __entry_x25 + 0xd8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t38;
  _cse38 = __entry_x25 + 0xe8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t39;
  _cse40 = __entry_x25 + 0xf8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t36 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t36 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t36 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t36 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t36 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t36 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t36 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t36 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t36 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t36 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t36 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t36;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t49 = sub_16e25c(__entry_x27, t0, 0x0, t1, /*undef*/0x0, t2, /*undef*/0x0, t3);
  _cse41 = t40 + 0x10;
  t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %276 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%274)), const:i64(0x3)), const:i64(0x63000000))");
}
