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
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t26, t27, t28, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t65, t67, t68, t69, t70, t71, t72, t73, t74, t75, t76;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint32_t t25, t29, t63, t64;
  uint8_t t66;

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
  // b1 @0x10000000
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19 | t20;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint32_t*)((uint32_t*)((t21 + t19)))) = 0x63;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t19;
  // b4 @0x10000030
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t22 == 0x0) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t23 = (*(uint64_t*)((uint64_t*)((t22 + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t23;
  // b9 @0x10000080
  if (t23 == 0x0) {
    // b12 @0x100000b0
    t0 = 0x1b;
    goto L_0x10000070;
  }
  // b11 @0x100000a0
  // b14 @0x100000d0
  t25 = (*(uint32_t*)((uint32_t*)((t22 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t25;
  // b17 @0x10000100
  // b18 @0x10000110
  if (t25 != 0x0) {
    // b19 @0x10000120
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x6;
    // b22 @0x10000150
    if ((t19 | t20) != 0x0) {
      // b23 @0x10000160
      // b25 @0x10000180
      t28 = (*(uint64_t*)((uint64_t*)(((t19 | t20) + t19))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t28;
      // b26 @0x10000190
      if (t28 != 0x0) {
        // b27 @0x100001a0
        // b29 @0x100001c0
        t29 = (*(uint32_t*)((uint32_t*)(((t19 | t20) + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t29;
        // b30 @0x100001d0
        // b31 @0x100001e0
        if (0x1 <= (int32_t)(t29)) {
          // b32 @0x100001f0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ae10;
          // b34 @0x10000210
          t30 = sub_16e220(__entry_x27, (uint64_t)(t29), 0x0, 0x1d, 0x221, 0x1, 0x12, 0x170cd4);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ae10;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c940;
          // b35 @0x10000220
          _cse9 = __entry_x25 + 0x70;
          t31 = (*(uint64_t*)((uint64_t*)(_cse9)));
          (*(uint64_t*)((uint64_t*)(_cse9))) = t31 - 0xb0;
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
          _cse10 = __entry_x25 + 0xc8;
          t36 = (*(uint64_t*)((uint64_t*)(_cse10)));
          _cse11 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t31 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
          (*(uint64_t*)((uint64_t*)((t31 + 0x48)))) = t36;
          _cse12 = __entry_x25 + 0xd8;
          t37 = (*(uint64_t*)((uint64_t*)(_cse12)));
          _cse13 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t31 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
          (*(uint64_t*)((uint64_t*)((t31 + 0x58)))) = t37;
          _cse14 = __entry_x25 + 0xe8;
          t38 = (*(uint64_t*)((uint64_t*)(_cse14)));
          _cse15 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t31 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
          (*(uint64_t*)((uint64_t*)((t31 + 0x68)))) = t38;
          _cse16 = __entry_x25 + 0xf8;
          t39 = (*(uint64_t*)((uint64_t*)(_cse16)));
          _cse17 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t31 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
          (*(uint64_t*)((uint64_t*)((t31 + 0x78)))) = t39;
          t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse10))) = t40;
          t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse12))) = t41;
          t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse14))) = t42;
          (*(uint64_t*)((uint64_t*)(_cse17))) = t31;
          (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6201ae10;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t43 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
          // b36 @0x10000230
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
          // b37 @0x10000240
          t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          if (t44 != 0x0) {
            // b38 @0x10000250
            // b40 @0x10000270
            t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t46 = (*(uint64_t*)((uint64_t*)((t44 + t45))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t46;
            // b42 @0x10000290
            if (t46 != 0x0) {
              // b44 @0x100002b0
              // b46 @0x100002d0
              t63 = (*(uint32_t*)((uint32_t*)((t44 + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t63;
              // b47 @0x100002e0
              if (t63 != 0x0) {
                // b48 @0x100002f0
                // b50 @0x10000310
                t64 = (*(uint32_t*)((uint32_t*)((t44 + 0xc))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t64;
                // b51 @0x10000320
                if ((int32_t)(t63) <= (int32_t)(t64)) {
                  // b52 @0x10000330
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ca10;
                  // b54 @0x10000350
                  t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x11104, 0x18eb18, 0x17a, 0x19, (uint64_t)(t64), 0x1a);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t65;
                  // b55 @0x10000360
                  t66 = (*(uint8_t*)((uint8_t*)((t65 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ca40;
                  // b56 @0x10000370
                  t67 = sub_16e2dc(__entry_x26, __entry_x27, 0x11105, (uint64_t)(t66), t65, 0x21b);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t67;
                  // b57 @0x10000380
                  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
                    goto L_0x100003a0;
                  }
                  // b58 @0x10000390
                  // b60 @0x100003b0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
                  // b62 @0x100003d0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
                  t68 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t68 | 0x1;
                  // b64 @0x100003f0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t68 | 0x1;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t68;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t68;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200cae0;
                  // b66 @0x10000410
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200cae0;
                  t72 = sub_161474(__entry_x28, __entry_x27, 0x1, 0xb, t68, t68 | 0x1, 0x0, 0x19);
                  if (t72 == 0x0) {
                    // b69 @0x10000440
                    _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                    t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
                    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %709 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%707)), const:i64(0x3)), const:i64(0x63000000))");
                  }
                  // b70 @0x10000450
                  t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t72)))) << 0x3) + 0x63000000))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t72;
                  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %717 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%715)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003a0:
                  // b59 @0x100003a0
                  // b61 @0x100003c0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x48))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200cb20;
                  // b63 @0x100003e0
                  t69 = sub_16e2dc(__entry_x26, __entry_x27, 0x104f3, 0x18, 0x19, 0x48);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t69;
                  t70 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t70 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200cb50;
                  // b65 @0x10000400
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200cb50;
                  _cse19 = __entry_x25 + 0xc8;
                  t71 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse19))) + t70, (*(uint64_t*)((uint64_t*)(_cse19))), 0x0, t70, 0x6, 0x8);
                  if (t71 == 0x0) {
                    // b67 @0x10000420
                    _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                    t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
                    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %691 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%689)), const:i64(0x3)), const:i64(0x63000000))");
                  }
                  // b68 @0x10000430
                  t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t71)))) << 0x3) + 0x63000000))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t71;
                  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %699 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%697)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000340:
                  // b53 @0x10000340
                  t1 = t45;
                  t2 = 0x18eb18;
                  t3 = 0x17a;
                  t4 = 0x19;
                  t5 = 0x179d00;
                  goto L_0x10000280;
                }
                goto L_0x10000340;
              }
              // b49 @0x10000300
              t1 = 0x221;
              t2 = 0x27;
              t3 = 0x0;
              t4 = 0x179d00;
              t5 = 0x19;
              goto L_0x10000280;
            }
            // b45 @0x100002c0
            t1 = t45;
            t2 = 0x2a;
            t3 = 0x0; /* t3: never set up on this edge */
            t4 = 0x19;
            t5 = 0x1f9;
            goto L_0x10000280;
          }
          goto L_0x10000260;
        }
        // b33 @0x10000200
        t0 = 0x1;
        goto L_0x10000070;
      }
      // b28 @0x100001b0
      t0 = 0x1b;
      goto L_0x10000070;
    }
    // b24 @0x10000170
    t0 = 0x8;
    goto L_0x10000070;
  }
  // b20 @0x10000130
  t0 = 0x17fcf0;
  goto L_0x10000070;
L_0x10000050:
  // b6 @0x10000050
  t0 = 0x18;
L_0x10000070:
  // b8 @0x10000070
  (*(uint32_t*)((uint32_t*)((t21 + t19)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))));
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t19;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b3c0;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b3c0;
  t24 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x0, t19, t0, 0x0, t19);
  if (t24 == 0x0) {
    // b15 @0x100000e0
    _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t26 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %217 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%215)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b16 @0x100000f0
  t27 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t24)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t24;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %225 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%223)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000260:
  // b39 @0x10000260
  t1 = 0x8;
  t2 = 0x2d;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x18;
  t5 = 0x180ec0;
L_0x10000280:
  // b41 @0x10000280
  t47 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200cc40;
  // b43 @0x100002a0
  _cse22 = __entry_x25 + 0xf0;
  t48 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t49;
  _cse24 = __entry_x25 + 0xd8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t50;
  _cse26 = __entry_x25 + 0xe8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t51;
  _cse28 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t48 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t48 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t48 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t48 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t48 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t48 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t48 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t48 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t48 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t48 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t48 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t48;
  t61 = sub_16e25c(__entry_x27, t1, 0x0, t2, t3, t4, 0x0, t5);
  _cse29 = t52 + 0x10;
  t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %515 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%513)), const:i64(0x3)), const:i64(0x63000000))");
}
