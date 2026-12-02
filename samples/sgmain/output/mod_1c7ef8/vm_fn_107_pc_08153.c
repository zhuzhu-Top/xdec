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
  uint64_t t72, t73, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t1 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t1 - 0xc0;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t1))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x8)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x18)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x28)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x38)))) = t5;
  _cse1 = __entry_x25 + 0xc8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x48)))) = t6;
  _cse3 = __entry_x25 + 0xd8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x58)))) = t7;
  _cse5 = __entry_x25 + 0xe8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x68)))) = t8;
  _cse7 = __entry_x25 + 0xf8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x78)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t1;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t13 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  // b2 @0x10000010
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t14 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t14 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x10))));
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x20))));
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x28))));
  t31 = (*(uint64_t*)((uint64_t*)((t14 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t31;
  // b11 @0x100000a0
  t32 = (*(uint64_t*)((uint64_t*)((t14 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
  (*(uint64_t*)((uint64_t*)((t33 + 0xb8)))) = t32;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((t33 + 0xb0)))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fe70;
  // b13 @0x100000c0
  t34 = sub_16e220(__entry_x27, t31, t14, 0x12, 0x27a, 0x38, t33, 0xe);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fe70;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014cb0;
  // b14 @0x100000d0
  _cse9 = __entry_x25 + 0x70;
  t35 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t35 - 0x130;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x18)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x28)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x38)))) = t39;
  _cse10 = __entry_x25 + 0xc8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x48)))) = t40;
  _cse12 = __entry_x25 + 0xd8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x58)))) = t41;
  _cse14 = __entry_x25 + 0xe8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x68)))) = t42;
  _cse16 = __entry_x25 + 0xf8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x78)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t46;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6201fe70;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t47 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffed0);
  // b15 @0x100000e0
  t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t48 | t49;
  // b16 @0x100000f0
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t50 - 0x4)))) = (uint32_t)(t48);
  (*(uint64_t*)((uint64_t*)((t50 - 0x10)))) = t48;
  (*(uint64_t*)((uint64_t*)((t50 - 0x18)))) = t48;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t48;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t50 - 0x80;
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t48 | 0x1;
  // b20 @0x10000130
  if ((t48 | t49) == 0x0) {
    goto L_0x10000150;
  }
  // b21 @0x10000140
  // b23 @0x10000160
  // b25 @0x10000180
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
    // b27 @0x100001a0
    // b30 @0x100001d0
    // b32 @0x100001f0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
      // b34 @0x10000210
      // b38 @0x10000250
      // b39 @0x10000260
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
        // b40 @0x10000270
        // b42 @0x10000290
        // b43 @0x100002a0
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) != 0x0) {
          // b44 @0x100002b0
          // b46 @0x100002d0
          // b47 @0x100002e0
          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) != 0x0) {
            // b48 @0x100002f0
            // b50 @0x10000310
            (*(uint64_t*)((uint64_t*)((t50 - 0x80)))) = t48;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014ed0;
            // b51 @0x10000320
            t68 = sub_16e2dc(__entry_x26, __entry_x27, 0x10da3, 0x21b, t48, 0x1d, t50, 0x1e);
            // b52 @0x10000330
            t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            (*(uint64_t*)((uint64_t*)((t69 - 0x78)))) = t68;
            // b53 @0x10000340
            (*(uint64_t*)((uint64_t*)((t69 - 0x70)))) = 0x1;
            t70 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((t69 - 0x68)))) = t70;
            (*(uint64_t*)((uint64_t*)((t69 - 0x60)))) = t70;
            // b54 @0x10000350
            (*(uint64_t*)((uint64_t*)((t69 - 0x40)))) = 0x1;
            // b55 @0x10000360
            (*(uint64_t*)((uint64_t*)((t69 - 0x38)))) = 0x20;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xc;
            // b56 @0x10000370
            (*(uint64_t*)((uint64_t*)((t69 - 0x30)))) = 0xc;
            (*(uint64_t*)((uint64_t*)((t69 - 0x28)))) = t70;
            (*(uint64_t*)((uint64_t*)((t69 - 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            // b57 @0x10000380
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t69 - 0x40;
            // b58 @0x10000390
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t69 - 0x4;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014fd0;
            // b59 @0x100003a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014fd0;
            t71 = sub_161474(__entry_x28, __entry_x27, 0x5e, 0x9, 0x11, 0x18c870, 0x1e, 0xffffffffffffffd0);
            if (t71 == 0x0) {
              // b60 @0x100003b0
              _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
              __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %933 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%931)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b61 @0x100003c0
            t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t71)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t71;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %941 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%939)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000300:
            // b49 @0x10000300
            t0 = 0x1d;
            goto L_0x10000170;
          }
          goto L_0x10000300;
        }
        // b45 @0x100002c0
        t0 = 0x1c;
        goto L_0x10000170;
      }
      // b41 @0x10000280
      t0 = 0x1b;
      goto L_0x10000170;
    }
    // b35 @0x10000220
    t0 = 0x1a;
    goto L_0x10000170;
  }
  // b28 @0x100001b0
  t0 = 0x19;
  goto L_0x10000170;
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  t15 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fe90;
  // b8 @0x10000070
  _cse19 = __entry_x25 + 0xf0;
  t16 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t15;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t17;
  _cse21 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t18;
  _cse23 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t19;
  _cse25 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((t16 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t16 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t16 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t16 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t16 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t16 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t16 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t16 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t16 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t16 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t16 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t16;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e25c(__entry_x27, 0x8, 0x0, 0xd, /*undef*/0x0, 0x18, 0x0, 0x180ec0);
  _cse26 = t20 + 0x10;
  t30 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %206 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%204)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
  // b22 @0x10000150
  t0 = 0x13;
L_0x10000170:
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint32_t*)((uint32_t*)((t50 - 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015930;
  // b26 @0x10000190
  t51 = sub_16e220(__entry_x27, 0x292, 0x0, 0x170cd4, 0x12, t0, 0x40, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015930;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62002ac0;
  // b29 @0x100001c0
  _cse27 = __entry_x25 + 0x70;
  t52 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t52 - 0xb0;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x18)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x28)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x38)))) = t56;
  _cse28 = __entry_x25 + 0xc8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x48)))) = t57;
  _cse30 = __entry_x25 + 0xd8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x58)))) = t58;
  _cse32 = __entry_x25 + 0xe8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x68)))) = t59;
  _cse34 = __entry_x25 + 0xf8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x78)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t63;
  (*(uint64_t*)((uint64_t*)(_cse35))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse34))) = 0x62015930;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t64 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62002ae0;
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62002ae0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t65 = sub_161474(__entry_x28, __entry_x27, 0x3e, /*undef*/0x0, /*undef*/0x0, 0x40, /*undef*/0x0, 0x180ec0);
  if (t65 == 0x0) {
    // b36 @0x10000230
    _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %658 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%656)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b37 @0x10000240
  t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t65)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t65;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %666 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%664)), const:i64(0x3)), const:i64(0x63000000))");
}
