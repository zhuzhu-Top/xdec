#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_1618dc(); // 0x1618dc
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t74, t75, t76;
  uint64_t t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87, t88;
  uint64_t t89, t90, t91, t92, t93, t94, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint16_t* t2, t3;
  uint32_t t48, t59, t73;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201af30;
  // b1 @0x10000000
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse9 = t19 | t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201af30;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_161474(__entry_x28, __entry_x27, 0x5, 0x0, t19, /*undef*/0x0, /*undef*/0x0, _cse9);
  if (t21 != 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23 | t24;
  // b5 @0x10000040
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (0x1 > (int32_t)((uint32_t)(t25))) {
    // b7 @0x10000060
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b130;
    // b11 @0x100000a0
    _cse10 = __entry_x25 + 0xf0;
    t27 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc8;
    t28 = (*(uint64_t*)((uint64_t*)(_cse11)));
    _cse12 = t23 | t24;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23 | _cse12;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
    _cse13 = __entry_x25 + 0xd8;
    t29 = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse12;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
    _cse14 = __entry_x25 + 0xe8;
    t30 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
    _cse16 = __entry_x25 + 0xf8;
    t31 = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
    t32 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
    t33 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
    t34 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t39;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t40 = sub_16e25c(__entry_x27, t25, 0x0, 0x18, /*undef*/0x0, 0x1, _cse12);
    _cse17 = t31 + 0x10;
    t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %223 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%221)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201af80;
  // b8 @0x10000070
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e2dc(__entry_x26, __entry_x27, 0x17404, 0x18, /*undef*/0x0, 0x1, 0x21b, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t26;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  goto L_0x100000b0;
L_0x10000020:
  // b3 @0x10000020
  t22 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t21)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t21;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %106 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%104)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000b0:
  // b12 @0x100000b0
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t42 == 0x0) {
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26;
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201afd0;
  // b15 @0x100000e0
  t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x17400, 0x17a1f4, 0x19, t42);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t43;
  // b16 @0x100000f0
  t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t44;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b010;
  // b18 @0x10000110
  t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d68, 0x206, t44, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t45;
  // b19 @0x10000120
  // b20 @0x10000130
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  t47 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t48 = (*(uint32_t*)((uint32_t*)((t46 + t47))));
  // b21 @0x10000140
  // b22 @0x10000150
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(t48) * 0x5) + 0x7;
  // b24 @0x10000170
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t48) * 0x3) + 0x13;
  // b26 @0x10000190
  t49 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t47))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t49;
  // b27 @0x100001a0
  if ((uint32_t)(((uint64_t)(t48) & 0x1)) == 0x0) {
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t48) * 0x5) + 0x7;
    t0 = 0x4;
    t1 = 0x2;
  } else {
    t0 = 0x2;
    t1 = t49;
  }
  // b28 @0x100001b0
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t47 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  // b31 @0x100001e0
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  if ((uint32_t)(t50) == 0xffffffff) {
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
  }
  // b32 @0x100001f0
  // b34 @0x10000210
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t50 + t51;
  // b35 @0x10000220
  (*(uint32_t*)((uint32_t*)((t46 + t47)))) = (uint32_t)((t50 + t51));
  // b36 @0x10000230
  if (t49 == 0x0) {
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b240;
    // b39 @0x10000260
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse18 = t47 | t52;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b240;
    t53 = sub_161474(__entry_x28, __entry_x27, 0x42, 0x0, t47, 0x18f2dc, t47, _cse18);
    if (t53 == 0x0) {
      goto L_0x10000280;
    } else {
      t2 = t53;
    }
    goto L_0x10000290;
  }
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b040;
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b040;
  t54 = sub_161474(__entry_x28, __entry_x27, 0x4c, t0, 0xffffffffffffffe2, t1, t47, 0x0);
  if (t54 == 0x0) {
    goto L_0x100002a0;
  } else {
    t3 = t54;
  }
  goto L_0x100002b0;
L_0x10000280:
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b260;
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b260;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_161474(__entry_x28, __entry_x27, 0x4d, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t57 == 0x0) {
    // b47 @0x100002e0
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b52 @0x10000330
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b040;
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b040;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t65 = sub_161474(__entry_x28, __entry_x27, 0x4c, /*undef*/0x0, 0x1d, /*undef*/0x0, 0xffffffffffffffdc, 0x0);
    if (t65 == 0x0) {
      goto L_0x100002a0;
    } else {
      t3 = t65;
    }
    goto L_0x100002b0;
  }
  // b48 @0x100002f0
  t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t57)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t57;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %428 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%426)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100002a0:
    // b43 @0x100002a0
    // b46 @0x100002d0
    t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t59 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t58))));
    // b49 @0x10000300
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (t61 | t62) + (uint64_t)(t59);
    // b53 @0x10000340
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t64 = (*(uint64_t*)((uint64_t*)((t63 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t64;
    // b55 @0x10000360
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (((t61 | t62) + (uint64_t)(t59)) / 0xff) * 0xff;
    // b57 @0x10000380
    _cse19 = (t61 | t62) + (uint64_t)(t59);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse19 - ((_cse19 / 0xff) * 0xff);
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t58 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    // b59 @0x100003a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58 | t63;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b0e0;
    // b60 @0x100003b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b0e0;
    _cse20 = (t61 | t62) + (uint64_t)(t59);
    t66 = sub_1618dc(__entry_x28, __entry_x27, t64 + t58, t64, 0x0, t58, t63, _cse20 - ((_cse20 / 0xff) * 0xff));
    if (t66 == 0x0) {
      // b61 @0x100003c0
      // b63 @0x100003e0
      _cse21 = __entry_x25 + 0xc0;
      t68 = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t68 - 0x1;
      // b64 @0x100003f0
      if ((uint32_t)((t68 - 0x1)) == 0x0) {
        // b65 @0x10000400
        // b67 @0x10000420
        t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b130;
        // b69 @0x10000440
        _cse22 = __entry_x25 + 0xf0;
        t74 = (*(uint64_t*)((uint64_t*)(_cse22)));
        _cse23 = __entry_x25 + 0xc8;
        t75 = (*(uint64_t*)((uint64_t*)(_cse23)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t69 | t70;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t75;
        _cse24 = __entry_x25 + 0xd8;
        t76 = (*(uint64_t*)((uint64_t*)(_cse24)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t70;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t76;
        _cse25 = __entry_x25 + 0xe8;
        t77 = (*(uint64_t*)((uint64_t*)(_cse25)));
        _cse26 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t77;
        _cse27 = __entry_x25 + 0xf8;
        t78 = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t78;
        t79 = (*(uint64_t*)((uint64_t*)((t74 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t74)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t79;
        t80 = (*(uint64_t*)((uint64_t*)((t74 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t80;
        t81 = (*(uint64_t*)((uint64_t*)((t74 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t81;
        t82 = (*(uint64_t*)((uint64_t*)((t74 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t82;
        t83 = (*(uint64_t*)((uint64_t*)((t74 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = t83;
        t84 = (*(uint64_t*)((uint64_t*)((t74 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = t84;
        t85 = (*(uint64_t*)((uint64_t*)((t74 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t74 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = t85;
        t86 = (*(uint64_t*)((uint64_t*)((t74 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t74 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse27))) = t86;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t74;
        t87 = sub_16e25c(__entry_x27, 0x0, 0x0, t68 - 0x1, 0x18, 0x182308, t70, 0x16fdf4);
        _cse28 = t78 + 0x10;
        t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %647 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%645)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b66 @0x10000410
      // b68 @0x10000430
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      t72 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t73 = (*(uint32_t*)((uint32_t*)((t71 + t72))));
      // b70 @0x10000450
      // b71 @0x10000460
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(t73) * 0x5) + 0x7;
      // b73 @0x10000480
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t73) * 0x3) + 0x13;
      // b75 @0x100004a0
      t89 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t72))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t89;
    } else {
      goto L_0x100003d0;
    }
    // b76 @0x100004b0
    if ((uint32_t)(((uint64_t)(t73) & 0x1)) == 0x0) {
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t73) * 0x5) + 0x7;
      t4 = 0x4;
      t5 = 0x2;
    } else {
      t4 = 0x2;
      t5 = t89;
    }
    // b77 @0x100004c0
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t72 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    // b80 @0x100004f0
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    if ((uint32_t)(t90) == 0xffffffff) {
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
    }
    // b81 @0x10000500
    // b83 @0x10000520
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t90 + t91;
    // b84 @0x10000530
    (*(uint32_t*)((uint32_t*)((t71 + t72)))) = (uint32_t)((t90 + t91));
    // b85 @0x10000540
    if (t89 == 0x0) {
      // b86 @0x10000550
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b240;
      // b88 @0x10000570
      t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      _cse29 = t72 | t92;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b240;
      t93 = sub_161474(__entry_x28, __entry_x27, 0x42, 0x0, t72, 0x18f2dc, t72, _cse29);
      if (t93 == 0x0) {
        goto L_0x10000280;
      } else {
        t2 = t93;
        goto L_0x10000290;
      }
    } else {
      // b87 @0x10000560
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b040;
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b040;
      t94 = sub_161474(__entry_x28, __entry_x27, 0x4c, t4, 0xffffffffffffffe2, t5, t72, 0x0);
      if (t94 == 0x0) {
        continue;
      } else {
        t3 = t94;
        goto L_0x100002b0;
      }
    }
  }
L_0x100003d0:
  // b62 @0x100003d0
  t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t66)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t66;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %531 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%529)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002b0:
  // b44 @0x100002b0
  t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t3))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t3;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %402 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%400)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000290:
  // b42 @0x10000290
  t55 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t2))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t2;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %392 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%390)), const:i64(0x3)), const:i64(0x63000000))");
}
