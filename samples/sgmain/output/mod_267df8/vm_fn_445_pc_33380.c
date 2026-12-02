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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0x8b0;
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
  t12 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffff750);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b2 @0x10000010
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62082680;
  // b5 @0x10000040
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t13 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fdbc, /*undef*/0x0, /*undef*/0x0, 0x18, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t13;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  t15 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t15 | t16;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t15;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620826d0;
  // b9 @0x10000080
  t32 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t15, t16);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620826d0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a770;
  // b10 @0x10000090
  _cse9 = __entry_x25 + 0x70;
  t33 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t33 - 0xe0;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x18)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x28)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x38)))) = t37;
  _cse10 = __entry_x25 + 0xc8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x48)))) = t38;
  _cse12 = __entry_x25 + 0xd8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x58)))) = t39;
  _cse14 = __entry_x25 + 0xe8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x68)))) = t40;
  _cse16 = __entry_x25 + 0xf8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x78)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t33;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620826d0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20);
  // b11 @0x100000a0
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t46 + 0xa8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((t46 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x98)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((t46 + 0x90)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b13 @0x100000c0
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((t46 - 0x8)))) = t46 + 0x90;
  // b15 @0x100000e0
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t47 & 0x40;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  goto L_0x10000100;
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62082b30;
  // b8 @0x10000070
  _cse18 = __entry_x25 + 0xf0;
  t17 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t14;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t18;
  _cse20 = __entry_x25 + 0xd8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t19;
  _cse21 = __entry_x25 + 0xe8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t20;
  _cse23 = __entry_x25 + 0xf8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t17 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t17 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t17 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t17 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t17 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t17 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t17 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t17 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t17 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t17 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t17;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x4c, /*undef*/0x0, 0x18, 0x0, 0x180ec0);
  _cse24 = t21 + 0x10;
  t31 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %214 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%212)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
  // b17 @0x10000100
  if ((uint32_t)((t47 & 0x40)) != 0x0) {
    // b18 @0x10000110
    // b20 @0x10000130
    t48 = (*(uint64_t*)((uint64_t*)((t46 - 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t48;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t48 + 0x8;
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((t46 - 0x8)))) = t48 + 0x8;
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (int64_t)((int32_t)((*(uint32_t*)((uint32_t*)((t48 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))))));
  } else {
    // b19 @0x10000120
  }
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (int64_t)((int32_t)((uint32_t)(t47)));
  // b23 @0x10000160
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
  t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t49 + 0xc0)))) = t50;
  (*(uint64_t*)((uint64_t*)((t49 + 0xb8)))) = t50;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x38;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xffffffffffffff9c;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((t49 + 0xb0)))) = t50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a8d0;
  // b29 @0x100001c0
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse25 = t50 | t51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse25;
  t52 = sub_16e220(__entry_x27, 0x0, _cse25, t50, _cse25, 0xffffffffffffff9c, t49, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a8d0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a680;
  // b30 @0x100001d0
  _cse26 = __entry_x25 + 0x70;
  t53 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t53 - 0xd0;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x18)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x28)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x38)))) = t57;
  _cse27 = __entry_x25 + 0xc8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x48)))) = t58;
  _cse29 = __entry_x25 + 0xd8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x58)))) = t59;
  _cse31 = __entry_x25 + 0xe8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x68)))) = t60;
  _cse33 = __entry_x25 + 0xf8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x78)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t64;
  (*(uint64_t*)((uint64_t*)(_cse34))) = t53;
  (*(uint64_t*)((uint64_t*)(_cse33))) = 0x6200a8d0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t65 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b31 @0x100001e0
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t67 = (*(uint64_t*)((uint64_t*)((t66 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t66 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t68;
  // b32 @0x100001f0
  t69 = (*(uint64_t*)((uint64_t*)((t66 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t69;
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (int64_t)((int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))))));
  // b34 @0x10000210
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
  (*(uint64_t*)((uint64_t*)((t70 + 0xc0)))) = t69;
  (*(uint64_t*)((uint64_t*)((t70 + 0xb8)))) = t68;
  (*(uint64_t*)((uint64_t*)((t70 + 0xb0)))) = t67;
  // b35 @0x10000220
  t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t71 | t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t71 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t71 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b36 @0x10000230
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t71 | t73;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a730;
  // b37 @0x10000240
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  _cse35 = t71 | t74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = _cse35;
  t75 = sub_16e220(__entry_x27, 0x0, _cse35, t71, _cse35, t71 | t72, t73, 0x1d);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a730;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c6420;
  // b38 @0x10000250
  _cse36 = __entry_x25 + 0x70;
  t76 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t76 - 0xd0;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t76))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x8)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x18)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x28)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x38)))) = t80;
  _cse37 = __entry_x25 + 0xc8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t76 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t76 + 0x48)))) = t81;
  _cse39 = __entry_x25 + 0xd8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t76 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t76 + 0x58)))) = t82;
  _cse41 = __entry_x25 + 0xe8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t76 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t76 + 0x68)))) = t83;
  _cse43 = __entry_x25 + 0xf8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t76 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t76 + 0x78)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t87;
  (*(uint64_t*)((uint64_t*)(_cse44))) = t76;
  (*(uint64_t*)((uint64_t*)(_cse43))) = 0x6200a730;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t88 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b39 @0x10000260
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t90 = (*(uint64_t*)((uint64_t*)((t89 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t90;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (*(uint64_t*)((uint64_t*)((t89 + 0xb8))));
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t89 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c6460;
  // b41 @0x10000280
  t91 = sub_16e2dc(__entry_x26, __entry_x27, 0x42b48, 0x1e, t90, 0xc0, t89, 0xb0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t91;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c6480;
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c6480;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t92 = sub_161474(__entry_x28, __entry_x27, 0x0, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t92 == 0x0) {
    goto L_0x100002a0;
  }
  // b44 @0x100002b0
  t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t92)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t92;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %795 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%793)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002a0:
  // b43 @0x100002a0
  _cse45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %787 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%785)), const:i64(0x3)), const:i64(0x63000000))");
}
