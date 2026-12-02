#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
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
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t49;
  uint64_t t50, t51, t53, t54, t55, t56, t57, t58, t60, t62, t63, t64;
  uint64_t t66, t67, t68, t69, t70, t71, t72, t73, t74, t75, t76, t77;
  uint64_t t78, t79, t81, t82, t83, t84, t85, t86, t87, t88, t89, t90;
  uint64_t t91, t92, t93, t95, t97, t98, t99, t100, t101, t102, t103, t104;
  uint64_t t105, t106, t107, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25;
  uint32_t t24, t48, t52, t59, t61, t65, t80, t94, t96;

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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x2710;
  // b2 @0x10000010
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b3 @0x10000020
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t24 = (*(uint32_t*)((uint32_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t24;
  // b4 @0x10000030
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t25 * 0x64;
  // b5 @0x10000040
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((t25 * 0x64) + (t22 * 0x2710)) + t26;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (((t25 * 0x64) + (t22 * 0x2710)) + t26) * 0x2710;
  // b7 @0x10000060
  if (0x1 > (int32_t)(t24)) {
    goto L_0x10000080;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t23 + t27))));
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x0;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)(t24));
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t27;
  // b21 @0x10000140
  t2 = 0x6;
  goto L_0x10000180;
L_0x10000080:
  // b9 @0x10000080
  t0 = 0x187;
  t1 = 0x1;
  t2 = ((t25 * 0x64) + (t22 * 0x2710)) + t26;
  t3 = 0x3;
L_0x100000a0:
  // b11 @0x100000a0
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if ((uint32_t)(t28) != 0x0) {
    // b14 @0x100000d0
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086e10;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62086e10;
    t30 = sub_161474(__entry_x28, __entry_x27, 0x2, t28, 0x1c, 0x10, t2, t3);
    if (t30 == 0x0) {
      // b23 @0x10000160
      _cse9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse9)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse9;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %294 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%292)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b24 @0x10000170
    t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t30)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t30;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %302 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%300)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b13 @0x100000c0
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x26b0;
  t4 = 0x0;
L_0x10000120:
  // b19 @0x10000120
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087460;
  // b22 @0x10000150
  _cse10 = __entry_x25 + 0xf0;
  t31 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((((t25 * 0x64) + (t22 * 0x2710)) + t26) * 0x2710) + t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse11 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t32;
  _cse13 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t31 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t31 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t31 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t31 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t31 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t31 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t31 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t31 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t31 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t31 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t31;
  t42 = sub_16e25c(__entry_x27, t4, t0, 0x17da3c, 0x5, t1, 0x18, 0x18);
  _cse14 = t33 + 0x10;
  t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %284 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%282)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000180:
    // b25 @0x10000180
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t47 = (*(uint64_t*)((uint64_t*)((t46 + t27))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t47;
    // b26 @0x10000190
    t48 = (*(uint32_t*)((uint32_t*)((t47 + t27))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t48;
    // b27 @0x100001a0
    if (t48 == (uint32_t)(t22)) {
      // b28 @0x100001b0
      t0 = 0x17caec;
      t3 = 0x11;
      goto L_0x100001d0;
    } else {
      // b29 @0x100001c0
      // b31 @0x100001e0
      _cse15 = __entry_x25 + 0x28;
      t50 = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t50 + 0x1;
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t46 + 0x8;
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t27;
      // b38 @0x10000250
      if ((int64_t)((t50 + 0x1)) < (int64_t)((int64_t)((int32_t)(t24)))) {
        // b40 @0x10000270
        t2 = t50 + 0x1;
        continue;
      } else {
        // b41 @0x10000280
        t0 = 0x0;
        t2 = t50 + 0x1;
        t3 = 0x221;
L_0x100001d0:
        // b30 @0x100001d0
        t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        if (t49 != 0x0) {
          // b33 @0x10000200
          // b35 @0x10000220
          t51 = (*(uint64_t*)((uint64_t*)((t49 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t51;
          // b37 @0x10000240
          t52 = (*(uint32_t*)((uint32_t*)((t51 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t52;
          // b39 @0x10000260
          if (0x1 <= (int32_t)(t52)) {
            // b42 @0x10000290
            // b44 @0x100002b0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t51 + t27))));
            // b46 @0x100002d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)(t52));
            // b49 @0x10000300
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x0;
            goto L_0x10000330;
          } else {
            // b43 @0x100002a0
            t0 = 0x187;
            t1 = 0x1;
            t5 = 0x18;
            t6 = 0x3;
L_0x100002c0:
            // b45 @0x100002c0
            t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
            if ((uint32_t)(t53) != 0x0) {
              // b48 @0x100002f0
              // b51 @0x10000320
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x18;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087160;
              // b53 @0x10000340
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087160;
              t56 = sub_161474(__entry_x28, __entry_x27, 0x2, t53, 0x1c, 0x18, t5, t6);
              if (t56 == 0x0) {
                // b55 @0x10000360
                _cse16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                t57 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
                __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %460 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%458)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b56 @0x10000370
              t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t56)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t56;
              __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %468 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%466)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b47 @0x100002e0
            // b50 @0x10000310
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x26b1;
            t4 = 0x0;
            goto L_0x10000120;
          }
        }
        // b32 @0x100001f0
        t1 = 0x182308;
        goto L_0x100000a0;
      }
    }
  }
  while (true) {
L_0x10000330:
    // b52 @0x10000330
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t55 = (*(uint64_t*)((uint64_t*)((t54 + t27))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t55;
    // b54 @0x10000350
    if (t55 != 0x0) {
      // b57 @0x10000380
      // b59 @0x100003a0
      t59 = (*(uint32_t*)((uint32_t*)((t55 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t59;
      // b61 @0x100003c0
      if (t59 == (uint32_t)(t25)) {
        // b63 @0x100003e0
        // b66 @0x10000410
        t61 = (*(uint32_t*)((uint32_t*)((t55 + t27))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t61;
        // b69 @0x10000440
        if (t61 != (uint32_t)(t22)) {
          // b70 @0x10000450
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620870d0;
          // b72 @0x10000470
          t62 = sub_16e2dc(__entry_x26, __entry_x27, 0x2f64a, 0x18, 0x188, 0x174, 0x2, t22);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620870f0;
          // b74 @0x10000490
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t64 = sub_16e2dc(__entry_x26, __entry_x27, 0x2f5d0, /*undef*/0x0, /*undef*/0x0, 0x21b);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t64;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087110;
          // b76 @0x100004b0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t66 = sub_16e2dc(__entry_x26, __entry_x27, 0x2f743, /*undef*/0x0, /*undef*/0x0, 0x21b);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t66;
          // b78 @0x100004d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x4b;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087140;
          // b80 @0x100004f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087140;
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t67 = sub_161474(__entry_x28, __entry_x27, 0x26, /*undef*/0x0, /*undef*/0x0, 0x4b);
          if (t67 == 0x0) {
            // b83 @0x10000520
            _cse17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %584 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%582)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b84 @0x10000530
          t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t67)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t67;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %592 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%590)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b71 @0x10000460
        // b73 @0x10000480
        t63 = (*(uint64_t*)((uint64_t*)((t55 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t63;
        // b75 @0x100004a0
        t65 = (*(uint32_t*)((uint32_t*)((t63 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t65;
        // b77 @0x100004c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x0;
        // b79 @0x100004e0
        if (0x1 <= (int32_t)(t65)) {
          // b81 @0x10000500
          // b85 @0x10000540
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t63 + t27))));
          // b87 @0x10000560
          // b90 @0x10000590
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)(t65));
          // b93 @0x100005c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t27;
          // b98 @0x10000610
          goto L_0x10000660;
        } else {
          // b82 @0x10000510
          t4 = t65;
          t0 = 0x173;
          t7 = 0x20;
          t8 = 0x4;
L_0x10000550:
          // b86 @0x10000550
          t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
          if ((uint32_t)(t70) != 0x0) {
            // b88 @0x10000570
            // b91 @0x100005a0
            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) == 0x0) {
              // b95 @0x100005e0
              // b100 @0x10000630
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x18;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087730;
              // b104 @0x10000670
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087730;
              t76 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x25, 0x0, 0x18, t7, t8);
              if (t76 == 0x0) {
                // b107 @0x100006a0
                _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
                __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %716 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%714)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b108 @0x100006b0
              t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t76)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t76;
              __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %724 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%722)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b94 @0x100005d0
            // b99 @0x10000620
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x270f;
            t0 = 0x0;
            t1 = 0x2;
            goto L_0x10000120;
          } else {
            // b89 @0x10000580
            // b92 @0x100005b0
            t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
            if (t71 != 0x0) {
              // b97 @0x10000600
              // b102 @0x10000650
              t72 = (*(uint64_t*)((uint64_t*)((t71 + 0x10))));
              t73 = (*(uint64_t*)((uint64_t*)((t55 + 0x8))));
              // b105 @0x10000680
              // b109 @0x100006c0
              t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
              (*(uint64_t*)((uint64_t*)((t79 + t27)))) = t73 ^ t72;
              // b112 @0x100006f0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620878d0;
              // b115 @0x10000720
              _cse19 = __entry_x25 + 0xf0;
              t82 = (*(uint64_t*)((uint64_t*)(_cse19)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t27;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t72;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t25;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t70;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t79;
              _cse20 = __entry_x25 + 0xf8;
              t83 = (*(uint64_t*)((uint64_t*)(_cse20)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t83;
              t84 = (*(uint64_t*)((uint64_t*)((t82 + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t82)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t84;
              t85 = (*(uint64_t*)((uint64_t*)((t82 + 0x18))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x10))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t85;
              t86 = (*(uint64_t*)((uint64_t*)((t82 + 0x28))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x20))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t86;
              t87 = (*(uint64_t*)((uint64_t*)((t82 + 0x38))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x30))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t87;
              t88 = (*(uint64_t*)((uint64_t*)((t82 + 0x48))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x40))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88;
              t89 = (*(uint64_t*)((uint64_t*)((t82 + 0x58))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x50))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89;
              t90 = (*(uint64_t*)((uint64_t*)((t82 + 0x68))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x60))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t90;
              t91 = (*(uint64_t*)((uint64_t*)((t82 + 0x78))));
              (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t82 + 0x70))));
              (*(uint64_t*)((uint64_t*)(_cse20))) = t91;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t82;
              t92 = sub_16e25c(__entry_x27, 0x18, t72, 0x249, t27, 0x0, t73 ^ t72, 0x0);
              _cse21 = t83 + 0x10;
              t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
              __xdec_unimplemented("unresolved indirect branch at 0x187614 to %843 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%841)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b96 @0x100005f0
            // b101 @0x10000640
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x26b2;
            t4 = 0x2a0;
            t1 = 0x16fb94;
            goto L_0x10000120;
          }
        }
      }
      // b64 @0x100003f0
      goto L_0x100003b0;
    } else {
      // b58 @0x10000390
L_0x100003b0:
      // b60 @0x100003b0
      _cse22 = __entry_x25 + 0x20;
      t60 = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)(_cse22))) = t60 + 0x1;
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t54 + 0x8;
      // b65 @0x10000400
      if ((int64_t)((int64_t)((int32_t)(t52))) <= (int64_t)((t60 + 0x1))) {
        // b67 @0x10000420
        t0 = 0x4;
        t1 = t54 + 0x8;
        t5 = 0x187;
        t6 = 0x29f;
        goto L_0x100002c0;
      } else {
        // b68 @0x10000430
        continue;
      }
    }
  }
  while (true) {
L_0x10000660:
    // b103 @0x10000660
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    t75 = (*(uint64_t*)((uint64_t*)((t74 + t27))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t75;
    // b106 @0x10000690
    if (t75 != 0x0) {
      // b110 @0x100006d0
      // b113 @0x10000700
      t80 = (*(uint32_t*)((uint32_t*)((t75 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t80;
      // b116 @0x10000730
      if (t80 == (uint32_t)(t26)) {
        // b118 @0x10000750
        // b121 @0x10000780
        t94 = (*(uint32_t*)((uint32_t*)((t75 + t27))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t94;
        // b124 @0x100007b0
        if (t94 != (uint32_t)(t22)) {
          // b125 @0x100007c0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620875a0;
          // b127 @0x100007e0
          t95 = sub_16e2dc(__entry_x26, __entry_x27, 0x2f64a, 0x10, 0x188, 0x174, 0x2, t22);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t95;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620875c0;
          // b129 @0x10000800
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t97 = sub_16e2dc(__entry_x26, __entry_x27, 0x2f5d0, /*undef*/0x0, /*undef*/0x0, 0x21b);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t97;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620875e0;
          // b131 @0x10000820
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t98 = sub_16e2dc(__entry_x26, __entry_x27, 0x2f743, /*undef*/0x0, /*undef*/0x0, 0x21b);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t98;
          // b133 @0x10000840
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x67;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087610;
          // b136 @0x10000870
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087610;
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t99 = sub_161474(__entry_x28, __entry_x27, 0x26, /*undef*/0x0, /*undef*/0x0, 0x67);
          if (t99 == 0x0) {
            // b138 @0x10000890
            _cse23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %953 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%951)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b139 @0x100008a0
          t102 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t99)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t99;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %961 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%959)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b126 @0x100007d0
        // b128 @0x100007f0
        t96 = (*(uint32_t*)((uint32_t*)((t75 + 0x4))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t96;
        // b130 @0x10000810
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t27 | t75;
        // b132 @0x10000830
        if (t96 != (uint32_t)(t25)) {
          // b134 @0x10000850
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620876a0;
          // b137 @0x10000880
          t100 = sub_16e2dc(__entry_x26, __entry_x27, 0x2f64a, 0x179d00, 0x221, 0x174, 0x3, t25);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t100;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620876c0;
          // b140 @0x100008b0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t103 = sub_16e2dc(__entry_x26, __entry_x27, 0x2f5d0, /*undef*/0x0, /*undef*/0x0, 0x21b);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t103;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620876e0;
          // b141 @0x100008c0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t104 = sub_16e2dc(__entry_x26, __entry_x27, 0x2f819, /*undef*/0x0, /*undef*/0x0, 0x21b);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t104;
          // b142 @0x100008d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x68;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087710;
          // b143 @0x100008e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087710;
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t105 = sub_161474(__entry_x28, __entry_x27, 0x26, /*undef*/0x0, /*undef*/0x0, 0x68);
          if (t105 == 0x0) {
            // b144 @0x100008f0
            _cse24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %991 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%989)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b145 @0x10000900
          t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t105)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t105;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %999 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%997)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b135 @0x10000860
        t4 = 0x10;
        t0 = 0x0;
        t7 = 0x3;
        t8 = t25;
        goto L_0x10000550;
      } else {
        // b119 @0x10000760
        goto L_0x10000710;
      }
    } else {
      // b111 @0x100006e0
L_0x10000710:
      // b114 @0x10000710
      _cse25 = __entry_x25 + 0x28;
      t81 = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t81 + 0x1;
      // b117 @0x10000740
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t74 + 0x8;
      // b120 @0x10000770
      if ((int64_t)((int64_t)((int32_t)(t65))) <= (int64_t)((t81 + 0x1))) {
        // b122 @0x10000790
        t4 = 0x17e224;
        t0 = 0x5;
        t7 = 0x173;
        t8 = 0x29f;
        goto L_0x10000550;
      } else {
        // b123 @0x100007a0
        continue;
      }
    }
  }
}
