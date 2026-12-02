#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse17, _cse16, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0xc0;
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
  t18 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b2 @0x10000010
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    // b4 @0x10000030
    t0 = 0x1a;
    t1 = 0x180ec0;
    goto L_0x10000050;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
    // b8 @0x10000070
    t2 = 0x10;
    t3 = 0x0; /* t3: never set up on this edge */
    t4 = 0x2a0;
L_0x100000a0:
    // b11 @0x100000a0
    t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t37 = (*(uint64_t*)((uint64_t*)((t36 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t37;
    // b13 @0x100000c0
    if (t37 < (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) {
      goto L_0x100000e0;
    }
    // b16 @0x100000f0
    // b20 @0x10000130
    t39 = (*(uint64_t*)((uint64_t*)((t36 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t39;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016180;
    // b23 @0x10000160
    t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x18, 0x3, t39, t3, t4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t43;
    // b27 @0x100001a0
    t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t45 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620161c0;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620161c0;
    _cse9 = __entry_x25 + 0xd8;
    t47 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse9))) + t45, (*(uint64_t*)((uint64_t*)(_cse9))), 0x0, t45, 0x0, 0x18);
    if (t47 == 0x0) {
      // b36 @0x10000230
      _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %356 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%354)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b37 @0x10000240
    t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t47)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t47;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %364 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%362)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000e0:
    // b15 @0x100000e0
    // b19 @0x10000120
    t5 = 0x22;
L_0x10000150:
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016390;
    // b26 @0x10000190
    t44 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, 0x18, t2, 0x18, t5, t4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t44;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
    goto L_0x10000220;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  t35 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016060;
  // b12 @0x100000b0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x595c, /*undef*/0x0, /*undef*/0x0, t35, /*undef*/0x0, 0x2a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t38;
  // b14 @0x100000d0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != t38) {
    // b17 @0x10000100
    // b21 @0x10000140
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t41 = (*(uint64_t*)((uint64_t*)((t40 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t41;
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x11 <= t42) {
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620160d0;
      // b28 @0x100001b0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t46 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, t40 | 0x10, /*undef*/0x0, t41, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t46;
      // b32 @0x100001f0
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t48 - 0x10;
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x10;
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x9;
      // b46 @0x100002d0
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) > 0xf) {
        // b50 @0x10000310
        // b52 @0x10000330
        t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t56 = (*(uint64_t*)((uint64_t*)((t54 + t55))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t56;
        // b54 @0x10000350
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t55 | t46;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55 | t54;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t55 | (t48 - 0x10);
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t55 | 0x10;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016240;
        // b59 @0x100003a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016240;
        t61 = sub_1618dc(__entry_x28, __entry_x27, t56 + t55, t56, 0x0, t55, 0x10, 0x1d);
        if (t61 == 0x0) {
          // b60 @0x100003b0
          _cse11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
          __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %557 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%555)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b61 @0x100003c0
        t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t61)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t61;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %565 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%563)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000300:
        // b49 @0x10000300
        t2 = 0x296;
        t5 = 0x10;
        t4 = 0x0; /* t4: never set up on this edge */
        goto L_0x10000150;
      }
      goto L_0x10000300;
    }
    // b25 @0x10000180
    // b29 @0x100001c0
    if (t41 >= t42) {
      // b34 @0x10000210
      // b40 @0x10000270
      t51 = (*(uint64_t*)((uint64_t*)((t40 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016420;
      // b44 @0x100002b0
      t52 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, t40 | 0x10, 0xe, t51, 0x1d, 0x17ebec);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t52;
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x10;
      // b51 @0x10000320
      t53 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t53 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b53 @0x10000340
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t53 | t57;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016470;
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016470;
      _cse12 = __entry_x25 + 0xc8;
      t58 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse12))) + t53, (*(uint64_t*)((uint64_t*)(_cse12))), 0x0, t53, t57);
      if (t58 == 0x0) {
        // b57 @0x10000380
        _cse13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse13)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse13;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %527 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%525)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b58 @0x10000390
      t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t58)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t58;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %535 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%533)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000200:
      // b33 @0x10000200
      // b39 @0x10000260
      t2 = 0x0; /* t2: never set up on this edge */
      t5 = 0x3;
      t4 = 0x17ebec;
      goto L_0x10000150;
    }
    goto L_0x10000200;
  }
  // b18 @0x10000110
  t2 = 0x17f670;
  t3 = 0x1d;
  t4 = 0x0; /* t4: never set up on this edge */
  goto L_0x100000a0;
L_0x10000220:
  // b35 @0x10000220
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t44;
  }
  // b41 @0x10000280
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b48 @0x100002f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t0 = 0x264;
  t1 = 0x15;
L_0x10000050:
  // b6 @0x10000050
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016550;
  // b9 @0x10000080
  _cse14 = __entry_x25 + 0xf0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xc8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse17 = (uint32_t)(t19);
  _cse16 = _cse17 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse16;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t21;
  _cse18 = __entry_x25 + 0xd8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22;
  _cse20 = __entry_x25 + 0xe8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t23;
  _cse21 = __entry_x25 + 0xf8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t20 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t20 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t20 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t20 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t20 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t20 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t20 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t20 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t20;
  t33 = sub_16e25c(__entry_x27, _cse16, 0x249, 0x1c, 0x0, t0, 0x187594, t1);
  _cse22 = t24 + 0x10;
  t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %182 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%180)), const:i64(0x3)), const:i64(0x63000000))");
}
