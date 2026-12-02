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
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t63, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint32_t t24, t61, t62;
  uint8_t t64;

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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x63;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  // b3 @0x10000020
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t22)))) = 0x63;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t23 == 0x0) {
    goto L_0x10000060;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t24 = (*(uint32_t*)((uint32_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t24;
  // b10 @0x10000090
  // b13 @0x100000c0
  // b14 @0x100000d0
  if (0x1 > (int32_t)(t24)) {
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018830;
    t0 = 0x1b;
    t1 = 0x221;
    t2 = 0x1;
    t3 = 0x1b;
    goto L_0x10000080;
  }
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018080;
  // b17 @0x10000100
  _cse9 = t22 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  t28 = sub_16e220(__entry_x27, 0x0, _cse9, t22, _cse9, 0x1, 0x224, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62018080;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c940;
  // b18 @0x10000110
  _cse10 = __entry_x25 + 0x70;
  t29 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t29 - 0xb0;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x18)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x28)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x38)))) = t33;
  _cse11 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x48)))) = t34;
  _cse13 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x58)))) = t35;
  _cse15 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x68)))) = t36;
  _cse17 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62018080;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  // b20 @0x10000130
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t42 != 0x0) {
    // b21 @0x10000140
    // b23 @0x10000160
    t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t44 = (*(uint64_t*)((uint64_t*)((t42 + t43))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t44;
    // b25 @0x10000180
    if (t44 != 0x0) {
      // b27 @0x100001a0
      // b29 @0x100001c0
      t61 = (*(uint32_t*)((uint32_t*)((t42 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t61;
      // b30 @0x100001d0
      if (t61 != 0x0) {
        // b31 @0x100001e0
        // b33 @0x10000200
        t62 = (*(uint32_t*)((uint32_t*)((t42 + 0xc))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t62;
        // b34 @0x10000210
        if ((int32_t)(t61) <= (int32_t)(t62)) {
          // b35 @0x10000220
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ca10;
          // b37 @0x10000240
          t63 = sub_16e2dc(__entry_x26, __entry_x27, 0x11104, 0x18eb18, 0x17a, 0x19, (uint64_t)(t62), 0x1a);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t63;
          // b38 @0x10000250
          t64 = (*(uint8_t*)((uint8_t*)((t63 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t64;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ca40;
          // b39 @0x10000260
          t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x11105, (uint64_t)(t64), t63, 0x21b);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t65;
          // b40 @0x10000270
          if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
            goto L_0x10000290;
          }
          // b41 @0x10000280
          // b43 @0x100002a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
          // b45 @0x100002c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
          t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t66 | 0x1;
          // b47 @0x100002e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t66 | 0x1;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t66;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t66;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200cae0;
          // b49 @0x10000300
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200cae0;
          t70 = sub_161474(__entry_x28, __entry_x27, 0x1, 0xb, t66, t66 | 0x1, 0x0, 0x19);
          if (t70 == 0x0) {
            // b52 @0x10000330
            _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %583 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%581)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b53 @0x10000340
          t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t70)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t70;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %591 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%589)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000290:
          // b42 @0x10000290
          // b44 @0x100002b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200cb20;
          // b46 @0x100002d0
          t67 = sub_16e2dc(__entry_x26, __entry_x27, 0x104f3, 0x18, 0x19, 0x48);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t67;
          t68 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t68 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200cb50;
          // b48 @0x100002f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200cb50;
          _cse20 = __entry_x25 + 0xc8;
          t69 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse20))) + t68, (*(uint64_t*)((uint64_t*)(_cse20))), 0x0, t68, 0x6, 0x8);
          if (t69 == 0x0) {
            // b50 @0x10000310
            _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %565 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%563)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b51 @0x10000320
          t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t69)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t69;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %573 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%571)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
          // b36 @0x10000230
          t4 = t43;
          t5 = 0x18eb18;
          t6 = 0x17a;
          t7 = 0x19;
          t8 = 0x179d00;
          goto L_0x10000170;
        }
        goto L_0x10000230;
      }
      // b32 @0x100001f0
      t4 = 0x221;
      t5 = 0x27;
      t6 = 0x0;
      t7 = 0x179d00;
      t8 = 0x19;
      goto L_0x10000170;
    }
    // b28 @0x100001b0
    t4 = t43;
    t5 = 0x2a;
    t6 = 0x0; /* t6: never set up on this edge */
    t7 = 0x19;
    t8 = 0x1f9;
    goto L_0x10000170;
  }
  goto L_0x10000150;
L_0x10000060:
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018830;
  t0 = 0x19;
  t1 = t22;
  t2 = 0x1c;
  t3 = 0x0;
L_0x10000080:
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62018830;
  t25 = sub_161474(__entry_x28, __entry_x27, 0x3, t0, t1, t2, 0x0, t3);
  if (t25 == 0x0) {
    // b11 @0x100000a0
    _cse22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t26 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %151 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%149)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b12 @0x100000b0
  t27 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t25;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %159 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%157)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
  // b22 @0x10000150
  t4 = 0x8;
  t5 = 0x2d;
  t6 = 0x0; /* t6: never set up on this edge */
  t7 = 0x18;
  t8 = 0x180ec0;
L_0x10000170:
  // b24 @0x10000170
  t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200cc40;
  // b26 @0x10000190
  _cse23 = __entry_x25 + 0xf0;
  t46 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xc8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t47;
  _cse25 = __entry_x25 + 0xd8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t48;
  _cse27 = __entry_x25 + 0xe8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t49;
  _cse29 = __entry_x25 + 0xf8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t46 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t46 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t46 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t46 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t46 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t46 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t46 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t46 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t46 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t46 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t46 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t46;
  t59 = sub_16e25c(__entry_x27, t4, 0x0, t5, t6, t7, 0x0, t8);
  _cse30 = t50 + 0x10;
  t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %389 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%387)), const:i64(0x3)), const:i64(0x63000000))");
}
