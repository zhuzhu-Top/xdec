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
  uint64_t t24, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t75, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint32_t t25, t73, t74;
  uint8_t t76;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xb0;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x8)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x18)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x28)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x38)))) = t11;
  _cse1 = __entry_x25 + 0xc8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x48)))) = t12;
  _cse3 = __entry_x25 + 0xd8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x58)))) = t13;
  _cse5 = __entry_x25 + 0xe8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x68)))) = t14;
  _cse7 = __entry_x25 + 0xf8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x78)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t7;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202bcf0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x1116c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint64_t*)((uint64_t*)((t20 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22;
  // b3 @0x10000020
  if (t22 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t23 = (*(uint64_t*)((uint64_t*)((t22 + t21))));
  // b8 @0x10000070
  if (t23 == 0x0) {
    // b11 @0x100000a0
    t0 = 0x5;
    t1 = 0x0; /* t1: never set up on this edge */
    goto L_0x10000060;
  }
  // b10 @0x10000090
  // b13 @0x100000c0
  t25 = (*(uint32_t*)((uint32_t*)((t22 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t25;
  // b15 @0x100000e0
  if (t25 != 0x0) {
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202bde0;
    // b18 @0x10000110
    t40 = sub_16e220(__entry_x27, 0x0, 0x170cd4, (uint64_t)(t25), 0x18, 0x6, 0xc0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202bde0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c940;
    // b19 @0x10000120
    _cse9 = __entry_x25 + 0x70;
    t41 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t41 - 0xb0;
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x8)))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x18)))) = t43;
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x28)))) = t44;
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x38)))) = t45;
    _cse10 = __entry_x25 + 0xc8;
    t46 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
    _cse12 = __entry_x25 + 0xd8;
    t47 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
    _cse14 = __entry_x25 + 0xe8;
    t48 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
    _cse16 = __entry_x25 + 0xf8;
    t49 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t52;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t41;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6202bde0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    // b21 @0x10000140
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t54 != 0x0) {
      // b22 @0x10000150
      // b24 @0x10000170
      t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t56 = (*(uint64_t*)((uint64_t*)((t54 + t55))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t56;
      // b26 @0x10000190
      if (t56 != 0x0) {
        // b28 @0x100001b0
        // b30 @0x100001d0
        t73 = (*(uint32_t*)((uint32_t*)((t54 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73;
        // b31 @0x100001e0
        if (t73 != 0x0) {
          // b32 @0x100001f0
          // b34 @0x10000210
          t74 = (*(uint32_t*)((uint32_t*)((t54 + 0xc))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t74;
          // b35 @0x10000220
          if ((int32_t)(t73) <= (int32_t)(t74)) {
            // b36 @0x10000230
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ca10;
            // b38 @0x10000250
            t75 = sub_16e2dc(__entry_x26, __entry_x27, 0x11104, 0x18eb18, 0x17a, 0x19, (uint64_t)(t74), 0x1a);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t75;
            // b39 @0x10000260
            t76 = (*(uint8_t*)((uint8_t*)((t75 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ca40;
            // b40 @0x10000270
            t77 = sub_16e2dc(__entry_x26, __entry_x27, 0x11105, (uint64_t)(t76), t75, 0x21b);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t77;
            // b41 @0x10000280
            if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
              goto L_0x100002a0;
            }
            // b42 @0x10000290
            // b44 @0x100002b0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
            // b46 @0x100002d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
            t78 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t78 | 0x1;
            // b48 @0x100002f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t78 | 0x1;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t78;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t78;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200cae0;
            // b50 @0x10000310
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200cae0;
            t82 = sub_161474(__entry_x28, __entry_x27, 0x1, 0xb, t78, t78 | 0x1, 0x0, 0x19);
            if (t82 == 0x0) {
              // b53 @0x10000340
              _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
              __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %621 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%619)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b54 @0x10000350
            t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t82)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t82;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %629 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%627)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002a0:
            // b43 @0x100002a0
            // b45 @0x100002c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x48))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200cb20;
            // b47 @0x100002e0
            t79 = sub_16e2dc(__entry_x26, __entry_x27, 0x104f3, 0x18, 0x19, 0x48);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t79;
            t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200cb50;
            // b49 @0x10000300
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200cb50;
            _cse19 = __entry_x25 + 0xc8;
            t81 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse19))) + t80, (*(uint64_t*)((uint64_t*)(_cse19))), 0x0, t80, 0x6, 0x8);
            if (t81 == 0x0) {
              // b51 @0x10000320
              _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %603 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%601)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b52 @0x10000330
            t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t81)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t81;
            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %611 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%609)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
            // b37 @0x10000240
            t2 = t55;
            t3 = 0x18eb18;
            t4 = 0x17a;
            t5 = 0x19;
            t6 = 0x179d00;
            goto L_0x10000180;
          }
          goto L_0x10000240;
        }
        // b33 @0x10000200
        t2 = 0x221;
        t3 = 0x27;
        t4 = 0x0;
        t5 = 0x179d00;
        t6 = 0x19;
        goto L_0x10000180;
      }
      // b29 @0x100001c0
      t2 = t55;
      t3 = 0x2a;
      t4 = 0x0; /* t4: never set up on this edge */
      t5 = 0x19;
      t6 = 0x1f9;
      goto L_0x10000180;
    }
    goto L_0x10000160;
  }
  // b16 @0x100000f0
  t0 = t25;
  t1 = 0x18;
  goto L_0x10000060;
L_0x10000040:
  // b5 @0x10000040
  t0 = 0x8;
  t1 = 0x0; /* t1: never set up on this edge */
L_0x10000060:
  // b7 @0x10000060
  // b9 @0x10000080
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint32_t*)((uint32_t*)((t24 + t21)))) = 0x18;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202bdd0;
  // b14 @0x100000d0
  _cse21 = __entry_x25 + 0xf0;
  t26 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse22 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27;
  _cse24 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t28;
  _cse26 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t26 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t26 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t26 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t26 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t26 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t26 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t26 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t26 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t26 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t26 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t26 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t26;
  t38 = sub_16e25c(__entry_x27, 0x18, 0x249, t0, t1, 0x0, t21, 0x0);
  _cse27 = t29 + 0x10;
  t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %220 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%218)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  t2 = 0x8;
  t3 = 0x2d;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x18;
  t6 = 0x180ec0;
L_0x10000180:
  // b25 @0x10000180
  t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200cc40;
  // b27 @0x100001a0
  _cse28 = __entry_x25 + 0xf0;
  t58 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t59;
  _cse30 = __entry_x25 + 0xd8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t60;
  _cse32 = __entry_x25 + 0xe8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t61;
  _cse34 = __entry_x25 + 0xf8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t58 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t58 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t58 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t58 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t58 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t58 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t58 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t58 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t58 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t58 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t58 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t70;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t58;
  t71 = sub_16e25c(__entry_x27, t2, 0x0, t3, t4, t5, 0x0, t6);
  _cse35 = t62 + 0x10;
  t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %427 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%425)), const:i64(0x3)), const:i64(0x63000000))");
}
