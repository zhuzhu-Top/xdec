#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint16_t* t0;
  uint64_t t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12;
  uint64_t t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t26, t27, t28, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint32_t t25, t29, t46;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x180;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffe80);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620463a0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x1787c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t20;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint64_t*)((uint64_t*)((t20 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22;
  // b3 @0x10000020
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t21 | t23;
  // b4 @0x10000030
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t24 - 0x4)))) = (uint32_t)(t21);
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((t24 - 0x10)))) = t21;
  // b6 @0x10000050
  if (t22 == 0x0) {
    goto L_0x10000060;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  (*(uint32_t*)((uint32_t*)((t24 - 0x24)))) = (uint32_t)(t21);
  // b12 @0x100000b0
  t25 = (*(uint32_t*)((uint32_t*)(((t21 | t23) + 0x38))));
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((t24 - 0x48)))) = (int64_t)((int32_t)(t25));
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((t24 - 0x40)))) = t21;
  // b18 @0x10000110
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((t24 - 0x38)))) = 0x3aa7167;
  // b22 @0x10000150
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((t24 - 0x30)))) = 0xb0a2a;
  // b26 @0x10000190
  // b29 @0x100001c0
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((t24 - 0x58)))) = 0x68ad0f1bd4132e3b;
  // b33 @0x10000200
  // b35 @0x10000220
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((t24 - 0x50)))) = 0x877b7d5c91013602;
  // b40 @0x10000270
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((t24 - 0x80)))) = t24 - 0x10;
  // b45 @0x100002c0
  // b47 @0x100002e0
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((t24 - 0x70)))) = 0x104400000008;
  // b51 @0x10000320
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((t24 - 0xa0)))) = t24 - 0x48;
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x800000000008;
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((t24 - 0x90)))) = 0x800000000008;
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t24 - 0x24;
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((t24 - 0xc0)))) = t24 - 0x24;
  (*(uint64_t*)((uint64_t*)((t24 - 0xb0)))) = 0x800000000008;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620467e0;
  // b63 @0x100003e0
  t47 = sub_16e2dc(__entry_x26, __entry_x27, 0x17314, t24, 0x1a, 0x17a1f4, t24, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t47;
  // b65 @0x10000400
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046810;
  // b67 @0x10000420
  t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x17874, 0x19, 0x21b, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t48;
  // b69 @0x10000440
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t49 - 0x58;
  // b71 @0x10000460
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t49 - 0x80;
  // b73 @0x10000480
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x2;
  // b75 @0x100004a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t49 - 0xa0;
  // b77 @0x100004c0
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
  (*(uint64_t*)((uint64_t*)((t50 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046880;
  // b79 @0x100004e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62046880;
  t51 = sub_161474(__entry_x28, __entry_x27, 0x15, 0x11, 0x27a, 0x17ff78, t50, 0xe);
  if (t51 == 0x0) {
    goto L_0x10000500;
  } else {
    t0 = t51;
  }
  goto L_0x10000510;
L_0x10000060:
  // b7 @0x10000060
  // b9 @0x10000080
  // b11 @0x100000a0
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((t24 - 0x20)))) = 0x4e5e806069de868f;
  // b15 @0x100000e0
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x3e5c10d800000000;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x3e5c10d826abd767;
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((t24 - 0x18)))) = 0x3e5c10d826abd767;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24 - 0x20;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046500;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62046500;
  t26 = sub_161474(__entry_x28, __entry_x27, 0xc, 0x9, 0x11, 0x18c870, t24, 0x1e);
  if (t26 == 0x0) {
    // b27 @0x100001a0
    // b30 @0x100001d0
    t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t29 = (*(uint32_t*)((uint32_t*)((t28 - 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t29;
    // b32 @0x100001f0
    t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t31 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((t30 + t31)))) = t32;
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
    // b36 @0x10000230
    if (t29 == 0x0) {
      // b38 @0x10000250
      // b41 @0x10000280
      (*(uint32_t*)((uint32_t*)((t28 - 0x24)))) = (uint32_t)(t31);
      // b44 @0x100002b0
      t46 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x38))));
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((t28 - 0x48)))) = (int64_t)((int32_t)(t46));
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((t28 - 0x40)))) = t31;
      // b50 @0x10000310
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((t28 - 0x38)))) = 0x3aa7167;
      // b54 @0x10000350
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((t28 - 0x30)))) = 0xb0a2a;
      // b58 @0x10000390
      // b60 @0x100003b0
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((t28 - 0x58)))) = 0x68ad0f1bd4132e3b;
      // b64 @0x100003f0
      // b66 @0x10000410
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((t28 - 0x50)))) = 0x877b7d5c91013602;
      // b70 @0x10000450
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((t28 - 0x80)))) = t28 - 0x10;
      // b74 @0x10000490
      // b76 @0x100004b0
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((t28 - 0x70)))) = 0x104400000008;
      // b80 @0x100004f0
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((t28 - 0xa0)))) = t28 - 0x48;
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x800000000008;
      // b87 @0x10000560
      (*(uint64_t*)((uint64_t*)((t28 - 0x90)))) = 0x800000000008;
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t28 - 0x24;
      // b93 @0x100005c0
      (*(uint64_t*)((uint64_t*)((t28 - 0xc0)))) = t28 - 0x24;
      (*(uint64_t*)((uint64_t*)((t28 - 0xb0)))) = 0x800000000008;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620467e0;
      // b96 @0x100005f0
      t70 = sub_16e2dc(__entry_x26, __entry_x27, 0x17314, t28, 0x1a, 0x17a1f4, t28, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t70;
      // b98 @0x10000610
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xc0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046810;
      // b101 @0x10000640
      t74 = sub_16e2dc(__entry_x26, __entry_x27, 0x17874, 0x19, 0x21b, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t74;
      // b103 @0x10000660
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t77 - 0x58;
      // b105 @0x10000680
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t77 - 0x80;
      // b108 @0x100006b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x2;
      // b110 @0x100006d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t77 - 0xa0;
      // b111 @0x100006e0
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
      (*(uint64_t*)((uint64_t*)((t96 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046880;
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62046880;
      t97 = sub_161474(__entry_x28, __entry_x27, 0x15, 0x11, 0x27a, 0x17ff78, t96, 0xe);
      if (t97 == 0x0) {
        goto L_0x10000500;
      } else {
        t0 = t97;
      }
      goto L_0x10000510;
    }
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046940;
    // b42 @0x10000290
    _cse9 = __entry_x25 + 0xc8;
    t33 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t30;
    _cse10 = t29;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse10;
    _cse11 = __entry_x25 + 0xe8;
    t34 = (*(uint64_t*)((uint64_t*)(_cse11)));
    _cse12 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t34;
    _cse13 = __entry_x25 + 0xf8;
    t35 = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t28 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t28)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t28 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t28 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((t28 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((t28 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)((t28 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t41;
    t42 = (*(uint64_t*)((uint64_t*)((t28 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t28 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((t28 + 0x78))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t43;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t28;
    t44 = sub_16e25c(__entry_x27, 0x0, 0x187594, _cse10, 0x1b, 0x40, t32, 0x0);
    _cse14 = t35 + 0x10;
    t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %424 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%422)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b28 @0x100001b0
  t27 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t26)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t26;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %253 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%251)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000510:
  // b82 @0x10000510
  t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %716 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%714)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000500:
  // b81 @0x10000500
  // b84 @0x10000530
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint32_t*)((uint32_t*)((t53 - 0x4)))) = (uint32_t)(t54);
  // b86 @0x10000550
  if ((uint32_t)(t54) != 0x0) {
    goto L_0x10000580;
  }
  // b88 @0x10000570
  // b91 @0x100005a0
  t55 = (*(uint64_t*)((uint64_t*)((t53 - 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t55;
  if (t55 == 0x0) {
    goto L_0x100005e0;
  }
  // b94 @0x100005d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620468f0;
  // b97 @0x10000600
  t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse15 = t71 | t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse15;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620468f0;
  t72 = sub_161474(__entry_x28, __entry_x27, 0x8, 0x0, t71, t55, 0x1e, _cse15);
  if (t72 != 0x0) {
    goto L_0x10000630;
  }
  // b99 @0x10000620
  // b102 @0x10000650
  t75 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t75 | t76;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046920;
  // b104 @0x10000670
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse16 = t75 | t78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse16;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62046920;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t79 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t75, /*undef*/0x0, t76, _cse16);
  if (t79 == 0x0) {
    // b106 @0x10000690
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046940;
    // b109 @0x100006c0
    _cse17 = __entry_x25 + 0xf0;
    t81 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xc8;
    t82 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t82;
    _cse20 = __entry_x25 + 0xd8;
    t83 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t83;
    _cse22 = __entry_x25 + 0xe8;
    t84 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t84;
    _cse24 = __entry_x25 + 0xf8;
    t85 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((t81 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t81)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((t81 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((t81 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((t81 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((t81 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t81 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t90;
    t91 = (*(uint64_t*)((uint64_t*)((t81 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t81 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t91;
    t92 = (*(uint64_t*)((uint64_t*)((t81 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t81 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t92;
    t93 = (*(uint64_t*)((uint64_t*)((t81 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((t81 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t93;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t81;
    /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t94 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
    _cse25 = t85 + 0x10;
    t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1071 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1069)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b107 @0x100006a0
  t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t79)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t79;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %984 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%982)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000630:
  // b100 @0x10000630
  t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t72)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t72;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %927 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%925)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005e0:
  // b95 @0x100005e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046940;
  t1 = 0x19;
  t2 = 0x0;
  t3 = 0xfffffffffffffff0;
  t4 = t53;
  t5 = t55;
  t6 = 0x1e;
  goto L_0x100005b0;
L_0x10000580:
  // b89 @0x10000580
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046940;
  t1 = 0x0;
  t2 = 0x187594;
  t3 = t54;
  t4 = 0x8;
  t5 = 0xa;
  t6 = 0x62046880;
L_0x100005b0:
  // b92 @0x100005b0
  _cse26 = __entry_x25 + 0xc8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t56;
  _cse28 = __entry_x25 + 0xd8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t57;
  _cse30 = __entry_x25 + 0xe8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t58;
  _cse32 = __entry_x25 + 0xf8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t53 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t53 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t53 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t53 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t53 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t53 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t53 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t53 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t53 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t53 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t53 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t67;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t53;
  t68 = sub_16e25c(__entry_x27, t1, t2, t3, t4, t5, t6);
  _cse33 = t59 + 0x10;
  t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %865 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%863)), const:i64(0x3)), const:i64(0x63000000))");
}
