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
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t53, t54, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint32_t t20, t38, t52, t55;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xb0;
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
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t18;
  // b2 @0x10000010
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t19 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t20 = (*(uint32_t*)((uint32_t*)((t19 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t20;
  // b7 @0x10000060
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((int32_t)((uint32_t)(t22)) >= (int32_t)(t20)) {
    // b10 @0x10000090
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x179d00;
    t2 = 0x221;
    t3 = 0x18;
    t4 = 0x1c;
    goto L_0x10000050;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  if (0x0 <= (int32_t)((uint32_t)(t22))) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    if (0x1 <= (int32_t)(t20)) {
      // b15 @0x100000e0
      // b17 @0x10000100
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
        // b18 @0x10000110
        // b20 @0x10000130
        t37 = (*(uint64_t*)((uint64_t*)((t19 + t18))));
        // b22 @0x10000150
        // b24 @0x10000170
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (int64_t)((int32_t)((uint32_t)(t22))) << 0x3;
        // b26 @0x10000190
        t39 = (*(uint64_t*)((uint64_t*)((t37 + ((int64_t)((int32_t)((uint32_t)(t22))) << 0x3)))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39;
        // b29 @0x100001c0
        if (t39 != 0x0) {
          // b32 @0x100001f0
          // b36 @0x10000230
          t40 = (*(uint64_t*)((uint64_t*)((t19 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t40;
          if (t40 == 0x0) {
            goto L_0x10000270;
          }
          // b39 @0x10000260
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015c90;
          // b43 @0x100002a0
          t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d46, 0x38, t19, t40, 0x18, 0x1f1);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t43;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015cb0;
          // b47 @0x100002e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015cb0;
          _cse9 = __entry_x25 + 0xd0;
          t47 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse9))) + (*(uint64_t*)((uint64_t*)(__entry_x25))), (*(uint64_t*)((uint64_t*)(_cse9))), 0x0, (*(uint64_t*)((uint64_t*)(__entry_x25))));
          if (t47 != 0x0) {
            // b53 @0x10000340
            t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t47)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t47;
            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %434 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%432)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000270:
            // b40 @0x10000270
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015cd0;
            // b44 @0x100002b0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015cd0;
            t44 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x38, t19, t40, 0x18, 0x1f1);
            if (t44 == 0x0) {
              // b48 @0x100002f0
              // b54 @0x10000350
              t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              t52 = (*(uint32_t*)((uint32_t*)((t51 + 0x8))));
              // b58 @0x10000390
              t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              // b61 @0x100003c0
              if ((int32_t)((uint32_t)((t53 + 0x1))) >= (int32_t)(t52)) {
                goto L_0x10000400;
              }
              // b64 @0x100003f0
              // b68 @0x10000430
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (int64_t)((int32_t)((uint32_t)((t53 + 0x1))));
              // b73 @0x10000480
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (int64_t)((int32_t)(t52));
              // b78 @0x100004d0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)((uint32_t)((t53 + 0x1)))) << 0x3;
              goto L_0x10000530;
            }
            // b49 @0x10000300
            t48 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t44)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t44;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %407 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%405)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000200:
            // b33 @0x10000200
            goto L_0x10000140;
          }
          // b52 @0x10000330
          // b57 @0x10000380
          // b60 @0x100003b0
          t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t55 = (*(uint32_t*)((uint32_t*)((t54 + 0x8))));
          // b63 @0x100003e0
          t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          // b67 @0x10000420
          if ((int32_t)((uint32_t)((t57 + 0x1))) < (int32_t)(t55)) {
            // b71 @0x10000460
            // b76 @0x100004b0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (int64_t)((int32_t)((uint32_t)((t57 + 0x1))));
            // b82 @0x10000510
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (int64_t)((int32_t)(t55));
            // b86 @0x10000550
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)((uint32_t)((t57 + 0x1)))) << 0x3;
            goto L_0x10000590;
          }
          goto L_0x10000470;
        }
        goto L_0x10000200;
      }
      // b19 @0x10000120
L_0x10000140:
      // b21 @0x10000140
      t38 = (*(uint32_t*)((uint32_t*)((t19 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t38;
      // b23 @0x10000160
      // b25 @0x10000180
      if ((int32_t)((uint32_t)((t22 + 0x1))) >= (int32_t)(t38)) {
        // b28 @0x100001b0
L_0x100001e0:
        // b31 @0x100001e0
        // b35 @0x10000220
        (*(uint32_t*)((uint32_t*)((t19 + 0x8)))) = (uint32_t)(((uint64_t)(t38) - 0x1));
        // b38 @0x10000250
        t41 = (*(uint64_t*)((uint64_t*)((t19 + t18))));
        // b42 @0x10000290
        // b46 @0x100002d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t38) - 0x1)))) << 0x3;
        // b51 @0x10000320
        (*(uint64_t*)((uint64_t*)((t41 + ((int64_t)((int32_t)((uint32_t)(((uint64_t)(t38) - 0x1)))) << 0x3))))) = t18;
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
        t0 = 0x1b;
        t1 = 0x3;
        t2 = 0x0;
        t3 = 0x1;
        t4 = 0x19;
        goto L_0x10000050;
      }
      // b27 @0x100001a0
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (int64_t)((int32_t)((uint32_t)((t22 + 0x1))));
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (int64_t)((int32_t)(t38));
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)((uint32_t)((t22 + 0x1)))) << 0x3;
      goto L_0x10000280;
    }
    // b16 @0x100000f0
    t0 = t20;
    t1 = 0x1c;
    t2 = 0x182;
    t3 = 0x1;
    t4 = 0x18cd60;
    goto L_0x10000050;
  }
  // b13 @0x100000c0
  t0 = t22;
  t1 = 0x19;
  t2 = 0x182;
  t3 = 0x0;
  t4 = 0x1c;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x31;
  t2 = t18;
  t3 = 0x18;
  t4 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015e70;
  // b8 @0x10000070
  _cse10 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18 | t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t21;
  _cse13 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
  _cse15 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t35 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t21, t4);
  _cse16 = t26 + 0x10;
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %199 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%197)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000280:
    // b41 @0x10000280
    t42 = (*(uint64_t*)((uint64_t*)((t19 + t18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t42;
    // b45 @0x100002c0
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t46 = (*(uint64_t*)((uint64_t*)((t42 + t45))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t46;
    // b50 @0x10000310
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)((uint32_t)(t49))) << 0x3;
    // b59 @0x100003a0
    (*(uint64_t*)((uint64_t*)((t42 + ((int64_t)((int32_t)((uint32_t)(t49))) << 0x3))))) = t46;
    // b62 @0x100003d0
    _cse17 = __entry_x25 + 0xd8;
    t56 = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t56 + 0x1;
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49 + 0x1;
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t45 + 0x8;
    // b75 @0x100004a0
    if ((int64_t)((int64_t)((int32_t)(t38))) <= (int64_t)((t56 + 0x1))) {
      // b80 @0x100004f0
      goto L_0x100001e0;
    } else {
      // b81 @0x10000500
      continue;
    }
  }
L_0x10000400:
  // b65 @0x10000400
L_0x10000440:
  // b69 @0x10000440
  // b74 @0x10000490
  (*(uint32_t*)((uint32_t*)((t51 + 0x8)))) = (uint32_t)(((uint64_t)(t52) - 0x1));
  // b79 @0x100004e0
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t59 = (*(uint64_t*)((uint64_t*)((t51 + t58))));
  // b85 @0x10000540
  // b89 @0x10000580
  // b93 @0x100005c0
  (*(uint64_t*)((uint64_t*)((t59 + ((int64_t)((int32_t)((uint32_t)(((uint64_t)(t52) - 0x1)))) << 0x3))))) = t58;
  // b97 @0x10000600
  // b101 @0x10000640
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015e70;
  // b105 @0x10000680
  _cse18 = __entry_x25 + 0xf0;
  t71 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58 | 0x1;
  _cse19 = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (int64_t)((int32_t)((uint32_t)((_cse19 - 0x1)))) << 0x3;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
  _cse20 = __entry_x25 + 0xe8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t72;
  _cse22 = __entry_x25 + 0xf8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t71 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t71 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t71 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t71 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t71 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t71 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t71 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t71 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t71 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t71 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t71;
  t82 = sub_16e25c(__entry_x27, 0x1b, 0x0, 0x3, 0x0, 0x1, 0x1, 0x19);
  _cse23 = t73 + 0x10;
  t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %836 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%834)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000530:
    // b84 @0x10000530
    t60 = (*(uint64_t*)((uint64_t*)((t51 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t60;
    // b88 @0x10000570
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t64 = (*(uint64_t*)((uint64_t*)((t60 + t63))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t64;
    // b92 @0x100005b0
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b96 @0x100005f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)((uint32_t)(t66))) << 0x3;
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((t60 + ((int64_t)((int32_t)((uint32_t)(t66))) << 0x3))))) = t64;
    // b104 @0x10000670
    _cse24 = __entry_x25 + 0xd8;
    t70 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t70 + 0x1;
    // b108 @0x100006b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66 + 0x1;
    // b111 @0x100006e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t63 + 0x8;
    // b113 @0x10000700
    if ((int64_t)((int64_t)((int32_t)(t52))) <= (int64_t)((t70 + 0x1))) {
      // b115 @0x10000720
      goto L_0x10000440;
    } else {
      // b116 @0x10000730
      continue;
    }
  }
L_0x10000470:
  // b72 @0x10000470
L_0x100004c0:
  // b77 @0x100004c0
  // b83 @0x10000520
  (*(uint32_t*)((uint32_t*)((t54 + 0x8)))) = (uint32_t)(((uint64_t)(t55) - 0x1));
  // b87 @0x10000560
  t61 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t62 = (*(uint64_t*)((uint64_t*)((t54 + t61))));
  // b91 @0x100005a0
  // b95 @0x100005e0
  // b99 @0x10000620
  (*(uint64_t*)((uint64_t*)((t62 + ((int64_t)((int32_t)((uint32_t)(((uint64_t)(t55) - 0x1)))) << 0x3))))) = t61;
  // b103 @0x10000660
  // b107 @0x100006a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015e70;
  // b110 @0x100006d0
  _cse25 = __entry_x25 + 0xf0;
  t85 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t61 | 0x1;
  _cse26 = t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (int64_t)((int32_t)((uint32_t)((_cse26 - 0x1)))) << 0x3;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
  _cse27 = __entry_x25 + 0xe8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t86;
  _cse29 = __entry_x25 + 0xf8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t85 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t85 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t85 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t85 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t85 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t85 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t85 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t85 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t85 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t85 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t95;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t85;
  t96 = sub_16e25c(__entry_x27, 0x1b, 0x0, 0x3, 0x0, 0x1, 0x1, 0x19);
  _cse30 = t87 + 0x10;
  t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %952 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%950)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000590:
    // b90 @0x10000590
    t65 = (*(uint64_t*)((uint64_t*)((t54 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t65;
    // b94 @0x100005d0
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t68 = (*(uint64_t*)((uint64_t*)((t65 + t67))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t68;
    // b98 @0x10000610
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b102 @0x10000650
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)((uint32_t)(t69))) << 0x3;
    // b106 @0x10000690
    (*(uint64_t*)((uint64_t*)((t65 + ((int64_t)((int32_t)((uint32_t)(t69))) << 0x3))))) = t68;
    // b109 @0x100006c0
    _cse31 = __entry_x25 + 0xd8;
    t84 = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t84 + 0x1;
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t69 + 0x1;
    // b114 @0x10000710
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t67 + 0x8;
    // b117 @0x10000740
    if ((int64_t)((int64_t)((int32_t)(t55))) <= (int64_t)((t84 + 0x1))) {
      // b118 @0x10000750
      goto L_0x100004c0;
    } else {
      // b119 @0x10000760
      continue;
    }
  }
}
