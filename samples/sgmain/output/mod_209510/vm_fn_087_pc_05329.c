#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint8_t t38;
  uint32_t t78;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xc0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20 | t21;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t20;
  // b3 @0x10000020
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t22 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  if ((t20 | t21) == 0x0) {
    goto L_0x10000080;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t20 | (t20 | t21);
  goto L_0x100000d0;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620155f0;
  // b7 @0x10000060
  _cse9 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22;
  _cse10 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t20 | t21;
  _cse11 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t24;
  _cse13 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x8b, t20, 0x19, t21, 0x179d00);
  _cse14 = t25 + 0x10;
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000080:
  // b9 @0x10000080
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20 | t22;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015580;
  // b13 @0x100000c0
  t36 = sub_16e220(__entry_x27, t20, t22, 0x80, t20, 0x19, 0x0, 0x3);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015580;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
  t0 = 0x0; /* t0: never set up on this edge */
L_0x100000e0:
  // b15 @0x100000e0
  _cse15 = __entry_x25 + 0x70;
  t39 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t39 - 0xb0;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x18)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x28)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x38)))) = t43;
  _cse16 = __entry_x25 + 0xc8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x48)))) = t44;
  _cse18 = __entry_x25 + 0xd8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x58)))) = t45;
  _cse20 = __entry_x25 + 0xe8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x68)))) = t46;
  _cse22 = __entry_x25 + 0xf8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x78)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t50;
  (*(uint64_t*)((uint64_t*)(_cse23))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t51 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, t0);
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b19 @0x10000120
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t52 != 0x0) {
    // b22 @0x10000150
    // b26 @0x10000190
    t53 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t54 = (*(uint64_t*)((uint64_t*)((t52 + t53))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54;
    // b31 @0x100001e0
    if (t54 == 0x0) {
      // b37 @0x10000240
      t1 = t53;
      t2 = 0x52;
      t3 = 0x0; /* t3: never set up on this edge */
      t4 = 0x8;
      t5 = 0x1f9;
      goto L_0x100001a0;
    }
    // b36 @0x10000230
    // b41 @0x10000280
    t72 = (*(uint64_t*)((uint64_t*)((t52 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t72;
    if (t72 == 0x0) {
      // b47 @0x100002e0
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x7fffffff;
      // b56 @0x10000370
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) <= 0x7fffffff) {
        // b61 @0x100003c0
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x10))));
        t1 = t52;
L_0x10000430:
        // b68 @0x10000430
        t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        // b72 @0x10000470
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t75 + t76) + 0x1;
        // b75 @0x100004a0
        if (((t75 + t76) + 0x1) > t72) {
          // b77 @0x100004c0
          // b79 @0x100004e0
          t78 = (*(uint32_t*)((uint32_t*)((t52 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t78;
          // b81 @0x10000500
          if (t78 != 0x0) {
            // b83 @0x10000520
            t1 = 0x0;
            t2 = t78;
            t3 = 0x1a;
            t4 = 0x39;
            t5 = 0x1a;
            goto L_0x100001a0;
          }
          goto L_0x10000510;
        }
        // b76 @0x100004b0
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54 + t76;
        // b80 @0x100004f0
        _cse24 = t75 + t76;
        t2 = _cse24;
        t3 = 0x1849ac;
        t4 = _cse24 + 0x1;
        t5 = 0x19;
        goto L_0x100001a0;
      }
      // b62 @0x100003d0
      t1 = 0x43;
      t2 = 0x8;
      t3 = t52;
      t4 = t72;
      t5 = 0x19;
      goto L_0x100001a0;
    }
    // b46 @0x100002d0
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x7fffffff;
    // b55 @0x10000360
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) > 0x7fffffff) {
      // b60 @0x100003b0
      t1 = 0x4b;
      t2 = 0x8;
      t3 = t52;
      t4 = t72;
      t5 = 0x19;
      goto L_0x100001a0;
    }
    // b59 @0x100003a0
    // b64 @0x100003f0
    t73 = (*(uint64_t*)((uint64_t*)((t52 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t73;
    // b67 @0x10000420
    if (t73 < t72) {
      // b70 @0x10000450
      // b74 @0x10000490
      t1 = 0x1c;
      goto L_0x10000430;
    }
    // b71 @0x10000460
    t1 = 0x1c;
    t2 = 0x18;
    t3 = 0x48;
    t4 = 0x10;
    t5 = 0x19;
    goto L_0x100001a0;
  }
  // b23 @0x10000160
  t1 = 0x1b;
  t2 = 0x55;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x18;
  t5 = 0x180ec0;
L_0x100001a0:
  // b27 @0x100001a0
  t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147b0;
  // b32 @0x100001f0
  _cse25 = __entry_x25 + 0xf0;
  t57 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xc8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55 | t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58;
  _cse27 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t56;
  _cse28 = __entry_x25 + 0xe8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t59;
  _cse30 = __entry_x25 + 0xf8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t57 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t57 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t57 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t57 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t57 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t57 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t57 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t57 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t57 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t57 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t57 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t57;
  t69 = sub_16e25c(__entry_x27, t1, 0x0, t2, t3, t4, t56, t5);
  _cse31 = t60 + 0x10;
  t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %473 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%471)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100000d0:
    // b14 @0x100000d0
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t38 = (*(uint8_t*)((uint8_t*)((t37 + t20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t38;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(t38) & 0xffffffff;
    // b18 @0x10000110
    if ((uint32_t)(t38) <= 0x22) {
      // b20 @0x10000130
      // b24 @0x10000170
      // b28 @0x100001b0
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x400000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x400003700;
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (0x1 << ((uint64_t)(t38) & 0x3f)) & 0x400003700;
      // b42 @0x10000290
      if (((0x1 << ((uint64_t)(t38) & 0x3f)) & 0x400003700) == 0x0) {
        // b48 @0x100002f0
        // b53 @0x10000340
        if (((uint64_t)(t38) & 0xffffffff) != 0x0) {
          // b57 @0x10000380
          goto L_0x10000180;
        } else {
          // b58 @0x10000390
          // b63 @0x100003e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t37 - (t20 | t21);
          // b66 @0x10000410
          t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t37 - (t20 | t21)) + t74;
          // b69 @0x10000440
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = ((t37 - (t20 | t21)) + t74) + 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014f80;
          // b73 @0x10000480
          _cse32 = t20 | t22;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse32;
          t77 = sub_16e220(__entry_x27, 0x0, _cse32, t20, _cse32, ((t37 - (t20 | t21)) + t74) + 0x3, 0x9, 0x19);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014f80;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
          t0 = 0x186768;
          goto L_0x100000e0;
        }
      }
      // b49 @0x10000300
L_0x10000220:
      // b35 @0x10000220
      _cse33 = (__entry_x25 + 0x80);
      (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)(_cse33))) + 0x1;
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t37 + 0x1;
      // b45 @0x100002c0
      continue;
    } else {
      // b21 @0x10000140
L_0x10000180:
      // b25 @0x10000180
      if (t38 != 0x5c) {
        // b29 @0x100001c0
        // b34 @0x10000210
        t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      } else {
        // b30 @0x100001d0
        goto L_0x10000220;
      }
    }
    // b39 @0x10000260
    if (0x20 > (uint32_t)(t38)) {
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t71 + 0x5;
    }
    // b43 @0x100002a0
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t37 + 0x1;
    // b54 @0x10000350
    continue;
  }
L_0x10000510:
  // b82 @0x10000510
  // b84 @0x10000530
  // b85 @0x10000540
  if (0x40000000 <= ((t75 + t76) + 0x1)) {
    // b86 @0x10000550
    // b88 @0x10000570
    // b90 @0x10000590
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x80000000;
    // b92 @0x100005b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7fffffff;
    // b95 @0x100005e0
    if (0x80000000 > ((t75 + t76) + 0x1)) {
      // b99 @0x10000620
      t6 = 0x80000000;
      goto L_0x100005a0;
    }
    // b98 @0x10000610
    // b102 @0x10000650
    t1 = 0x1c;
    t2 = 0x1c;
    t3 = 0x0;
    t4 = (t75 + t76) + 0x1;
    t5 = 0x80000000;
    goto L_0x100001a0;
  }
  // b87 @0x10000560
  // b89 @0x10000580
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t75 + t76) + 0x1) << 0x1;
  t6 = 0x1a;
L_0x100005a0:
  // b91 @0x100005a0
  t79 = (*(uint64_t*)((uint64_t*)((t52 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t79;
  if (t79 != 0x0) {
    // b93 @0x100005c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014550;
    // b96 @0x100005f0
    t80 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a85, 0x38, t52, t79, 0x18, t6);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t80;
    t81 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t81 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014580;
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014580;
    _cse34 = __entry_x25 + 0xc8;
    t82 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse34))) + t81, (*(uint64_t*)((uint64_t*)(_cse34))), 0x0, t81, 0x6, 0x9);
    if (t82 == 0x0) {
      // b103 @0x10000660
      _cse35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %833 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%831)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b104 @0x10000670
    t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t82)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t82;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %841 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%839)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b94 @0x100005d0
  // b97 @0x10000600
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014650;
  // b101 @0x10000640
  t83 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a7d, 0x18, t52, 0x28, 0x18, t6);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t84 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014680;
  // b105 @0x10000680
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014680;
  _cse36 = __entry_x25 + 0xc8;
  t87 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse36))) + t84, (*(uint64_t*)((uint64_t*)(_cse36))), 0x0, t84, 0x6, 0x8);
  if (t87 == 0x0) {
    // b106 @0x10000690
    _cse37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %863 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%861)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b107 @0x100006a0
  t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t87)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t87;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %871 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%869)), const:i64(0x3)), const:i64(0x63000000))");
}
