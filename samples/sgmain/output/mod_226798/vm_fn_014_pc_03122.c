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
  uint16_t* t0, t1, t2;
  uint64_t t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13, t14;
  uint64_t t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t3 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t3 - 0xb0;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t3))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x8)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x18)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x28)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x38)))) = t7;
  _cse1 = __entry_x25 + 0xc8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x48)))) = t8;
  _cse3 = __entry_x25 + 0xd8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x58)))) = t9;
  _cse5 = __entry_x25 + 0xe8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x68)))) = t10;
  _cse7 = __entry_x25 + 0xf8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x78)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t3;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  // b2 @0x10000010
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t16 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t17 = (*(uint64_t*)((uint64_t*)((t16 + 0x140))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t17;
  if (t17 == 0x0) {
    // b8 @0x10000070
    // b11 @0x100000a0
    t35 = (*(uint64_t*)((uint64_t*)((t16 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t35;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x38))));
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x60))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c490;
    // b16 @0x100000f0
    t36 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d0e, 0x18, t35, 0x60, t16, 0x28);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t36;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c4b0;
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c4b0;
    _cse9 = __entry_x25 + 0xc8;
    t38 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse9))) + (*(uint64_t*)((uint64_t*)(__entry_x25))), (*(uint64_t*)((uint64_t*)(_cse9))), 0x0, (*(uint64_t*)((uint64_t*)(__entry_x25))));
    if (t38 == 0x0) {
      goto L_0x10000160;
    } else {
      t0 = t38;
      goto L_0x10000170;
    }
  }
  // b7 @0x10000060
  // b10 @0x10000090
  t33 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t34 = (*(uint64_t*)((uint64_t*)((t17 + t33))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t34;
  // b12 @0x100000b0
  if (t34 != 0x0) {
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c3c0;
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c3c0;
    t37 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x140, t16, 0x8, 0x18, 0x11);
    if (t37 != 0x0) {
      // b21 @0x10000140
      t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t37)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t37;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %280 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%278)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000e0:
      // b15 @0x100000e0
      // b18 @0x10000110
      (*(uint64_t*)((uint64_t*)((t17 + t33)))) = t33;
      // b22 @0x10000150
      t40 = (*(uint64_t*)((uint64_t*)((t17 + 0x80))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t40;
      // b26 @0x10000190
      if (t40 == 0x8) {
        // b29 @0x100001c0
        // b34 @0x10000210
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t17 + 0x8;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c420;
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c420;
        t51 = sub_161474(__entry_x28, __entry_x27, 0x49, t17, 0x8, t17 + 0x8, 0x8, 0x11);
        if (t51 == 0x0) {
          goto L_0x100002c0;
        } else {
          t2 = t51;
        }
        goto L_0x100002d0;
      }
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c430;
      // b35 @0x10000220
      _cse10 = t33 | t17;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c430;
      t49 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t33, 0x80, t33, _cse10);
      if (t49 == 0x0) {
        goto L_0x10000270;
      } else {
        t1 = t49;
        goto L_0x10000280;
      }
    }
    // b20 @0x10000130
    // b25 @0x10000180
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t42 + t43)))) = t43;
    // b28 @0x100001b0
    t47 = (*(uint64_t*)((uint64_t*)((t42 + 0x80))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t47;
    // b33 @0x10000200
    if (t47 == 0x8) {
      // b37 @0x10000240
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42 + 0x8;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c420;
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c420;
      t70 = sub_161474(__entry_x28, __entry_x27, 0x49, t42, 0x8, t42 + 0x8, 0x8, 0x11);
      if (t70 != 0x0) {
        t2 = t70;
        goto L_0x100002d0;
      }
      goto L_0x100002c0;
    }
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c430;
    // b44 @0x100002b0
    _cse11 = t43 | t42;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse11;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c430;
    t53 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t43, 0x80, t43, _cse11);
    if (t53 == 0x0) {
      goto L_0x10000270;
    } else {
      t1 = t53;
    }
    goto L_0x10000280;
  }
  goto L_0x100000e0;
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c500;
  // b9 @0x10000080
  _cse12 = __entry_x25 + 0xf0;
  t19 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18 | 0xffffffffffffff9a;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xffffffffffffff9a;
  _cse13 = __entry_x25 + 0xd8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t20;
  _cse15 = __entry_x25 + 0xe8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t21;
  _cse17 = __entry_x25 + 0xf8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t19 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t19 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t19 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t19 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t19 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t19 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t19 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t19 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t19 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t19 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t19 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t19;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e25c(__entry_x27, 0x19, 0x0, 0x1b, /*undef*/0x0, 0x18, 0xffffffffffffff9a, 0x180ec0);
  _cse18 = t22 + 0x10;
  t32 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %195 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%193)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002d0:
  // b46 @0x100002d0
  t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t2))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t2;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %452 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%450)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002c0:
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c430;
  // b50 @0x10000310
  t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse19 = t71 | t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c430;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t73 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t71, /*undef*/0x0, 0x6200c420, _cse19);
  if (t73 == 0x0) {
    goto L_0x10000270;
  } else {
    t1 = t73;
  }
L_0x10000280:
  // b41 @0x10000280
  t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t1))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t1;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %407 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%405)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000270:
  // b40 @0x10000270
  // b47 @0x100002e0
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x140)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b51 @0x10000320
  t74 = (*(uint64_t*)((uint64_t*)((t55 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x38))));
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c490;
  // b53 @0x10000340
  t75 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d0e, 0x18, t74, 0x60, t55, 0x28);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t75;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c4b0;
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c4b0;
  _cse20 = __entry_x25 + 0xc8;
  t76 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse20))) + (*(uint64_t*)((uint64_t*)(__entry_x25))), (*(uint64_t*)((uint64_t*)(_cse20))), 0x0, (*(uint64_t*)((uint64_t*)(__entry_x25))));
  if (t76 == 0x0) {
    goto L_0x10000160;
  } else {
    t0 = t76;
  }
L_0x10000170:
  // b24 @0x10000170
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %297 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%295)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c4c0;
  // b27 @0x100001a0
  t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse21 = t44 | t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c4c0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t44, /*undef*/0x0, /*undef*/0x0, _cse21);
  if (t46 == 0x0) {
    // b31 @0x100001e0
    // b36 @0x10000230
    t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c500;
    // b48 @0x100002f0
    _cse22 = __entry_x25 + 0xf0;
    t56 = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t50;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t50;
    _cse23 = __entry_x25 + 0xd8;
    t57 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t57;
    _cse25 = __entry_x25 + 0xe8;
    t58 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t58;
    _cse27 = __entry_x25 + 0xf8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((t56 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t56)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((t56 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((t56 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((t56 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((t56 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((t56 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t56 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((t56 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t56 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((t56 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t56 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t67;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t56;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t68 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x221, t50, 0x0, t50);
    _cse28 = t59 + 0x10;
    t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %544 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%542)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b32 @0x100001f0
  t48 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t46)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t46;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %350 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%348)), const:i64(0x3)), const:i64(0x63000000))");
}
