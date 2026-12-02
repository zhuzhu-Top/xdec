#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_1618dc(); // 0x1618dc
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12;
  uint64_t t13, t14, t15, t16, t17, t18, t19, t20, t21, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t49, t50;
  uint64_t t52, t53, t55, t56, t57, t58, t59, t60, t61, t62, t63, t64;
  uint64_t t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75, t76;
  uint64_t t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87, t88;
  uint64_t t89, t90, t91, t92, t93, t94, t95, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint16_t* t2;
  uint8_t t22;
  uint32_t t48, t51, t54;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t3 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t3 - 0xe0;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t3))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x8)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x18)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x28)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x38)))) = t7;
  _cse1 = __entry_x25 + 0xc8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x48)))) = t8;
  _cse3 = __entry_x25 + 0xd8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x58)))) = t9;
  _cse5 = __entry_x25 + 0xe8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x68)))) = t10;
  _cse7 = __entry_x25 + 0xf8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x78)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t3;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203dd10;
  // b2 @0x10000010
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e2dc(__entry_x26, __entry_x27, 0x1728c, 0x18, /*undef*/0x0, 0x18, /*undef*/0x0, 0x17f670);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t16;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x23;
  t17 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t17 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203dd50;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203dd50;
  _cse9 = __entry_x25 + 0xd0;
  t18 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse9))) + t17, (*(uint64_t*)((uint64_t*)(_cse9))), 0x0, t17, 0x0, 0x23);
  if (t18 != 0x0) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203dd60;
  // b7 @0x10000060
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x17844, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20;
  // b8 @0x10000070
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint8_t*)((uint8_t*)((t20 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t22;
  // b9 @0x10000080
  if (t22 != 0x0) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203df40;
    // b13 @0x100000c0
    t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x17848, (uint64_t)(t22), 0x1a, 0x1b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t24;
    // b15 @0x100000e0
    t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t24 + t26))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203df70;
    // b17 @0x10000100
    t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse10 = t26 | t29;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t30 = sub_16e220(__entry_x27, 0x0, _cse10, t26, _cse10, 0x224, /*undef*/0x0, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203df70;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035b40;
    goto L_0x10000120;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t23 - 0x28)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ddc0;
  // b14 @0x100000d0
  t25 = sub_16e2dc(__entry_x26, __entry_x27, 0x16aa3, 0x21b, 0x1a, 0x187, t23, 0x1e);
  // b16 @0x100000f0
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t27 - 0x20)))) = t25;
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t27 - 0x18)))) = t28;
  (*(uint64_t*)((uint64_t*)((t27 - 0x10)))) = t28;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((t27 - 0x8)))) = t28;
  // b20 @0x10000130
  (*(uint32_t*)((uint32_t*)((t27 - 0x2c)))) = (uint32_t)(t28);
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x20;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xc;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t27 - 0x28;
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27 - 0x2c;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203de90;
  // b37 @0x10000240
  _cse11 = t28 | 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse11;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203de90;
  t49 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t28, 0x18f2dc, t27, _cse11);
  if (t49 != 0x0) {
    // b41 @0x10000280
    t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t49)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t49;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %446 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%444)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b40 @0x10000270
  // b45 @0x100002c0
  t51 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x2c))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t51;
  // b48 @0x100002f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  goto L_0x10000320;
L_0x10000050:
  // b6 @0x10000050
  t19 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t18;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %127 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%125)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000320:
  // b51 @0x10000320
  if (t51 == 0x0) {
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    t0 = 0x8;
    t1 = 0x1c;
  } else {
    t0 = 0x1a2;
    t1 = 0x0;
  }
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203def0;
  // b60 @0x100003b0
  t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x17848, t0, 0x0, t1, 0xe8, 0x1d);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t56;
  // b63 @0x100003e0
  t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t56 + t59)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))));
  // b66 @0x10000410
  (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t59)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))));
  // b71 @0x10000460
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203df70;
  // b74 @0x10000490
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse12 = t59 | t67;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse12;
  t68 = sub_16e220(__entry_x27, 0x0, _cse12, t59, _cse12, 0x283, 0x4, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203df70;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035b40;
L_0x10000120:
  // b19 @0x10000120
  _cse13 = __entry_x25 + 0x70;
  t31 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t31 - 0xd0;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x18)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x28)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x38)))) = t35;
  _cse14 = __entry_x25 + 0xc8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x48)))) = t36;
  _cse16 = __entry_x25 + 0xd8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x58)))) = t37;
  _cse18 = __entry_x25 + 0xe8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x68)))) = t38;
  _cse20 = __entry_x25 + 0xf8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x78)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t42;
  (*(uint64_t*)((uint64_t*)(_cse21))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse20))) = 0x6203df70;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b21 @0x10000140
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t44 - 0x4)))) = (uint32_t)(t45);
  // b23 @0x10000160
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t47 = (*(uint64_t*)((uint64_t*)((t46 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t47;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t45;
  // b27 @0x100001a0
  if (t47 == 0x0) {
    // b30 @0x100001d0
L_0x10000200:
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((t44 - 0x18)))) = t45;
    (*(uint64_t*)((uint64_t*)((t44 - 0x10)))) = 0x0;
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x7;
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x5;
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t44 - 0x18;
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t44 - 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035d50;
    // b54 @0x10000350
    _cse22 = t45 | 0x5;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse22;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035d50;
    t53 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t45, 0x18f2dc, t44, _cse22);
    if (t53 == 0x0) {
      goto L_0x10000390;
    } else {
      t2 = t53;
    }
    goto L_0x100003a0;
  }
  // b29 @0x100001c0
  // b32 @0x100001f0
  t48 = (*(uint32_t*)((uint32_t*)((t46 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t48;
  // b35 @0x10000220
  // b38 @0x10000250
  if (t48 == 0x0) {
    // b43 @0x100002a0
    goto L_0x10000200;
  }
  // b42 @0x10000290
  // b46 @0x100002d0
  t52 = (*(uint64_t*)((uint64_t*)((t46 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t52;
  // b49 @0x10000300
  if (t52 != 0x0) {
    // b52 @0x10000330
    // b57 @0x10000380
    t54 = (*(uint32_t*)((uint32_t*)((t46 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54;
    // b61 @0x100003c0
    // b64 @0x100003f0
    if (t54 != 0x0) {
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035c70;
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035c70;
      t63 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x179d00, 0x0, 0x1b, 0x0, 0x1b);
      if (t63 != 0x0) {
        goto L_0x100004b0;
      }
      // b75 @0x100004a0
      // b79 @0x100004e0
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t72 = (*(uint64_t*)((uint64_t*)((t71 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t72;
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint32_t*)((uint32_t*)((t71 + 0x48))));
      // b82 @0x10000510
      t88 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88 | t89;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035cb0;
      // b83 @0x10000520
      _cse23 = t88 | t72;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse23;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035cb0;
      t90 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t88, 0x40, t89, _cse23);
      if (t90 != 0x0) {
        // b85 @0x10000540
        t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t90)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t90;
        __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %835 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%833)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004b0:
        // b76 @0x100004b0
        t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t63)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t63;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %687 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%685)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000430:
        // b68 @0x10000430
        goto L_0x10000200;
      }
      // b84 @0x10000530
      // b86 @0x10000550
      t92 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t92 | t93;
      // b87 @0x10000560
      t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t94 - 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((t94 - 0x10)))) = t92 | t93;
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x7;
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x5;
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
      // b91 @0x100005a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t94 - 0x18;
      // b92 @0x100005b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t94 - 0x4;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035d50;
      // b93 @0x100005c0
      _cse24 = t92 | 0x5;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse24;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035d50;
      t95 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t92, 0x18f2dc, t94, _cse24);
      if (t95 != 0x0) {
        t2 = t95;
        goto L_0x100003a0;
      }
      goto L_0x10000390;
    }
    goto L_0x10000430;
  }
  // b53 @0x10000340
  goto L_0x10000200;
L_0x100003a0:
  // b59 @0x100003a0
  t55 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t2))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t2;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %551 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%549)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000390:
  // b58 @0x10000390
  // b62 @0x100003d0
  t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t57 | t58;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035d80;
  // b65 @0x10000400
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse25 = t57 | t60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035d80;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t61 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t57, /*undef*/0x0, t58, _cse25);
  if (t61 == 0x0) {
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035da0;
    // b73 @0x10000480
    t64 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    _cse26 = t64 | t65;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse26;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035da0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t66 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t64, /*undef*/0x0, 0x223, _cse26);
    if (t66 == 0x0) {
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035dc0;
      // b80 @0x100004f0
      _cse27 = __entry_x25 + 0xf0;
      t73 = (*(uint64_t*)((uint64_t*)(_cse27)));
      _cse28 = __entry_x25 + 0xc8;
      t74 = (*(uint64_t*)((uint64_t*)(_cse28)));
      _cse29 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74;
      _cse30 = __entry_x25 + 0xd8;
      t75 = (*(uint64_t*)((uint64_t*)(_cse30)));
      _cse31 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t75;
      _cse32 = __entry_x25 + 0xe8;
      t76 = (*(uint64_t*)((uint64_t*)(_cse32)));
      _cse33 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t76;
      _cse34 = __entry_x25 + 0xf8;
      t77 = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t77;
      t78 = (*(uint64_t*)((uint64_t*)((t73 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t73)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t78;
      t79 = (*(uint64_t*)((uint64_t*)((t73 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t79;
      t80 = (*(uint64_t*)((uint64_t*)((t73 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t80;
      t81 = (*(uint64_t*)((uint64_t*)((t73 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t81;
      t82 = (*(uint64_t*)((uint64_t*)((t73 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t73 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t82;
      t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t83;
      t84 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t84;
      t85 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = t85;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
      /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t86 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
      _cse35 = t77 + 0x10;
      t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %789 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%787)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b78 @0x100004d0
    t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t66)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t66;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %697 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%695)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b70 @0x10000450
  t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t61)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t61;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %631 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%629)), const:i64(0x3)), const:i64(0x63000000))");
}
