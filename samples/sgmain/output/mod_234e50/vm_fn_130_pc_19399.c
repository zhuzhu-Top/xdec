#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t44, t45, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t80, t82, t83, t85, t86, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39;
  uint8_t t43, t46, t79, t81, t84;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0xb0;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t10))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x8)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x18)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x28)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x38)))) = t14;
  _cse1 = __entry_x25 + 0xc8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x48)))) = t15;
  _cse3 = __entry_x25 + 0xd8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x58)))) = t16;
  _cse5 = __entry_x25 + 0xe8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x68)))) = t17;
  _cse7 = __entry_x25 + 0xf8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x78)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t10;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23 & 0xff;
  // b2 @0x10000010
  if ((uint32_t)((t23 & 0xff)) == 0x0) {
    // b4 @0x10000030
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c1c0;
    // b6 @0x10000050
    t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse9 = t25 | t26;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
    t27 = sub_16e220(__entry_x27, 0x0, _cse9, t25, _cse9, 0x17ca50, 0x1a, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204c1c0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
    // b8 @0x10000070
    _cse10 = __entry_x25 + 0x70;
    t28 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t28 - 0x80;
    t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t28 + 0x8)))) = t29;
    t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t28 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t28 + 0x18)))) = t30;
    t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t28 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t28 + 0x28)))) = t31;
    t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t28 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t28 + 0x38)))) = t32;
    _cse11 = __entry_x25 + 0xc8;
    t33 = (*(uint64_t*)((uint64_t*)(_cse11)));
    _cse12 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t28 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)((t28 + 0x48)))) = t33;
    _cse13 = __entry_x25 + 0xd8;
    t34 = (*(uint64_t*)((uint64_t*)(_cse13)));
    _cse14 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t28 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((t28 + 0x58)))) = t34;
    _cse15 = __entry_x25 + 0xe8;
    t35 = (*(uint64_t*)((uint64_t*)(_cse15)));
    _cse16 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t28 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((t28 + 0x68)))) = t35;
    _cse17 = __entry_x25 + 0xf8;
    t36 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t28 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t28 + 0x78)))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t39;
    (*(uint64_t*)((uint64_t*)(_cse18))) = t28;
    (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6204c1c0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t40 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b11 @0x100000a0
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b14 @0x100000d0
    t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t44 | t41;
    if ((t41 & 0x7) == 0x0) {
      // b18 @0x10000110
L_0x10000160:
      // b23 @0x10000160
      _cse19 = (__entry_x25 + 0xc8);
      (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)(_cse19))) - 0x8;
      goto L_0x100001b0;
    }
    // b17 @0x10000100
    // b22 @0x10000150
    t46 = (*(uint8_t*)((uint8_t*)((t41 + t44))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t46;
    // b27 @0x100001a0
    // b31 @0x100001e0
    if (t46 != 0x0) {
      // b36 @0x10000230
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t41 + 0x1;
      // b46 @0x100002d0
      goto L_0x10000320;
    }
    goto L_0x10000240;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b7 @0x10000060
  if ((t24 & 0x7) != 0x0) {
    // b9 @0x10000080
    t0 = 0x0;
    t1 = 0x1e5;
    goto L_0x100000b0;
  }
  // b10 @0x10000090
L_0x100000c0:
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1010101;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x101010100000000;
  // b21 @0x10000140
  t45 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t45;
  // b26 @0x10000190
  // b30 @0x100001d0
  // b35 @0x10000220
  // b40 @0x10000270
  // b45 @0x100002c0
  // b50 @0x10000310
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x8080808000000000;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808080808080;
  // b58 @0x10000390
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (~t45 & (t45 + 0xfefefefefefefeff)) & 0x8080808080808080;
  // b62 @0x100003d0
  if (((~t45 & (t45 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
    // b65 @0x10000400
    // b69 @0x10000440
    // b73 @0x10000480
    goto L_0x100004e0;
  }
  // b66 @0x10000410
L_0x10000450:
  // b70 @0x10000450
  _cse20 = (__entry_x25 + 0xc0);
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)(_cse20))) - 0x1;
  goto L_0x10000490;
L_0x10000240:
  // b37 @0x10000240
  t7 = 0x285;
  t8 = 0x0;
  t9 = 0x17b1b0;
L_0x10000290:
  // b42 @0x10000290
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c750;
  // b47 @0x100002e0
  _cse21 = __entry_x25 + 0xf0;
  t64 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = t63 - t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t63;
  _cse23 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t65;
  _cse25 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t66;
  _cse27 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t64 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t64 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t64 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t64 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t64 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t64 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t64 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t64 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t64 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t64 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t64 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t75;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t64;
  t76 = sub_16e25c(__entry_x27, t7, 0x19, 0x18, t8, t9, 0x187594, _cse22);
  _cse28 = t67 + 0x10;
  t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %574 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%572)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000320:
    // b51 @0x10000320
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b56 @0x10000370
    if ((t78 & 0x7) == 0x0) {
      // b59 @0x100003a0
      goto L_0x10000160;
    } else {
      // b60 @0x100003b0
      // b63 @0x100003e0
      t79 = (*(uint8_t*)((uint8_t*)((t78 + t44))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t79;
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78 + 0x1;
      // b71 @0x10000460
      if (t79 != 0x0) {
        // b75 @0x100004a0
        continue;
      } else {
        // b76 @0x100004b0
        // b81 @0x10000500
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78;
        t7 = 0x0;
        t8 = 0xffffffffffffffff;
        t9 = t78;
        goto L_0x10000290;
      }
    }
  }
  while (true) {
L_0x100001b0:
    // b28 @0x100001b0
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t62 = (*(uint64_t*)((uint64_t*)((t61 + 0x8))));
    // b32 @0x100001f0
    // b38 @0x10000250
    // b43 @0x100002a0
    // b48 @0x100002f0
    // b52 @0x10000330
    // b57 @0x10000380
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t62 & (t62 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t61 + 0x8;
    // b72 @0x10000470
    if (((~t62 & (t62 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b77 @0x100004c0
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t62 & 0xff;
      // b85 @0x10000540
      if ((uint32_t)((t62 & 0xff)) != 0x0) {
        // b89 @0x10000580
        // b93 @0x100005c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t44 | (t61 + 0x8);
        goto L_0x10000600;
      } else {
        // b90 @0x10000590
        t7 = 0xe;
        t8 = 0x0;
        t9 = 0x18ac04;
        goto L_0x10000290;
      }
    } else {
      // b78 @0x100004d0
      continue;
    }
  }
  while (true) {
L_0x10000600:
    // b97 @0x10000600
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t84 = (*(uint8_t*)((uint8_t*)((t83 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t84;
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t83 + 0x1;
    // b103 @0x10000660
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t44 | (t83 + 0x1);
    if (t84 == 0x0) {
      // b105 @0x10000680
      t7 = t84;
      t8 = 0x1b;
      t9 = 0x19;
      goto L_0x10000290;
    } else {
      // b106 @0x10000690
      continue;
    }
  }
  while (true) {
L_0x100000b0:
    // b12 @0x100000b0
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t43 = (*(uint8_t*)((uint8_t*)((t42 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t43;
    // b15 @0x100000e0
    if (t43 != 0x0) {
      // b19 @0x10000120
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t23 & 0xff;
      // b29 @0x100001c0
      if ((uint32_t)(t43) != (uint32_t)((t23 & 0xff))) {
        // b33 @0x10000200
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t42 + 0x1;
        // b44 @0x100002b0
        // b49 @0x10000300
        if (((t42 + 0x1) & 0x7) == 0x0) {
          // b53 @0x10000340
          goto L_0x100000c0;
        } else {
          // b54 @0x10000350
          t0 = 0x18;
          t1 = 0x2a0;
          continue;
        }
      }
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c1b0;
      t2 = t23;
      t0 = 0xa;
      t3 = t23 & 0xffffffff;
      t4 = 0xff;
      _cse29 = t23 & 0xff;
      t5 = _cse29;
      t6 = 0x1b;
      t1 = _cse29;
      goto L_0x10000180;
    } else {
      goto L_0x10000130;
    }
  }
L_0x10000130:
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c1b0;
  t2 = 0x249;
  t3 = 0x4c;
  t4 = 0x0;
  t5 = 0x187594;
  t6 = 0x7;
L_0x10000180:
  // b25 @0x10000180
  _cse30 = __entry_x25 + 0xf0;
  t47 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  _cse32 = __entry_x25 + 0xd8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t48;
  _cse34 = __entry_x25 + 0xe8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t49;
  _cse36 = __entry_x25 + 0xf8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t47 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t47 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t47 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t47 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t47 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t47 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t47 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t47 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t47 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t47 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t47 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t47 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t47;
  t59 = sub_16e25c(__entry_x27, t2, t0, t3, t4, t5, t6, t1);
  _cse37 = t50 + 0x10;
  t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %364 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%362)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004e0:
    // b79 @0x100004e0
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b83 @0x10000520
    // b86 @0x10000550
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfefefefe00000000;
    // b95 @0x100005e0
    // b98 @0x10000610
    // b102 @0x10000650
    // b104 @0x10000670
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b107 @0x100006a0
    _cse38 = t82 ^ (((uint64_t)((uint32_t)((t23 & 0xff))) & 0xffffffff) * 0x101010101010101);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~_cse38 & (_cse38 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b108 @0x100006b0
    _cse39 = t82 ^ (((uint64_t)((uint32_t)((t23 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse39 & (_cse39 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b109 @0x100006c0
      // b111 @0x100006e0
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t86 = (*(uint64_t*)((uint64_t*)((t85 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t86;
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t85 + 0x8;
      // b113 @0x10000700
      // b114 @0x10000710
      // b115 @0x10000720
      // b116 @0x10000730
      // b117 @0x10000740
      // b118 @0x10000750
      // b119 @0x10000760
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808080808080;
      // b120 @0x10000770
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (~t86 & (t86 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b121 @0x10000780
      if (((~t86 & (t86 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
        // b122 @0x10000790
        goto L_0x10000450;
      } else {
        // b123 @0x100007a0
        continue;
      }
    } else {
      // b110 @0x100006d0
      goto L_0x10000450;
    }
  }
  while (true) {
L_0x10000490:
    // b74 @0x10000490
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t81 = (*(uint8_t*)((uint8_t*)((t80 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t81;
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t80 + 0x1;
    // b84 @0x10000530
    if (t81 != 0x0) {
      // b87 @0x10000560
      // b92 @0x100005b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t23 & 0xff;
      // b96 @0x100005f0
      if ((uint32_t)(t81) == (uint32_t)((t23 & 0xff))) {
        // b99 @0x10000620
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c1b0;
        t2 = t23;
        t0 = 0xa;
        t3 = t23 & 0xffffffff;
        t4 = 0xff;
        t5 = t23 & 0xff;
        t6 = 0x1b;
        t1 = 0x1a;
        goto L_0x10000180;
      } else {
        // b100 @0x10000630
        continue;
      }
    } else {
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c1b0;
      t2 = 0x249;
      t0 = 0x18;
      t3 = 0x5;
      t4 = 0x0;
      t5 = 0x187594;
      t6 = 0x18;
      t1 = 0x173;
      goto L_0x10000180;
    }
  }
}
