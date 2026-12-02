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
  uint64_t t24, t25, t26, t28, t29, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t67, t68, t69, t70, t71, t73, t74, t75, t76;
  uint64_t t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87, t88;
  uint64_t t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100;
  uint64_t t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49;
  uint32_t t27, t30, t65, t66, t72;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xb0;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x8)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x18)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x28)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x38)))) = t16;
  _cse1 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x48)))) = t17;
  _cse3 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x58)))) = t18;
  _cse5 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x68)))) = t19;
  _cse7 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b5f0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e584, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t25;
  // b2 @0x10000010
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t27 = (*(uint32_t*)((uint32_t*)((t25 + t26))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t27;
  // b3 @0x10000020
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26 | t28;
  if (t27 == 0xffffffff) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t30 = (*(uint32_t*)((uint32_t*)((t25 + t26))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t30;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t26;
  // b11 @0x100000a0
  if (t30 != 0x1) {
    goto L_0x100000d0;
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b6d0;
  // b17 @0x10000100
  t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x432d8, (uint64_t)(t30), 0x1a, 0x0, 0x17a1f4, t26 | t28);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t48;
  // b19 @0x10000120
  t64 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t65 = (*(uint32_t*)((uint32_t*)((t48 + t64))));
  goto L_0x10000130;
L_0x100000d0:
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b890;
  t0 = 0x1;
  t1 = 0x187594;
  t2 = t30;
  t3 = 0x1a;
  t4 = 0x1e;
  t5 = t26;
  t6 = t26 | t28;
L_0x10000110:
  // b18 @0x10000110
  _cse9 = __entry_x25 + 0xf0;
  t49 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t50;
  _cse12 = __entry_x25 + 0xd8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t51;
  _cse14 = __entry_x25 + 0xe8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t52;
  _cse16 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t49 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t49 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t49 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t49 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t49 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t49 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t49 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t49 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t49 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t49 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t49 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t49 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t49;
  t62 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse17 = t53 + 0x10;
  t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %343 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%341)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000130:
  // b20 @0x10000130
  if (0x97 <= (int32_t)(t65)) {
    // b21 @0x10000140
    // b23 @0x10000160
    // b25 @0x10000180
    (*(uint32_t*)((uint32_t*)((t48 + t64)))) = 0x96;
    t5 = t64;
    t6 = 0x0;
  } else {
    // b22 @0x10000150
    t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
  }
  // b24 @0x10000170
  t66 = (*(uint32_t*)((uint32_t*)((t48 + t64))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t66;
  // b26 @0x10000190
  if (0x1 > (int32_t)(t66)) {
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b890;
    t0 = t66;
    t1 = 0x249;
    t2 = 0x1b;
    t3 = 0x0; /* t3: never set up on this edge */
    t4 = 0x1;
    goto L_0x10000110;
  }
  // b27 @0x100001a0
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b780;
  // b30 @0x100001d0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t67 = sub_16e2dc(__entry_x26, __entry_x27, 0x432dc, 0x1b, /*undef*/0x0, 0x0, 0x206, 0x180ec0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t67;
  t7 = 0x0; /* t7: never set up on this edge */
  goto L_0x100001e0;
  while (true) {
L_0x100001e0:
    // b31 @0x100001e0
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t70 = (*(uint64_t*)((uint64_t*)((t68 + t69))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t70;
    // b32 @0x100001f0
    if (t70 != 0x0) {
      // b33 @0x10000200
      // b35 @0x10000220
      t71 = (*(uint64_t*)((uint64_t*)((t70 + t69))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t71;
      // b37 @0x10000240
      if (t71 != 0x0) {
        goto L_0x10000260;
      } else {
        // b40 @0x10000270
        goto L_0x10000230;
      }
    } else {
      // b34 @0x10000210
L_0x10000230:
      // b36 @0x10000230
      t72 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t69))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)(t72));
      // b38 @0x10000250
      _cse18 = __entry_x25 + 0xd8;
      t73 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t73 + 0x1;
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t68 + 0x8;
      // b43 @0x100002a0
      if ((int64_t)((int64_t)((int32_t)(t72))) <= (int64_t)((t73 + 0x1))) {
        // b45 @0x100002c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b890;
        t0 = 0x187594;
        t1 = 0x1b;
        t2 = 0x1d;
        t3 = 0x8;
        t4 = t68 + 0x8;
        t5 = 0x249;
        t6 = 0x29f;
        goto L_0x10000110;
      } else {
        // b46 @0x100002d0
        t7 = 0x1c;
        continue;
      }
    }
  }
L_0x10000260:
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b800;
  // b42 @0x10000290
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse19 = t69 | t74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse19;
  t75 = sub_16e220(__entry_x27, 0x0, _cse19, t69, _cse19, 0x1d, t7, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205b800;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b000;
  // b44 @0x100002b0
  _cse20 = __entry_x25 + 0x70;
  t76 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t76 - 0xb0;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t76))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x8)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x18)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x28)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t76 + 0x38)))) = t80;
  _cse21 = __entry_x25 + 0xc8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t76 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t76 + 0x48)))) = t81;
  _cse23 = __entry_x25 + 0xd8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t76 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t76 + 0x58)))) = t82;
  _cse25 = __entry_x25 + 0xe8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t76 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t76 + 0x68)))) = t83;
  _cse27 = __entry_x25 + 0xf8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t76 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t76 + 0x78)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t87;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t76;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x6205b800;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t88 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b47 @0x100002e0
  t89 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse29 = __entry_x25 + 0xc0;
  t90 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t89 | t90;
  (*(uint64_t*)((uint64_t*)(_cse29))) = 0x0;
  // b48 @0x100002f0
  if ((t89 | t90) != 0x0) {
    // b49 @0x10000300
    // b51 @0x10000320
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t91 == 0x0) {
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b5d0;
      t8 = 0x0; /* t8: never set up on this edge */
      t9 = 0x58;
      t10 = 0x19;
      t11 = 0x292;
      goto L_0x10000330;
    }
    // b53 @0x10000340
    // b55 @0x10000360
    t107 = (*(uint64_t*)((uint64_t*)(((t89 | t90) + t89))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t107;
    // b56 @0x10000370
    if (t107 != 0x0) {
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b0a0;
      // b59 @0x100003a0
      _cse30 = t89 | t91;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205b0a0;
      t108 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t89, 0x1b, t89 | t90, _cse30);
      if (t108 == 0x0) {
        // b60 @0x100003b0
        _cse31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %716 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%714)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b61 @0x100003c0
      t110 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t108)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t108;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %724 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%722)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000390:
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b5d0;
      t8 = t89;
      t9 = 0x55;
      t10 = 0x1b;
      t11 = 0x1f9;
      goto L_0x10000330;
    }
    goto L_0x10000390;
  }
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b5d0;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x5a;
  t10 = 0x1a;
  t11 = t90;
L_0x10000330:
  // b52 @0x10000330
  _cse32 = __entry_x25 + 0xf0;
  t92 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xc8;
  t93 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t93;
  _cse34 = __entry_x25 + 0xd8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = t89 | t90;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t94;
  _cse36 = __entry_x25 + 0xe8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t95;
  _cse38 = __entry_x25 + 0xf8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t92 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t92 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t92 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t92 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t92 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t92 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t92 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t92 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t92 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t92 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t92;
  t105 = sub_16e25c(__entry_x27, t8, 0x0, t9, 0x292, t10, _cse35, t11);
  _cse39 = t96 + 0x10;
  t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %668 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%666)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b650;
  // b6 @0x10000050
  t29 = sub_16e220(__entry_x27, 0xd8, 0x1732a4, 0x1a, 0x1b, 0x18, t26, t26 | t28);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205b650;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205c6c0;
  // b8 @0x10000070
  _cse40 = __entry_x25 + 0x70;
  t31 = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t31 - 0x140;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x18)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x28)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x38)))) = t35;
  _cse41 = __entry_x25 + 0xc8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x48)))) = t36;
  _cse43 = __entry_x25 + 0xd8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x58)))) = t37;
  _cse45 = __entry_x25 + 0xe8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x68)))) = t38;
  _cse47 = __entry_x25 + 0xf8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x78)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t42;
  (*(uint64_t*)((uint64_t*)(_cse48))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse47))) = 0x6205b650;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffec0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205c6d0;
  // b10 @0x10000090
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e2dc(__entry_x26, __entry_x27, 0x432b0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205c6f0;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205c6f0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_161474(__entry_x28, __entry_x27, 0x5f, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t45 == 0x0) {
    // b15 @0x100000e0
    _cse49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %244 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%242)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b16 @0x100000f0
  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t45)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t45;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %252 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%250)), const:i64(0x3)), const:i64(0x63000000))");
}
