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
  uint64_t t12, t13, t14, t15, t17, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t34, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t72, t74, t75, t76;
  uint64_t t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87, t88;
  uint64_t t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100;
  uint64_t t101, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse39, _cse38, _cse40, _cse41, _cse42, _cse43;
  uint32_t t16;
  uint8_t t33, t35, t71, t73;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0x130;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffed0);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t14 = (*(uint64_t*)((uint64_t*)((t13 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t14;
  if (t14 != 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t16 = (*(uint32_t*)((uint32_t*)((t13 + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t16;
  // b7 @0x10000060
  if (t16 <= 0x12) {
    // b9 @0x10000080
    // b12 @0x100000b0
    // b15 @0x100000e0
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x70008;
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)((0x1 << (t16 & 0x1f))) & 0x70008;
    // b27 @0x100001a0
    if ((uint32_t)(((uint64_t)((0x1 << (t16 & 0x1f))) & 0x70008)) != 0x0) {
      goto L_0x10000200;
    }
    // b32 @0x100001f0
    goto L_0x100000c0;
  }
  // b10 @0x10000090
L_0x100000c0:
  // b13 @0x100000c0
  // b16 @0x100000f0
  // b20 @0x10000130
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t36 + t37)))) = 0x1;
  // b24 @0x10000170
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202a230;
  // b34 @0x10000210
  _cse9 = __entry_x25 + 0xf0;
  t54 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t36;
  _cse10 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse11 = __entry_x25 + 0xe8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t55;
  _cse13 = __entry_x25 + 0xf8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t54 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t54 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t54 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t54 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t54 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t54 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t54 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t54 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t54 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t54 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t54 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t54;
  t65 = sub_16e25c(__entry_x27, 0x1, 0x0, 0x179d00, 0x221, 0x1, 0x0, 0x0);
  _cse14 = t56 + 0x10;
  t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %491 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%489)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000200:
  // b33 @0x10000200
  // b36 @0x10000230
  t67 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t67 | t13;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62029b20;
  // b38 @0x10000250
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse15 = t67 | t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse15;
  t69 = sub_16e220(__entry_x27, 0x0, _cse15, t67, _cse15, 0x3, t13, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62029b20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620127e0;
  // b40 @0x10000270
  _cse16 = __entry_x25 + 0x70;
  t74 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t74 - 0x110;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t74))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x18)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x28)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x38)))) = t78;
  _cse17 = __entry_x25 + 0xc8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t74 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t74 + 0x48)))) = t79;
  _cse19 = __entry_x25 + 0xd8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t74 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t74 + 0x58)))) = t80;
  _cse21 = __entry_x25 + 0xe8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t74 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t74 + 0x68)))) = t81;
  _cse23 = __entry_x25 + 0xf8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t74 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t74 + 0x78)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t85;
  (*(uint64_t*)((uint64_t*)(_cse24))) = t74;
  (*(uint64_t*)((uint64_t*)(_cse23))) = 0x62029b20;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t86 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffef0, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b42 @0x10000290
  t87 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t87 | t88;
  // b45 @0x100002c0
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint32_t*)((uint32_t*)((t89 + t87)))) = 0x63;
  // b47 @0x100002e0
  if ((t87 | t88) != 0x0) {
    // b49 @0x10000300
    // b52 @0x10000330
    if ((*(uint64_t*)((uint64_t*)(((t87 | t88) + 0x10)))) == 0x0) {
      // b56 @0x10000370
      goto L_0x10000340;
    }
    // b55 @0x10000360
    // b60 @0x100003b0
    t90 = (*(uint64_t*)((uint64_t*)(((t87 | t88) + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t90;
    if (t90 != 0x0) {
      // b62 @0x100003d0
      // b65 @0x10000400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(((t87 | t88) + 0x20))));
      // b67 @0x10000420
      t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint32_t*)((uint32_t*)((t91 - 0x8)))) = (uint32_t)(t87);
      (*(uint64_t*)((uint64_t*)((t91 - 0x10)))) = t87;
      (*(uint64_t*)((uint64_t*)((t91 - 0x18)))) = t87;
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((t91 - 0x20)))) = t87;
      (*(uint64_t*)((uint64_t*)((t91 - 0x28)))) = t87;
      (*(uint64_t*)((uint64_t*)((t91 - 0x30)))) = t87;
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((t91 - 0x38)))) = t87;
      (*(uint64_t*)((uint64_t*)((t91 - 0x40)))) = t87;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012930;
      // b74 @0x10000490
      t95 = sub_16e2dc(__entry_x26, __entry_x27, 0x10727, t91, 0x0, 0x17a1f4, t91, 0xffffffffffffffe0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t95;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012950;
      // b75 @0x100004a0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t96 = sub_16e2dc(__entry_x26, __entry_x27, 0x103ea, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t96;
      // b76 @0x100004b0
      t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t97 - 0x40;
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3c;
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x7e;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x80;
      t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t98 | (t97 - 0x40);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620129c0;
      // b79 @0x100004e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620129c0;
      t99 = sub_161474(__entry_x28, __entry_x27, 0x29, 0x8, t98 | (t97 - 0x40), 0xc, 0x0, 0x7e);
      if (t99 == 0x0) {
        // b80 @0x100004f0
        _cse25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t100 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %957 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%955)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b81 @0x10000500
      t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t99)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t99;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %965 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%963)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003e0:
      // b63 @0x100003e0
      goto L_0x10000340;
    }
    goto L_0x100003e0;
  }
  // b50 @0x10000310
L_0x10000340:
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b61 @0x100003c0
  (*(uint32_t*)((uint32_t*)((t89 + t87)))) = 0x1;
  // b64 @0x100003f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t87;
  // b66 @0x10000410
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t87;
  // b68 @0x10000430
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t87;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012d70;
  // b70 @0x10000450
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012d70;
  t92 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x0, t87, 0x0, 0x0, t87);
  if (t92 == 0x0) {
    // b72 @0x10000470
    _cse26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %890 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%888)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b73 @0x10000480
  t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t92)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t92;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %898 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%896)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620299d0;
  // b4 @0x10000030
  t15 = sub_16e2dc(__entry_x26, __entry_x27, 0x10297, 0x20, t13, t14, 0x18, 0x17c3a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t15;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620299f0;
  // b6 @0x10000050
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620299f0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203bfd0;
  // b8 @0x10000070
  _cse27 = __entry_x25 + 0x70;
  t18 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t18 - 0x80;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x8)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x18)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x28)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x38)))) = t22;
  _cse28 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x48)))) = t23;
  _cse30 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x58)))) = t24;
  _cse32 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x68)))) = t25;
  _cse34 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse35))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse34))) = 0x620299f0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b11 @0x100000a0
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t32 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t33 = (*(uint8_t*)((uint8_t*)((t31 + t32))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t35 = (*(uint8_t*)((uint8_t*)((t34 + t32))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t35;
  // b14 @0x100000d0
  if (t33 != 0x0) {
    // b17 @0x10000100
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t35) & 0xff;
    // b25 @0x10000180
    if ((uint32_t)(t33) != (uint32_t)(((uint64_t)(t35) & 0xff))) {
      // b30 @0x100001d0
      goto L_0x10000150;
    }
    // b29 @0x100001c0
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t34 + 0x1;
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t31 + 0x1;
    goto L_0x10000260;
  }
  // b18 @0x10000110
L_0x10000150:
  // b22 @0x10000150
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b26 @0x10000190
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c120;
  // b31 @0x100001e0
  _cse36 = __entry_x25 + 0xf0;
  t40 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xc8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse39 = t38 & 0xff;
  _cse38 = t39 - _cse39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t38;
  _cse40 = __entry_x25 + 0xe8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t42;
  _cse42 = __entry_x25 + 0xf8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t40 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t40 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t40 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t40 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t40 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t40 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t40 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t40 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t40 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t40 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t40;
  t52 = sub_16e25c(__entry_x27, t38, _cse39, _cse38, 0xff, 0x18, 0x18, 0x187594);
  _cse43 = t43 + 0x10;
  t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse43)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse43;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %404 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%402)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000260:
    // b39 @0x10000260
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t71 = (*(uint8_t*)((uint8_t*)((t70 + t32))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t73 = (*(uint8_t*)((uint8_t*)((t72 + t32))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t73;
    // b41 @0x10000280
    if (t71 != 0x0) {
      // b43 @0x100002a0
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t72 + 0x1;
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t73) & 0xff;
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t70 + 0x1;
      // b54 @0x10000350
      if ((uint32_t)(t71) != (uint32_t)(((uint64_t)(t73) & 0xff))) {
        // b58 @0x10000390
        goto L_0x10000150;
      } else {
        // b59 @0x100003a0
        continue;
      }
    } else {
      // b44 @0x100002b0
      goto L_0x10000150;
    }
  }
}
