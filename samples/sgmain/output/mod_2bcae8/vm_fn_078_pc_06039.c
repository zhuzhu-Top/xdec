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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t81, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint32_t t21;
  uint8_t t61, t80, t82;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xc0;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t5))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x8)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x18)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x28)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x38)))) = t9;
  _cse1 = __entry_x25 + 0xc8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x48)))) = t10;
  _cse3 = __entry_x25 + 0xd8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x58)))) = t11;
  _cse5 = __entry_x25 + 0xe8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x68)))) = t12;
  _cse7 = __entry_x25 + 0xf8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x78)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t5;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b2 @0x10000010
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = 0x4;
  // b3 @0x10000020
  // b4 @0x10000030
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint32_t*)((uint32_t*)((t19 + t18)))) = 0x63;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  // b6 @0x10000050
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t20 == 0x0) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t21 = (*(uint32_t*)((uint32_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21;
  // b11 @0x100000a0
  if (t21 == 0x0) {
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017b30;
    t0 = 0x18f2dc;
    t1 = 0xd8;
    goto L_0x10000090;
  }
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017a30;
  // b16 @0x100000f0
  _cse9 = t18 | t19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
  t25 = sub_16e220(__entry_x27, 0x0, _cse9, t18, _cse9, 0x18, 0xd8, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017a30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034a80;
  // b17 @0x10000100
  _cse10 = __entry_x25 + 0x70;
  t26 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t26 - 0xc0;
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
  _cse11 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x48)))) = t31;
  _cse13 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x58)))) = t32;
  _cse15 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x68)))) = t33;
  _cse17 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t37;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62017a30;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b18 @0x10000110
  t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39 | t40;
  // b19 @0x10000120
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = (uint32_t)(t39);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034ab0;
  // b20 @0x10000130
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x1045d, /*undef*/0x0, /*undef*/0x0, 0xfffffffffffffffc, t40, 0x179d00);
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  goto L_0x10000150;
L_0x10000070:
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017b30;
  t0 = 0x18;
  t1 = t18;
L_0x10000090:
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017b30;
  t22 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x0, t18, t0, t1, t18);
  if (t22 == 0x0) {
    // b12 @0x100000b0
    _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t23 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %160 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%158)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b13 @0x100000c0
  t24 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t22)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t22;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %168 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%166)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
  // b22 @0x10000150
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t41;
  }
  // b23 @0x10000160
  // b25 @0x10000180
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  // b26 @0x10000190
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t42 - 0x4;
  }
  // b27 @0x100001a0
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x63;
  // b30 @0x100001d0
  t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t43)))) = 0x63;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034b50;
  // b31 @0x100001e0
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse20 = t43 | t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
  t45 = sub_16e220(__entry_x27, 0x0, _cse20, t43, _cse20, 0x63, t43, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62034b50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c210;
  // b32 @0x100001f0
  _cse21 = __entry_x25 + 0x70;
  t46 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t46 - 0x80;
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
  _cse22 = __entry_x25 + 0xc8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x48)))) = t51;
  _cse24 = __entry_x25 + 0xd8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x58)))) = t52;
  _cse26 = __entry_x25 + 0xe8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x68)))) = t53;
  _cse28 = __entry_x25 + 0xf8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x78)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t57;
  (*(uint64_t*)((uint64_t*)(_cse29))) = t46;
  (*(uint64_t*)((uint64_t*)(_cse28))) = 0x62034b50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b33 @0x10000200
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b34 @0x10000210
  t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t60 | t59;
  if ((t59 & 0x7) == 0x0) {
    // b36 @0x10000230
L_0x10000250:
    // b38 @0x10000250
    _cse30 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)(_cse30))) - 0x8;
    goto L_0x10000270;
  }
  // b35 @0x10000220
  // b37 @0x10000240
  t61 = (*(uint8_t*)((uint8_t*)((t59 + t60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t61;
  // b39 @0x10000260
  // b41 @0x10000280
  if (t61 == 0x0) {
    goto L_0x100002b0;
  }
  // b43 @0x100002a0
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t59 + 0x1;
  // b49 @0x10000300
  goto L_0x10000330;
L_0x100002b0:
  // b44 @0x100002b0
  t2 = 0x285;
  t3 = 0x0;
  t4 = 0x17b1b0;
L_0x100002e0:
  // b47 @0x100002e0
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c520;
  // b50 @0x10000310
  _cse31 = __entry_x25 + 0xf0;
  t65 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = t64 - t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64;
  _cse33 = __entry_x25 + 0xd8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t66;
  _cse35 = __entry_x25 + 0xe8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t67;
  _cse37 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t65 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t65 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t65 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t65 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t65 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t65 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t65 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t65 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t65 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t65 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t65 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t65;
  t77 = sub_16e25c(__entry_x27, t2, 0x19, 0x18, t3, t4, 0x187594, _cse32);
  _cse38 = t68 + 0x10;
  t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %617 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%615)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000330:
    // b52 @0x10000330
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b54 @0x10000350
    if ((t79 & 0x7) == 0x0) {
      // b56 @0x10000370
      goto L_0x10000250;
    } else {
      // b57 @0x10000380
      // b59 @0x100003a0
      t80 = (*(uint8_t*)((uint8_t*)((t79 + t60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t80;
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t79 + 0x1;
      // b63 @0x100003e0
      if (t80 != 0x0) {
        // b65 @0x10000400
        continue;
      } else {
        // b66 @0x10000410
        // b69 @0x10000440
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t79;
        t2 = 0x0;
        t3 = 0xffffffffffffffff;
        t4 = t79;
        goto L_0x100002e0;
      }
    }
  }
  while (true) {
L_0x10000270:
    // b40 @0x10000270
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t63 = (*(uint64_t*)((uint64_t*)((t62 + 0x8))));
    // b42 @0x10000290
    // b45 @0x100002c0
    // b48 @0x100002f0
    // b51 @0x10000320
    // b53 @0x10000340
    // b55 @0x10000360
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b60 @0x100003b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t63 & (t63 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62 + 0x8;
    // b64 @0x100003f0
    if (((~t63 & (t63 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b67 @0x10000420
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t63 & 0xff;
      // b71 @0x10000460
      if ((uint32_t)((t63 & 0xff)) != 0x0) {
        // b72 @0x10000470
        // b74 @0x10000490
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t60 | (t62 + 0x8);
        goto L_0x100004b0;
      } else {
        // b73 @0x10000480
        t2 = 0xe;
        t3 = 0x0;
        t4 = 0x18ac04;
        goto L_0x100002e0;
      }
    } else {
      // b68 @0x10000430
      continue;
    }
  }
  while (true) {
L_0x100004b0:
    // b76 @0x100004b0
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t82 = (*(uint8_t*)((uint8_t*)((t81 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t82;
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81 + 0x1;
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t60 | (t81 + 0x1);
    if (t82 == 0x0) {
      // b79 @0x100004e0
      t2 = t82;
      t3 = 0x1b;
      t4 = 0x19;
      goto L_0x100002e0;
    } else {
      // b80 @0x100004f0
      continue;
    }
  }
}
