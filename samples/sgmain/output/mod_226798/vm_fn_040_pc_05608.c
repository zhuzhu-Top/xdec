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
  uint64_t t0, t1, t2, t3, t4, t5, t6, t9, t10, t11, t12, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t64, t65;
  uint64_t t66, t67, t68, t69, t70, t71, t72, t73, t74, t75, t76, t77;
  uint64_t t78, t79, t80, t81, t82, t83, t84, t85, t86, t87, t88, t89;
  uint64_t t90, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100, t101;
  uint64_t t102, t103, t104, t105, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint16_t* t7, t8;
  uint32_t t23, t47, t62, t63;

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
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t22 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t23 = (*(uint32_t*)((uint32_t*)((t22 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23;
  // b6 @0x10000050
  if (0x1 > (int32_t)(t23)) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016080;
    t0 = t23;
    t1 = 0x249;
    t2 = 0x1a;
    t3 = 0x185;
    t4 = 0x1;
    t5 = 0xd0;
    t6 = 0x1a;
    goto L_0x10000040;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015ef0;
  // b10 @0x10000090
  t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d46, 0x1a, 0x185, 0x0, 0x206, 0x180ec0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t40 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
L_0x100000a0:
  // b11 @0x100000a0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t42 = (*(uint64_t*)((uint64_t*)((t41 + t40))));
    // b16 @0x100000f0
    t45 = (*(uint64_t*)((uint64_t*)((t42 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45;
    // b18 @0x10000110
    if (t45 != 0x0) {
      // b20 @0x10000130
      // b23 @0x10000160
      t49 = (*(uint64_t*)((uint64_t*)((t41 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t49;
      if (t49 != 0x0) {
        // b25 @0x10000180
        // b28 @0x100001b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t40 | t39;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015fc0;
        // b32 @0x100001f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015fc0;
        t51 = sub_1618dc(__entry_x28, __entry_x27, t49 + t40, t49, 0x0, t40, t39, 0x1f1);
        if (t51 != 0x0) {
          t8 = t51;
          goto L_0x10000240;
        }
        goto L_0x10000230;
      }
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016060;
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016060;
      t50 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x38, t41, t49, 0x18, 0x1f1);
      if (t50 == 0x0) {
        goto L_0x10000200;
      } else {
        t7 = t50;
      }
      goto L_0x10000210;
    }
    // b21 @0x10000140
    goto L_0x100000e0;
  }
  // b13 @0x100000c0
L_0x100000e0:
  // b15 @0x100000e0
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t44 = (*(uint64_t*)((uint64_t*)((t43 + t40))));
  // b17 @0x10000100
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((t44 + t46)))) = t40;
  // b19 @0x10000120
  t47 = (*(uint32_t*)((uint32_t*)((t43 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)(t47));
  // b22 @0x10000150
  _cse9 = __entry_x25 + 0xe0;
  t48 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t48 + 0x1;
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t46 + 0x8;
  // b27 @0x100001a0
  if ((int64_t)((int64_t)((int32_t)(t47))) <= (int64_t)((t48 + 0x1))) {
    // b30 @0x100001d0
    // b35 @0x10000220
    (*(uint32_t*)((uint32_t*)((t43 + 0x8)))) = (uint32_t)(t40);
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016080;
    t0 = 0x18ac04;
    t1 = t43;
    t2 = 0x1d;
    t3 = 0x8;
    t4 = 0x8;
    t5 = 0x3;
    t6 = 0x29f;
    goto L_0x10000040;
  }
  // b31 @0x100001e0
  goto L_0x100000a0;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016080;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x1f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x18;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse10 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse13 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse15 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse17 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t24 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t24 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t24 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t24 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  t37 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse18 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %174 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%172)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000230:
    // b36 @0x10000230
L_0x10000270:
    // b40 @0x10000270
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t56 = (*(uint64_t*)((uint64_t*)((t54 + t55))));
    // b42 @0x10000290
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((t56 + t60)))) = t55;
    // b44 @0x100002b0
    t62 = (*(uint32_t*)((uint32_t*)((t54 + 0x8))));
    // b46 @0x100002d0
    _cse19 = __entry_x25 + 0xe0;
    t64 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t64 + 0x1;
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t60 + 0x8;
    // b50 @0x10000310
    if ((int64_t)((int64_t)((int32_t)(t62))) <= (int64_t)((t64 + 0x1))) {
      goto L_0x10000330;
    } else {
      // b53 @0x10000340
      // b57 @0x10000380
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
        // b61 @0x100003c0
        // b67 @0x10000420
        t80 = (*(uint64_t*)((uint64_t*)((t54 + t55))));
        // b70 @0x10000450
        t96 = (*(uint64_t*)((uint64_t*)((t80 + (t60 + 0x8)))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t96;
        // b72 @0x10000470
        if (t96 != 0x0) {
          // b74 @0x10000490
          // b78 @0x100004d0
          t98 = (*(uint64_t*)((uint64_t*)((t54 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t98;
          if (t98 != 0x0) {
            // b80 @0x100004f0
            // b84 @0x10000530
            t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t55 | t100;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015fc0;
            // b88 @0x10000570
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015fc0;
            t104 = sub_1618dc(__entry_x28, __entry_x27, t98 + t55, t98, 0x0, t55, t100, 0x1f1);
            if (t104 == 0x0) {
              continue;
            } else {
              t8 = t104;
              goto L_0x10000240;
            }
          }
          // b81 @0x10000500
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016060;
          // b85 @0x10000540
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016060;
          t101 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x38, t54, t98, 0x18, 0x1f1);
          if (t101 == 0x0) {
            goto L_0x10000200;
          } else {
            t7 = t101;
            goto L_0x10000210;
          }
        }
        // b75 @0x100004a0
        goto L_0x10000270;
      } else {
        // b62 @0x100003d0
        goto L_0x10000270;
      }
    }
  }
  while (true) {
L_0x10000200:
    // b33 @0x10000200
    // b38 @0x10000250
L_0x10000280:
    // b41 @0x10000280
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t59 = (*(uint64_t*)((uint64_t*)((t57 + t58))));
    // b43 @0x100002a0
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((t59 + t61)))) = t58;
    // b45 @0x100002c0
    t63 = (*(uint32_t*)((uint32_t*)((t57 + 0x8))));
    // b47 @0x100002e0
    _cse20 = __entry_x25 + 0xe0;
    t65 = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t65 + 0x1;
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t61 + 0x8;
    // b51 @0x10000320
    if ((int64_t)((int64_t)((int32_t)(t63))) <= (int64_t)((t65 + 0x1))) {
      goto L_0x10000350;
    } else {
      // b55 @0x10000360
      // b59 @0x100003a0
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
        // b64 @0x100003f0
        // b69 @0x10000440
        t95 = (*(uint64_t*)((uint64_t*)((t57 + t58))));
        // b71 @0x10000460
        t97 = (*(uint64_t*)((uint64_t*)((t95 + (t61 + 0x8)))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t97;
        // b73 @0x10000480
        if (t97 != 0x0) {
          // b76 @0x100004b0
          // b79 @0x100004e0
          t99 = (*(uint64_t*)((uint64_t*)((t57 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t99;
          if (t99 != 0x0) {
            // b82 @0x10000510
            // b86 @0x10000550
            t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t58 | t102;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015fc0;
            // b89 @0x10000580
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015fc0;
            t105 = sub_1618dc(__entry_x28, __entry_x27, t99 + t58, t99, 0x0, t58, t102, 0x1f1);
            if (t105 == 0x0) {
              goto L_0x10000230;
            } else {
              t8 = t105;
              goto L_0x10000240;
            }
          }
          // b83 @0x10000520
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016060;
          // b87 @0x10000560
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016060;
          t103 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x38, t57, t99, 0x18, 0x1f1);
          if (t103 == 0x0) {
            continue;
          } else {
            t7 = t103;
            goto L_0x10000210;
          }
        }
        // b77 @0x100004c0
        goto L_0x10000280;
      } else {
        // b65 @0x10000400
        goto L_0x10000280;
      }
    }
  }
L_0x10000210:
  // b34 @0x10000210
  t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t7))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t7;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %336 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%334)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000350:
  // b54 @0x10000350
  // b58 @0x10000390
  (*(uint32_t*)((uint32_t*)((t57 + 0x8)))) = (uint32_t)(t58);
  // b63 @0x100003e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016080;
  // b68 @0x10000430
  _cse21 = __entry_x25 + 0xf0;
  t81 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t82;
  _cse23 = __entry_x25 + 0xd8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t61 + 0x8;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t83;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t65 + 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = (int64_t)((int32_t)(t63));
  _cse24 = __entry_x25 + 0xf8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t81 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t81 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t81 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t81 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t81 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t81 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t81 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t81 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t81 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t81;
  t93 = sub_16e25c(__entry_x27, 0x18ac04, t57, 0x1d, 0x8, 0x8, 0x3, 0x29f);
  _cse25 = t84 + 0x10;
  t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %659 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%657)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
  // b37 @0x10000240
  t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t8))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t8;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %353 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%351)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000330:
  // b52 @0x10000330
  // b56 @0x10000370
  (*(uint32_t*)((uint32_t*)((t54 + 0x8)))) = (uint32_t)(t55);
  // b60 @0x100003b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016080;
  // b66 @0x10000410
  _cse26 = __entry_x25 + 0xf0;
  t66 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67;
  _cse28 = __entry_x25 + 0xd8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t60 + 0x8;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t64 + 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = (int64_t)((int32_t)(t62));
  _cse29 = __entry_x25 + 0xf8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t66 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t66 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t66 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t66 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t66 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t66 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t66 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t66 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t66 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t77;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t66;
  t78 = sub_16e25c(__entry_x27, 0x18ac04, t54, 0x1d, 0x8, 0x8, 0x3, 0x29f);
  _cse30 = t69 + 0x10;
  t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %564 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%562)), const:i64(0x3)), const:i64(0x63000000))");
}
