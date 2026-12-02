#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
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
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint32_t t84;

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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t22 | t23;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t22;
  // b3 @0x10000020
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (0x0 > (int32_t)((uint32_t)(t24))) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  if ((t22 | t23) == 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e940;
    t0 = t24;
    t1 = 0x0;
    t2 = 0x39;
    t3 = t22;
    t4 = 0x1b;
    t5 = 0x292;
    t6 = 0x181aa8;
    goto L_0x10000060;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t39 = (*(uint64_t*)((uint64_t*)(((t22 | t23) + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22 | t39;
  // b11 @0x100000a0
  if ((uint32_t)(t24) != 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    if (t39 != 0x0) {
      // b16 @0x100000f0
      // b20 @0x10000130
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)((uint32_t)(t24))) - 0x1;
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t22;
      // b27 @0x100001a0
      goto L_0x100001c0;
    }
    // b17 @0x10000100
    t0 = 0x11;
    t2 = 0x1c;
    t3 = t22 | t39;
    t5 = t22;
    t6 = 0x0;
    goto L_0x100000e0;
  }
  // b13 @0x100000c0
  t0 = 0x292;
  t2 = 0x13;
  t3 = 0x0;
  t5 = t22;
  t6 = t39;
L_0x100000e0:
  // b15 @0x100000e0
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t40 == 0x0) {
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e940;
    t1 = 0x0;
    t2 = 0x22;
    t4 = 0x1a;
    goto L_0x10000060;
  }
  // b18 @0x10000110
  // b21 @0x10000140
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t41 != 0x0) {
    // b23 @0x10000160
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
    // b28 @0x100001b0
    if (t41 != t40) {
      // b30 @0x100001d0
      // b33 @0x10000200
      t44 = (*(uint64_t*)((uint64_t*)((t41 + t22))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t44;
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((t40 + t22)))) = t44;
      // b37 @0x10000240
      t45 = (*(uint64_t*)((uint64_t*)((t41 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t45;
      (*(uint64_t*)((uint64_t*)((t40 + 0x8)))) = t45;
      goto L_0x10000270;
    }
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e940;
    t0 = t41;
    t1 = 0x293;
    t3 = 0x187594;
    t4 = 0x1;
    t5 = 0x1a;
    t6 = 0x206;
    goto L_0x10000060;
  }
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e940;
  t1 = 0x0;
  t2 = 0x20;
  t4 = 0x8;
  t6 = 0x292;
  goto L_0x10000060;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e940;
  t0 = t24;
  t1 = 0x249;
  t2 = 0x19;
  t3 = t22;
  t4 = 0x0;
  t5 = t23;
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
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22 | t23;
  _cse13 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse15 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t25 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t25 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t25 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t25 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t25 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t25;
  t37 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse16 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001c0:
    // b29 @0x100001c0
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t22 | t42;
    _cse17 = __entry_x25 + 0x40;
    t43 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse17))) + t22))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t43;
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t42 - 0x1;
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t22;
    // b36 @0x10000230
    if ((t22 | t42) > (t42 - 0x1)) {
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
    }
    // b38 @0x10000250
    // b41 @0x10000280
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    if ((uint32_t)(t46) == 0x1) {
      // b44 @0x100002b0
      // b48 @0x100002f0
      if (t43 == 0x0) {
        // b51 @0x10000320
        t0 = 0x1;
        t2 = t46;
        t3 = 0x3;
        t5 = 0x18d4a0;
        t6 = 0x187;
        goto L_0x100000e0;
      } else {
        // b52 @0x10000330
        continue;
      }
    } else {
      // b45 @0x100002c0
      t0 = 0x1;
      t2 = t46;
      t3 = 0x3;
      t5 = t22;
      t6 = 0x187;
      goto L_0x100000e0;
    }
  }
L_0x10000270:
  // b40 @0x10000270
  if (t44 != 0x0) {
    // b42 @0x10000290
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((t44 + 0x8)))) = t40;
  } else {
    // b43 @0x100002a0
  }
  // b47 @0x100002e0
  if (t39 != t41) {
    // b50 @0x10000310
    goto L_0x10000350;
  }
  // b49 @0x10000300
  // b53 @0x10000340
  t47 = (*(uint64_t*)((uint64_t*)((t39 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t47;
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t22 | t23) + 0x10;
  goto L_0x10000390;
L_0x10000350:
  // b54 @0x10000350
  t48 = (*(uint64_t*)((uint64_t*)((t40 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t48;
  if (t48 != 0x0) {
    // b56 @0x10000370
    // b59 @0x100003a0
    (*(uint64_t*)((uint64_t*)((t48 + t22)))) = t40;
    // b63 @0x100003e0
    t49 = (*(uint64_t*)((uint64_t*)((t40 + t22))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49;
    t7 = 0x19;
    t8 = t49;
  } else {
    // b57 @0x10000380
    t7 = 0x0;
    t8 = t48;
  }
  // b60 @0x100003b0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
    // b65 @0x10000400
    goto L_0x10000440;
  }
  // b64 @0x100003f0
  // b68 @0x10000430
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t39 + 0x8;
  t8 = t39 + 0x8;
  goto L_0x10000420;
L_0x10000390:
  // b58 @0x10000390
  if (t47 == t39) {
    // b61 @0x100003c0
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((t40 + 0x8)))) = t40;
    // b70 @0x10000450
    t8 = (t22 | t23) + 0x10;
  } else {
    // b62 @0x100003d0
    t8 = (t22 | t23) + 0x10;
  }
L_0x10000420:
  // b67 @0x10000420
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t22)))) = t40;
  t7 = 0x1c;
L_0x10000440:
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)((t41 + 0x8)))) = t22;
  // b71 @0x10000460
  (*(uint64_t*)((uint64_t*)((t41 + t22)))) = t22;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e930;
  // b72 @0x10000470
  t50 = sub_16e220(__entry_x27, t22, t7, 0x27e, 0x0, t8, t22, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200e930;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000690;
  while (true) {
    // b73 @0x10000480
    _cse18 = __entry_x25 + 0x70;
    t51 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t51 - 0xb0;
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
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t63 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b74 @0x10000490
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t64 != 0x0) {
      // b75 @0x100004a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620006c0;
      // b77 @0x100004c0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a50, /*undef*/0x0, /*undef*/0x0, 0x18, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t65;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620006e0;
      // b79 @0x100004e0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a75, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t81;
      // b80 @0x100004f0
      // b81 @0x10000500
      t82 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t82 | t83;
      // b82 @0x10000510
      t84 = (*(uint32_t*)((uint32_t*)((t83 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t84;
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t83 + t82))));
      // b84 @0x10000530
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t84) & 0x100;
      // b85 @0x10000540
      if ((uint32_t)(((uint64_t)(t84) & 0x100)) == 0x0) {
        // b86 @0x10000550
        // b88 @0x10000570
        t85 = (*(uint64_t*)((uint64_t*)(((t82 | t83) + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t85;
        if (t85 != 0x0) {
          // b90 @0x10000590
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000810;
          // b93 @0x100005c0
          t86 = sub_16e220(__entry_x27, 0x8, 0x0, 0x10, t82 | t83, t85, 0x19, 0x1c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000810;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000690;
          continue;
        } else {
          // b91 @0x100005a0
          goto L_0x10000580;
        }
      }
      // b87 @0x10000560
L_0x10000580:
      // b89 @0x10000580
      // b92 @0x100005b0
      if ((uint32_t)(((uint64_t)(t84) & 0x100)) == 0x0) {
        // b94 @0x100005d0
        // b96 @0x100005f0
        t87 = (*(uint64_t*)((uint64_t*)(((t82 | t83) + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87;
        if (t87 != 0x0) {
          // b98 @0x10000610
          // b101 @0x10000640
          t88 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t88;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t82 | t81;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620008b0;
          // b104 @0x10000670
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620008b0;
          t89 = sub_1618dc(__entry_x28, __entry_x27, t88 + t82, t88, 0x0, t82, t82, t81);
          if (t89 == 0x0) {
            // b107 @0x100006a0
            _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %890 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%888)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b108 @0x100006b0
          t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t89)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t89;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %898 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%896)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b99 @0x10000620
        goto L_0x10000600;
      } else {
        // b95 @0x100005e0
L_0x10000600:
        // b97 @0x10000600
        // b100 @0x10000630
        if ((uint32_t)(((uint64_t)(t84) & 0x200)) == 0x0) {
          // b102 @0x10000650
          // b105 @0x10000680
          t90 = (*(uint64_t*)((uint64_t*)(((t82 | t83) + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t90;
          if (t90 != 0x0) {
            // b109 @0x100006c0
            // b112 @0x100006f0
            t94 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t94;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t82 | t81;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000950;
            // b114 @0x10000710
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000950;
            t96 = sub_1618dc(__entry_x28, __entry_x27, t94 + t82, t94, 0x0, t82, t82, t81);
            if (t96 == 0x0) {
              // b117 @0x10000740
              _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t99 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %982 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%980)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b118 @0x10000750
            t100 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t96)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t96;
            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %990 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%988)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b110 @0x100006d0
          goto L_0x10000690;
        } else {
          goto L_0x10000660;
        }
      }
    } else {
      goto L_0x100004b0;
    }
  }
L_0x100004b0:
  // b76 @0x100004b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000770;
  // b78 @0x100004d0
  _cse29 = __entry_x25 + 0xf0;
  t66 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67;
  _cse31 = __entry_x25 + 0xd8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t68;
  _cse33 = __entry_x25 + 0xe8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t69;
  _cse35 = __entry_x25 + 0xf8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t66 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t66 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t66 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t66 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t66 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t66 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t66 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t66 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t66 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t66 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t66 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t66;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t79 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xd, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse36 = t70 + 0x10;
  t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %700 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%698)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000660:
  // b103 @0x10000660
L_0x10000690:
  // b106 @0x10000690
  t91 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t91;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t82 | t81;
  // b111 @0x100006e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t82 | (t82 | t83);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000740;
  // b113 @0x10000700
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000740;
  t95 = sub_1618dc(__entry_x28, __entry_x27, t91 + t82, t91, 0x0, t82, t82 | t83, t81);
  if (t95 == 0x0) {
    // b115 @0x10000720
    _cse37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %964 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%962)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b116 @0x10000730
  t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t95)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t95;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %972 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%970)), const:i64(0x3)), const:i64(0x63000000))");
}
