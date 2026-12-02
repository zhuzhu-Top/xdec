#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t39, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint32_t t38, t40;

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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b2 @0x10000010
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t18 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t20 = (*(uint64_t*)((uint64_t*)((t18 + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20;
  // b7 @0x10000060
  if (t20 == 0x0) {
    // b10 @0x10000090
    t0 = t19;
    t1 = 0x2a;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x1b;
    t4 = 0x1f9;
    goto L_0x10000050;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t37 != 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    t38 = (*(uint32_t*)((uint32_t*)((t18 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38;
    // b15 @0x100000e0
    if (t38 != 0x0) {
      // b16 @0x100000f0
      // b18 @0x10000110
      t39 = (*(uint64_t*)((uint64_t*)((t37 + t19))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t39;
      // b19 @0x10000120
      if (t39 != 0x0) {
        // b20 @0x10000130
        // b22 @0x10000150
        t40 = (*(uint32_t*)((uint32_t*)((t37 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t40;
        // b23 @0x10000160
        if (t40 != 0x0) {
          // b24 @0x10000170
          // b26 @0x10000190
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (uint64_t)(t38) + 0x1;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ac20;
          // b27 @0x100001a0
          t41 = sub_16e220(__entry_x27, 0x1, (uint64_t)(t38) + 0x1, 0x8, 0x12, 0x170cd4, 0xe0, 0x1c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ac20;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015070;
          // b28 @0x100001b0
          _cse9 = __entry_x25 + 0x70;
          t42 = (*(uint64_t*)((uint64_t*)(_cse9)));
          (*(uint64_t*)((uint64_t*)(_cse9))) = t42 - 0xb0;
          t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t42 + 0x8)))) = t43;
          t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t42 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t42 + 0x18)))) = t44;
          t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t42 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t42 + 0x28)))) = t45;
          t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t42 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t42 + 0x38)))) = t46;
          _cse10 = __entry_x25 + 0xc8;
          t47 = (*(uint64_t*)((uint64_t*)(_cse10)));
          _cse11 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t42 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
          (*(uint64_t*)((uint64_t*)((t42 + 0x48)))) = t47;
          _cse12 = __entry_x25 + 0xd8;
          t48 = (*(uint64_t*)((uint64_t*)(_cse12)));
          _cse13 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t42 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
          (*(uint64_t*)((uint64_t*)((t42 + 0x58)))) = t48;
          _cse14 = __entry_x25 + 0xe8;
          t49 = (*(uint64_t*)((uint64_t*)(_cse14)));
          _cse15 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t42 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
          (*(uint64_t*)((uint64_t*)((t42 + 0x68)))) = t49;
          _cse16 = __entry_x25 + 0xf8;
          t50 = (*(uint64_t*)((uint64_t*)(_cse16)));
          _cse17 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t42 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
          (*(uint64_t*)((uint64_t*)((t42 + 0x78)))) = t50;
          t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse10))) = t51;
          t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse12))) = t52;
          t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse14))) = t53;
          (*(uint64_t*)((uint64_t*)(_cse17))) = t42;
          (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6201ac20;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t54 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
          // b29 @0x100001c0
          t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          _cse18 = __entry_x25 + 0xc0;
          t56 = (*(uint64_t*)((uint64_t*)(_cse18)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t55 | t56;
          (*(uint64_t*)((uint64_t*)(_cse18))) = 0x0;
          // b30 @0x100001d0
          if (0x1 > (int32_t)((uint32_t)((t55 | t56)))) {
            goto L_0x100001f0;
          }
          // b31 @0x100001e0
          // b33 @0x10000200
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x68;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620150d0;
          // b35 @0x10000220
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620150d0;
          t72 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x1a, 0x185, 0x68, 0x206, 0x180ec0);
          if (t72 == 0x0) {
            // b36 @0x10000230
            _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %458 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%456)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b37 @0x10000240
          t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t72)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t72;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %466 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%464)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
          // b32 @0x100001f0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015480;
          // b34 @0x10000210
          _cse20 = __entry_x25 + 0xf0;
          t57 = (*(uint64_t*)((uint64_t*)(_cse20)));
          _cse21 = __entry_x25 + 0xc8;
          t58 = (*(uint64_t*)((uint64_t*)(_cse21)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58;
          _cse22 = __entry_x25 + 0xd8;
          t59 = (*(uint64_t*)((uint64_t*)(_cse22)));
          _cse23 = t55 | t56;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse23;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t59;
          _cse24 = __entry_x25 + 0xe8;
          t60 = (*(uint64_t*)((uint64_t*)(_cse24)));
          _cse25 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t60;
          _cse26 = __entry_x25 + 0xf8;
          t61 = (*(uint64_t*)((uint64_t*)(_cse26)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t61;
          t62 = (*(uint64_t*)((uint64_t*)((t57 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t57)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t62;
          t63 = (*(uint64_t*)((uint64_t*)((t57 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t63;
          t64 = (*(uint64_t*)((uint64_t*)((t57 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t64;
          t65 = (*(uint64_t*)((uint64_t*)((t57 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t65;
          t66 = (*(uint64_t*)((uint64_t*)((t57 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse21))) = t66;
          t67 = (*(uint64_t*)((uint64_t*)((t57 + 0x58))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse22))) = t67;
          t68 = (*(uint64_t*)((uint64_t*)((t57 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t57 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse24))) = t68;
          t69 = (*(uint64_t*)((uint64_t*)((t57 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t57 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse26))) = t69;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t57;
          t70 = sub_16e25c(__entry_x27, _cse23, 0x249, 0x1a, 0x185, 0x1, _cse23, t56);
          _cse27 = t61 + 0x10;
          t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %442 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%440)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
          // b25 @0x10000180
          t0 = 0x221;
          t1 = 0x1f;
          t2 = 0x0;
          t3 = 0x179d00;
          t4 = 0x1c;
          goto L_0x10000050;
        }
        goto L_0x10000180;
      }
      // b21 @0x10000140
      t0 = t19;
      t1 = 0x22;
      t2 = 0x0;
      t3 = 0x1c;
      t4 = 0x1b;
      goto L_0x10000050;
    }
    // b17 @0x10000100
    t0 = 0x221;
    t1 = 0x25;
    t2 = 0x0;
    t3 = 0x179d00;
    t4 = 0x1b;
    goto L_0x10000050;
  }
  // b13 @0x100000c0
  t0 = t19;
  t1 = 0x28;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x19;
  t4 = 0x292;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x1a;
  t1 = 0x2d;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x180ec0;
L_0x10000050:
  // b6 @0x10000050
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201adf0;
  // b8 @0x10000070
  _cse28 = __entry_x25 + 0xf0;
  t22 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  _cse30 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24;
  _cse31 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
  _cse33 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t22 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t22 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t22 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t22 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t22 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t22 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t22 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t22 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t22 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t22 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t22;
  t35 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0x0, t4);
  _cse34 = t26 + 0x10;
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %192 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%190)), const:i64(0x3)), const:i64(0x63000000))");
}
