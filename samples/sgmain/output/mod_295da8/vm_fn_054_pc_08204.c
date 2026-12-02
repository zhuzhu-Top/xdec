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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse30, _cse29, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35;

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
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20 | t21;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620200e0;
  // b2 @0x10000010
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse9 = t20 | t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e220(__entry_x27, 0x0, _cse9, t20, _cse9, /*undef*/0x0, t21, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620200e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f650;
  // b3 @0x10000020
  _cse10 = __entry_x25 + 0x70;
  t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t24 - 0xc0;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x18)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x28)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x38)))) = t28;
  _cse11 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x48)))) = t29;
  _cse13 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x58)))) = t30;
  _cse15 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x68)))) = t31;
  _cse17 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620200e0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b4 @0x10000030
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t37 > 0x7f) {
    // b6 @0x10000050
    // b8 @0x10000070
    // b10 @0x10000090
    t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t40 | t37;
    // b12 @0x100000b0
    _cse19 = (uint64_t)(((uint32_t)(t37) >> 0x7)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse19;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse19 | (t37 >> 0x20);
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
    // b18 @0x10000110
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    // b22 @0x10000150
    if ((uint32_t)((((uint64_t)(((uint32_t)(t37) >> 0x7)) & 0xffffffff) | (t37 >> 0x20))) != 0x0) {
      // b26 @0x10000190
      // b32 @0x100001f0
      goto L_0x10000240;
    }
    // b27 @0x100001a0
L_0x10000200:
    // b33 @0x10000200
    _cse20 = __entry_x25 + 0xe8;
    t46 = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t46 & 0x7f;
    // b38 @0x10000250
    if ((uint32_t)((t37 >> 0x20)) != 0x0) {
      // b43 @0x100002a0
      // b49 @0x10000300
      // b54 @0x10000350
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37 >> 0x23;
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t46 & 0x7f) | ((uint64_t)(((uint32_t)((t37 >> 0x20)) << 0x4)) & 0x70);
      // b67 @0x10000420
      if ((uint32_t)((t37 >> 0x23)) != 0x0) {
        // b71 @0x10000460
        // b75 @0x100004a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t40 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        goto L_0x100004e0;
      }
      // b72 @0x10000470
      goto L_0x10000310;
    }
    // b44 @0x100002b0
L_0x10000310:
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t40;
    // b55 @0x10000360
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t68 + 0x1;
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t40;
    goto L_0x100003f0;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xb)))) = (uint8_t)(t37);
  // b9 @0x10000080
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t39 = (*(uint64_t*)((uint64_t*)((t38 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39;
  // b11 @0x100000a0
  if (t39 != 0x0) {
    // b13 @0x100000c0
    // b16 @0x100000f0
    t41 = (*(uint64_t*)((uint64_t*)((t38 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t41;
    if (t41 != 0xffffffffffffffff) {
      // b19 @0x10000120
      // b23 @0x10000160
      t44 = (*(uint64_t*)((uint64_t*)((t38 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t44;
      if (t44 > t41) {
        // b29 @0x100001c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fbe0;
        // b34 @0x10000210
        t47 = sub_16e2dc(__entry_x26, __entry_x27, 0x4450d, t38 | 0x10, 0x18, 0x19, 0x18, 0x1f1);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t47;
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xb;
        // b45 @0x100002c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
        t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t65 | t66;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t65 | 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fc40;
        // b51 @0x10000320
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fc40;
        _cse21 = __entry_x25 + 0xd0;
        t67 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse21))) + t65, (*(uint64_t*)((uint64_t*)(_cse21))), 0x0, t65, t65, t66);
        if (t67 == 0x0) {
          // b56 @0x10000370
          _cse22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
          __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %588 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%586)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b57 @0x10000380
        t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t67)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t67;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %596 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%594)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001b0:
        // b28 @0x100001b0
        t0 = 0x18;
        t1 = 0x1ea;
        goto L_0x10000170;
      }
      goto L_0x100001b0;
    }
    // b20 @0x10000130
    t0 = t38;
    t1 = 0x1f1;
L_0x10000170:
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t38 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f730;
    // b30 @0x100001d0
    t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3b3, 0x18, t0, 0x20, 0x18, t1);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t45;
    // b35 @0x10000220
    goto L_0x10000270;
    while (true) {
L_0x10000240:
      // b37 @0x10000240
      t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t40 | t49;
      // b42 @0x10000290
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t49 + 0x1;
      // b53 @0x10000340
      (*(uint8_t*)((uint8_t*)(((t43 - 0xa) + (t40 | t49))))) = (uint8_t)((t64 | 0x80));
      // b59 @0x100003a0
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t40 | t71;
      // b62 @0x100003d0
      if ((t40 | t49) <= 0x2) {
        // b65 @0x10000400
        // b70 @0x10000450
        _cse23 = (uint64_t)(((uint32_t)(t71) >> 0x7)) & 0xffffffff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse23;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse23 | (t37 >> 0x20);
        // b74 @0x10000490
        if ((uint32_t)((((uint64_t)(((uint32_t)(t71) >> 0x7)) & 0xffffffff) | (t37 >> 0x20))) == 0x0) {
          // b77 @0x100004c0
          goto L_0x10000200;
        } else {
          // b78 @0x100004d0
          continue;
        }
      } else {
        // b66 @0x10000410
        goto L_0x10000200;
      }
    }
    while (true) {
L_0x100004e0:
      // b79 @0x100004e0
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b82 @0x10000510
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t73 + 0x1;
      // b85 @0x10000540
      _cse24 = __entry_x25 + 0xc8;
      t77 = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t77 & 0x7f;
      (*(uint64_t*)((uint64_t*)(_cse24))) = (uint64_t)(((uint32_t)(t77) >> 0x7)) & 0xffffffff;
      // b88 @0x10000570
      (*(uint8_t*)((uint8_t*)(((t43 - 0xa) + t73)))) = (uint8_t)((t72 | 0x80));
      // b91 @0x100005a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t40 | (t73 + 0x1);
      if ((uint32_t)(((uint64_t)(((uint32_t)(t77) >> 0x7)) & 0xffffffff)) == 0x0) {
        // b93 @0x100005c0
        goto L_0x10000310;
      } else {
        // b94 @0x100005d0
        continue;
      }
    }
L_0x100003f0:
    // b64 @0x100003f0
    if (t68 > (t68 + 0x1)) {
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
    }
    // b68 @0x10000430
    // b73 @0x10000480
    (*(uint8_t*)((uint8_t*)(((t43 - 0xa) + t68)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))));
    // b76 @0x100004b0
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) == 0x0) {
      // b80 @0x100004f0
      // b83 @0x10000520
      t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t75 = (*(uint64_t*)((uint64_t*)((t74 + t40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t75;
      // b86 @0x10000550
      if (t75 == 0x0) {
        // b90 @0x10000590
        goto L_0x10000530;
      }
      // b89 @0x10000580
      // b92 @0x100005b0
      t78 = (*(uint64_t*)((uint64_t*)((t74 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t78;
      // b95 @0x100005e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t78 + (t68 + 0x1);
      // b96 @0x100005f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t40;
    } else {
      // b81 @0x10000500
L_0x10000530:
      // b84 @0x10000530
      t76 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t76;
      // b87 @0x10000560
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76 + (t68 + 0x1);
L_0x100001e0:
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
      t2 = 0x1;
      t3 = 0x18eaa8;
      goto L_0x10000230;
    }
    // b97 @0x10000600
    if (t78 > (t78 + (t68 + 0x1))) {
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
    }
    // b98 @0x10000610
    // b100 @0x10000630
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) == 0x0) {
      // b101 @0x10000640
      // b103 @0x10000660
      t79 = (*(uint64_t*)((uint64_t*)((t74 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t79;
      if (t79 < (t78 + (t68 + 0x1))) {
        goto L_0x10000680;
      }
      // b106 @0x10000690
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fd20;
      // b108 @0x100006b0
      t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x4450d, 0x1c, 0x1d, 0x17a1f4, t79, t74);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t81;
      // b110 @0x100006d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xa;
      // b112 @0x100006f0
      t83 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t83 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b115 @0x10000720
      t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t83 | t84;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fd70;
      // b117 @0x10000740
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fd70;
      _cse25 = __entry_x25 + 0xd0;
      t85 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse25))) + t83, (*(uint64_t*)((uint64_t*)(_cse25))), 0x0, t83, t84);
      if (t85 == 0x0) {
        // b119 @0x10000760
        _cse26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %952 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%950)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b120 @0x10000770
      t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t85)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t85;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %960 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%958)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000680:
      // b105 @0x10000680
      t4 = 0x1d;
      t5 = t79;
      t6 = t74;
      goto L_0x10000670;
    } else {
      // b102 @0x10000650
      t4 = 0x2;
      t5 = t40;
      t6 = 0x187;
L_0x10000670:
      // b104 @0x10000670
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fb70;
      // b107 @0x100006a0
      t80 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3b3, 0x18, t4, 0x20, t5, t6);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t80;
      // b109 @0x100006c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
    }
    // b111 @0x100006e0
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t82 == 0x0) {
      // b114 @0x10000710
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80;
    }
    // b113 @0x10000700
    // b116 @0x10000730
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b118 @0x10000750
    t2 = t82;
    t3 = 0x18;
L_0x10000230:
    // b36 @0x10000230
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fe30;
    // b41 @0x10000280
    _cse27 = __entry_x25 + 0xf0;
    t50 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xc8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse30 = (uint32_t)(t48);
    _cse29 = _cse30 & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51;
    _cse31 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t48;
    _cse32 = __entry_x25 + 0xe8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t52;
    _cse34 = __entry_x25 + 0xf8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((t50 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t50)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((t50 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((t50 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((t50 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((t50 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((t50 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t50 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((t50 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t50 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((t50 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t50 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t61;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t50;
    t62 = sub_16e25c(__entry_x27, _cse29, 0x249, 0x1b, 0x0, t2, 0x187594, t3);
    _cse35 = t53 + 0x10;
    t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %471 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%469)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000270:
    // b40 @0x10000270
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t45;
    }
    // b46 @0x100002d0
    // b52 @0x10000330
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t2 = 0x264;
    t3 = 0x69;
    goto L_0x10000230;
  }
  // b14 @0x100000d0
  // b17 @0x10000100
  t42 = (*(uint64_t*)((uint64_t*)((t38 + 0x18))));
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t42 + 0x1;
  // b25 @0x10000180
  goto L_0x100001e0;
}
