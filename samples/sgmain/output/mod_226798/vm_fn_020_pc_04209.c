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
  uint64_t t0, t1, t2, t3, t4, t7, t8, t9, t10, t11, t12, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint16_t* t5, t6;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t8 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t8 - 0xd0;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t8))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x8)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x18)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x28)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x38)))) = t12;
  _cse1 = __entry_x25 + 0xc8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x48)))) = t13;
  _cse3 = __entry_x25 + 0xd8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x58)))) = t14;
  _cse5 = __entry_x25 + 0xe8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x68)))) = t15;
  _cse7 = __entry_x25 + 0xf8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x78)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t8;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0xffffffffffffff9a;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t21 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) != 0x0) {
    // b8 @0x10000070
    t0 = 0x10;
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x1eb;
    t3 = 0x18;
    t4 = 0x2a0;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  t38 = (*(uint64_t*)((uint64_t*)((t21 + 0x90))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t38;
  if (t38 != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    t39 = (*(uint64_t*)((uint64_t*)((t21 + 0x140))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t39;
    if (t39 != 0x0) {
      // b14 @0x100000d0
      // b16 @0x100000f0
      t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t41 = (*(uint64_t*)((uint64_t*)((t39 + t40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t41;
      // b18 @0x10000110
      if (t41 != 0x0) {
        // b20 @0x10000130
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010800;
        // b23 @0x10000160
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62010800;
        t44 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x140, t21, 0x8, 0x18, 0x11);
        if (t44 != 0x0) {
          // b27 @0x100001a0
          t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t44)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t44;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %324 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%322)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
          // b21 @0x10000140
          // b24 @0x10000170
          (*(uint64_t*)((uint64_t*)((t39 + t40)))) = t40;
          // b28 @0x100001b0
          t47 = (*(uint64_t*)((uint64_t*)((t39 + 0x80))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t47;
          // b31 @0x100001e0
          if (t47 == 0x8) {
            // b34 @0x10000210
            // b38 @0x10000250
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39 + 0x8;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010860;
            // b44 @0x100002b0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62010860;
            t68 = sub_161474(__entry_x28, __entry_x27, 0x49, t39, 0x8, t39 + 0x8, 0x8, 0x11);
            if (t68 == 0x0) {
              goto L_0x10000320;
            } else {
              t6 = t68;
            }
            goto L_0x10000330;
          }
          // b35 @0x10000220
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010870;
          // b39 @0x10000260
          _cse9 = t40 | t39;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62010870;
          t67 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t40, 0x80, t40, _cse9);
          if (t67 == 0x0) {
            goto L_0x100002c0;
          } else {
            t5 = t67;
            goto L_0x100002d0;
          }
        }
        // b26 @0x10000190
        // b30 @0x100001d0
        t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((t49 + t50)))) = t50;
        // b33 @0x10000200
        t64 = (*(uint64_t*)((uint64_t*)((t49 + 0x80))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t64;
        // b37 @0x10000240
        if (t64 == 0x8) {
          // b42 @0x10000290
          // b49 @0x10000300
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49 + 0x8;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010860;
          // b55 @0x10000360
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62010860;
          t74 = sub_161474(__entry_x28, __entry_x27, 0x49, t49, 0x8, t49 + 0x8, 0x8, 0x11);
          if (t74 != 0x0) {
            t6 = t74;
            goto L_0x10000330;
          }
          goto L_0x10000320;
        }
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010870;
        // b50 @0x10000310
        _cse10 = t50 | t49;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62010870;
        t70 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t50, 0x80, t50, _cse10);
        if (t70 == 0x0) {
          goto L_0x100002c0;
        } else {
          t5 = t70;
        }
        goto L_0x100002d0;
      }
      goto L_0x10000140;
    }
    // b15 @0x100000e0
    // b17 @0x10000100
    t42 = (*(uint64_t*)((uint64_t*)((t21 + 0x138))));
    t43 = (*(uint64_t*)((uint64_t*)((t21 + 0x78))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t43;
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x60))));
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t43 + t42;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
    t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45 | t21;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t45;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010910;
    // b29 @0x100001c0
    t48 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0xb, 0x0, t45, t21);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62010910;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147b0;
L_0x100001f0:
    // b32 @0x100001f0
    _cse11 = __entry_x25 + 0x70;
    t51 = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t51 - 0xb0;
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t51 + 0x8)))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t51 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t51 + 0x18)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t51 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t51 + 0x28)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t51 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t51 + 0x38)))) = t55;
    _cse12 = __entry_x25 + 0xc8;
    t56 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x48)))) = t56;
    _cse14 = __entry_x25 + 0xd8;
    t57 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x58)))) = t57;
    _cse16 = __entry_x25 + 0xe8;
    t58 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x68)))) = t58;
    _cse18 = __entry_x25 + 0xf8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x78)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t62;
    (*(uint64_t*)((uint64_t*)(_cse19))) = t51;
    (*(uint64_t*)((uint64_t*)(_cse18))) = 0x62010910;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t63 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    goto L_0x10000230;
  }
  // b12 @0x100000b0
  t0 = 0x1c;
  t1 = 0x90;
  t2 = t21;
  t3 = t38;
  t4 = 0x2a0;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x10;
  t1 = 0x1ed;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x180ec0;
L_0x10000050:
  // b6 @0x10000050
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012610;
  // b9 @0x10000080
  _cse20 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22 | 0xffffffffffffff9a;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse22 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25;
  _cse24 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t26;
  _cse26 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t36 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0xffffffffffffff9a, t4);
  _cse27 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %184 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%182)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000330:
  // b52 @0x10000330
  t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t6))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t6;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %546 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%544)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000320:
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010870;
  // b56 @0x10000370
  t75 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  _cse28 = t75 | t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62010870;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t77 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t75, /*undef*/0x0, 0x62010860, _cse28);
  if (t77 == 0x0) {
    goto L_0x100002c0;
  } else {
    t5 = t77;
  }
L_0x100002d0:
  // b46 @0x100002d0
  t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t5))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t5;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %502 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%500)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002c0:
  // b45 @0x100002c0
  // b53 @0x10000340
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t73 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t72 + 0x140)))) = t73;
  // b57 @0x10000380
  t78 = (*(uint64_t*)((uint64_t*)((t72 + 0x138))));
  t79 = (*(uint64_t*)((uint64_t*)((t72 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t79;
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x60))));
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t79 + t78;
  // b63 @0x100003e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t73 | t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t73;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010910;
  // b66 @0x10000410
  t84 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0xb, 0x0, t73, t72);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62010910;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147b0;
  goto L_0x100001f0;
L_0x10000230:
  // b36 @0x10000230
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t66 = (*(uint64_t*)((uint64_t*)((t65 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t66;
  if (t66 != 0x0) {
    // b40 @0x10000270
    // b47 @0x100002e0
    t7 = 0x2;
  } else {
    // b41 @0x10000280
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x50))));
    t7 = 0x18;
  }
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014820;
  // b58 @0x10000390
  t80 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d21, 0x18, t65, 0x38, t7, 0x17c3a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t80;
  // b60 @0x100003b0
  t81 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t81 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t81 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t81 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014860;
  // b62 @0x100003d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014860;
  _cse29 = __entry_x25 + 0xe0;
  t82 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse29))) + t81, (*(uint64_t*)((uint64_t*)(_cse29))), 0x0, t81, 0x0, 0x19);
  if (t82 == 0x0) {
    goto L_0x100003f0;
  }
  // b65 @0x10000400
  t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t82)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t82;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %715 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%713)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003f0:
  // b64 @0x100003f0
  // b67 @0x10000420
  t85 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014880;
  // b68 @0x10000430
  _cse30 = __entry_x25 + 0xf0;
  t87 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xc8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t85 | t86;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t88;
  _cse32 = __entry_x25 + 0xd8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t89;
  _cse34 = __entry_x25 + 0xe8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t90;
  _cse36 = __entry_x25 + 0xf8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t87 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t87 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t87 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t87 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t87 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t87 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t87 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t87 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t87 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t87 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t87 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t99;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t87;
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t100 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t86, 0x179d00);
  _cse37 = t91 + 0x10;
  t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %814 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%812)), const:i64(0x3)), const:i64(0x63000000))");
}
