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
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47;
  uint32_t t87;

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
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t20 == 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22 | t20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620910c0;
  // b7 @0x10000060
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e220(__entry_x27, t22, t20, /*undef*/0x0, 0x9, 0x18, 0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620910c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006fe0;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t25 - 0x130;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x18)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x28)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x38)))) = t29;
  _cse10 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x48)))) = t30;
  _cse12 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x58)))) = t31;
  _cse14 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x68)))) = t32;
  _cse16 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620910c0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffed0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006ff0;
  // b11 @0x100000a0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x42c94, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t39;
  // b13 @0x100000c0
  t53 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t54 = (*(uint64_t*)((uint64_t*)((t39 + t53))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t54;
  // b15 @0x100000e0
  if ((int64_t)(0x1) > (int64_t)(t54)) {
    goto L_0x10000110;
  }
  // b17 @0x10000100
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007050;
  // b23 @0x10000160
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t73 = sub_16e2dc(__entry_x26, __entry_x27, 0x42c9c, /*undef*/0x0, 0x1, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t73;
  // b25 @0x10000180
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t75 - 0x10;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((t75 - 0x78)))) = t75 - 0x10;
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t75 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620070a0;
  // b31 @0x100001e0
  t79 = sub_16e2dc(__entry_x26, __entry_x27, 0x3bb77, 0x14, 0x21b, 0x17a1f4, t75, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t79;
  // b33 @0x10000200
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t81 - 0x30;
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x2;
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t81 - 0x50;
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t81 - 0x70;
  // b39 @0x10000260
  t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t84 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  // b40 @0x10000270
  goto L_0x10000280;
L_0x10000110:
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007170;
  t0 = t53;
  t1 = 0x1a;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x1;
  t4 = t54;
  t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
L_0x10000140:
  // b21 @0x10000140
  _cse18 = __entry_x25 + 0xf0;
  t57 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58;
  _cse21 = __entry_x25 + 0xd8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t59;
  _cse23 = __entry_x25 + 0xe8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t60;
  _cse25 = __entry_x25 + 0xf8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t57 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t57 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t57 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t57 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t57 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t57 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t57 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t57 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t57 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t57 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t57 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t57 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t57;
  t70 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse26 = t61 + 0x10;
  t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %467 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%465)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000280:
    // b41 @0x10000280
    t85 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t84))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t85;
    // b42 @0x10000290
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t85 + t86;
    // b43 @0x100002a0
    t87 = (*(uint32_t*)((uint32_t*)(((t85 + t86) + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t87;
    // b44 @0x100002b0
    if (t87 == (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))))) {
      // b45 @0x100002c0
      // b47 @0x100002e0
      t88 = (*(uint64_t*)((uint64_t*)((t85 + t86))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t88;
      // b49 @0x10000300
      if (t88 != 0x0) {
        // b51 @0x10000320
        // b54 @0x10000350
        t91 = (*(uint64_t*)((uint64_t*)(((t85 + t86) + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t91;
        if (t91 != 0x0) {
          // b56 @0x10000370
          // b60 @0x100003b0
          (*(uint32_t*)((uint32_t*)((t81 - 0x4)))) = (uint32_t)(t84);
          // b61 @0x100003c0
          (*(uint64_t*)((uint64_t*)((t81 - 0x10)))) = t84;
          // b62 @0x100003d0
          t92 = (*(uint64_t*)((uint64_t*)((t85 + t86))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007260;
          // b63 @0x100003e0
          t93 = sub_16e220(__entry_x27, t86, 0x8, 0x1f9, t85 + t86, t92, t81, 0x1e);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007260;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005c40;
          // b64 @0x100003f0
          _cse27 = __entry_x25 + 0x70;
          t94 = (*(uint64_t*)((uint64_t*)(_cse27)));
          (*(uint64_t*)((uint64_t*)(_cse27))) = t94 - 0xc0;
          t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t94))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t94 + 0x8)))) = t95;
          t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t94 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t94 + 0x18)))) = t96;
          t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t94 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t94 + 0x28)))) = t97;
          t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t94 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t94 + 0x38)))) = t98;
          _cse28 = __entry_x25 + 0xc8;
          t99 = (*(uint64_t*)((uint64_t*)(_cse28)));
          _cse29 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t94 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
          (*(uint64_t*)((uint64_t*)((t94 + 0x48)))) = t99;
          _cse30 = __entry_x25 + 0xd8;
          t100 = (*(uint64_t*)((uint64_t*)(_cse30)));
          _cse31 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t94 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
          (*(uint64_t*)((uint64_t*)((t94 + 0x58)))) = t100;
          _cse32 = __entry_x25 + 0xe8;
          t101 = (*(uint64_t*)((uint64_t*)(_cse32)));
          _cse33 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t94 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
          (*(uint64_t*)((uint64_t*)((t94 + 0x68)))) = t101;
          _cse34 = __entry_x25 + 0xf8;
          t102 = (*(uint64_t*)((uint64_t*)(_cse34)));
          _cse35 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t94 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
          (*(uint64_t*)((uint64_t*)((t94 + 0x78)))) = t102;
          t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse28))) = t103;
          t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse30))) = t104;
          t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse32))) = t105;
          (*(uint64_t*)((uint64_t*)(_cse35))) = t94;
          (*(uint64_t*)((uint64_t*)(_cse34))) = 0x62007260;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t106 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005c50;
          // b65 @0x10000400
          /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t107 = sub_16e2dc(__entry_x26, __entry_x27, 0x42bec, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t107;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005c70;
          // b66 @0x10000410
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005c70;
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t108 = sub_161474(__entry_x28, __entry_x27, 0x5f, /*undef*/0x0, /*undef*/0x0, 0x11);
          if (t108 == 0x0) {
            // b67 @0x10000420
            _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %829 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%827)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b68 @0x10000430
          t110 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t108)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t108;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %837 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%835)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b57 @0x10000380
        goto L_0x100002f0;
      } else {
        // b52 @0x10000330
        goto L_0x100002f0;
      }
    } else {
      // b46 @0x100002d0
L_0x100002f0:
      // b48 @0x100002f0
      t89 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t84))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t89;
      // b50 @0x10000310
      _cse37 = __entry_x25 + 0xb0;
      t90 = (*(uint64_t*)((uint64_t*)(_cse37)));
      (*(uint64_t*)((uint64_t*)(_cse37))) = t90 + 0x1;
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t86 + 0x18;
      // b55 @0x10000360
      if ((int64_t)(t89) <= (int64_t)((t90 + 0x1))) {
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007170;
        t0 = t84;
        t1 = 0x11;
        t2 = t86;
        t3 = 0x18;
        t4 = t86 + 0x18;
        t5 = 0x11;
        t6 = 0x16;
        goto L_0x10000140;
      } else {
        // b59 @0x100003a0
        continue;
      }
    }
  }
L_0x10000010:
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62091030;
  // b4 @0x10000030
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e2dc(__entry_x26, __entry_x27, 0x3a608, /*undef*/0x0, /*undef*/0x0, 0x17a1f4, /*undef*/0x0, 0x18d4a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62091050;
  // b6 @0x10000050
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x36d1b, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t23;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62091080;
  // b10 @0x10000090
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e220(__entry_x27, 0x8, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62091080;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000f70;
  // b12 @0x100000b0
  _cse38 = __entry_x25 + 0x70;
  t40 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t40 - 0x110;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x18)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x28)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x38)))) = t44;
  _cse39 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x48)))) = t45;
  _cse41 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x58)))) = t46;
  _cse43 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x68)))) = t47;
  _cse45 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse46))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse45))) = 0x62091080;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t52 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffef0);
  // b14 @0x100000d0
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t55 - 0x8)))) = t56;
  (*(uint64_t*)((uint64_t*)((t55 - 0x10)))) = t56;
  (*(uint64_t*)((uint64_t*)((t55 - 0x18)))) = t56;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((t55 - 0x20)))) = t56;
  (*(uint64_t*)((uint64_t*)((t55 - 0x28)))) = t56;
  (*(uint64_t*)((uint64_t*)((t55 - 0x30)))) = t56;
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((t55 - 0x38)))) = t56;
  (*(uint64_t*)((uint64_t*)((t55 - 0x40)))) = t56;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001000;
  // b22 @0x10000150
  t72 = sub_16e2dc(__entry_x26, __entry_x27, 0x3bad4, t55, 0x0, 0x17a1f4, t55, 0xffffffffffffffe0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t72;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001020;
  // b24 @0x10000170
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t74 = sub_16e2dc(__entry_x26, __entry_x27, 0x32d30, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t74;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001040;
  // b26 @0x10000190
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t76 = sub_16e2dc(__entry_x26, __entry_x27, 0x3894e, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t76;
  // b28 @0x100001b0
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t77 - 0x40;
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x3a;
  t78 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t78 | (t77 - 0x40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620010a0;
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620010a0;
  t80 = sub_161474(__entry_x28, __entry_x27, 0x5e, 0x8, t78 | (t77 - 0x40), 0xc, 0x0, 0x40);
  if (t80 == 0x0) {
    // b34 @0x10000210
    _cse47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t82 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %567 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%565)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b35 @0x10000220
  t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t80)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t80;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %575 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%573)), const:i64(0x3)), const:i64(0x63000000))");
}
