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
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t10, t11, t12;
  uint64_t t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t106, t107, t108, t109, t110, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t125, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint64_t _cse47, _cse48;
  uint16_t* t9;
  uint8_t t34, t51, t105, t124, t126;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t13 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t13 - 0xb0;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x8)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x18)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x28)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x38)))) = t17;
  _cse1 = __entry_x25 + 0xc8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x48)))) = t18;
  _cse3 = __entry_x25 + 0xd8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x58)))) = t19;
  _cse5 = __entry_x25 + 0xe8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x68)))) = t20;
  _cse7 = __entry_x25 + 0xf8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x78)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c080;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e2dc(__entry_x26, __entry_x27, 0x1740c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t26;
  // b2 @0x10000010
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t28 = (*(uint64_t*)((uint64_t*)((t26 + t27))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t28;
  // b3 @0x10000020
  if (t28 != 0x0) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t30 == 0x0) {
    goto L_0x100000a0;
  }
  // b10 @0x10000090
  // b13 @0x100000c0
  t34 = (*(uint8_t*)((uint8_t*)((t30 + t27))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t34;
  // b16 @0x100000f0
  if (t34 != 0x0) {
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c140;
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c140;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t67 = sub_161474(__entry_x28, __entry_x27, 0x6, (uint64_t)(t34), 0x0, 0x173, /*undef*/0x0, 0x1e5);
    if (t67 != 0x0) {
      t9 = t67;
      goto L_0x10000190;
    }
    goto L_0x10000180;
  }
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c220;
  t0 = 0x249;
  t1 = 0x10;
  t2 = 0x0;
  t3 = 0x187594;
  t4 = 0x1e5;
  goto L_0x100000d0;
L_0x100000a0:
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c220;
  t0 = t27;
  t1 = 0x13;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x0; /* t4: never set up on this edge */
L_0x100000d0:
  // b14 @0x100000d0
  _cse9 = __entry_x25 + 0xf0;
  t35 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t36;
  _cse11 = __entry_x25 + 0xd8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t37;
  _cse12 = __entry_x25 + 0xe8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t38;
  _cse14 = __entry_x25 + 0xf8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t35 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t35 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t35 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t35 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t35 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t35 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t35 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t35 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t35 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t35 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t35;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, /*undef*/0x0, t4);
  _cse15 = t39 + 0x10;
  t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %225 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%223)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c0d0;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c0d0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_161474(__entry_x28, __entry_x27, 0x4, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
  if (t29 == 0x0) {
    // b8 @0x10000070
    // b12 @0x100000b0
    t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t33 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t32 + t33)))) = t33;
    // b15 @0x100000e0
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t50 == 0x0) {
      goto L_0x10000110;
    }
    // b17 @0x10000100
    // b21 @0x10000140
    t51 = (*(uint8_t*)((uint8_t*)((t50 + t33))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51;
    // b24 @0x10000170
    if (t51 != 0x0) {
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c140;
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c140;
      t72 = sub_161474(__entry_x28, __entry_x27, 0x6, (uint64_t)(t51), 0x0, 0x173, t33, 0x1e5);
      if (t72 != 0x0) {
        t9 = t72;
        goto L_0x10000190;
      }
      goto L_0x10000180;
    }
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c220;
    t5 = 0x249;
    t6 = 0x10;
    t7 = 0x187594;
    t8 = 0x1e5;
    goto L_0x10000150;
  }
  // b9 @0x10000080
  t31 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t29)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t29;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %118 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%116)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c220;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x13;
  t7 = 0x18;
  t8 = 0x0;
L_0x10000150:
  // b22 @0x10000150
  _cse16 = __entry_x25 + 0xf0;
  t52 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xc8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t53;
  _cse18 = __entry_x25 + 0xd8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t54;
  _cse19 = __entry_x25 + 0xe8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t55;
  _cse21 = __entry_x25 + 0xf8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t52 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t52 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t52 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t52 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t52 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t52 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t52 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t52 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t52 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t52 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t52;
  t65 = sub_16e25c(__entry_x27, t5, 0x0, t6, 0x0, t7, t33, t8);
  _cse22 = t56 + 0x10;
  t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %332 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%330)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000190:
  // b26 @0x10000190
  t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t9))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t9;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %352 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%350)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
  // b25 @0x10000180
  // b29 @0x100001c0
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t70 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((t69 + t70)))) = t71;
  // b31 @0x100001e0
  if (t71 == 0x0) {
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c220;
    // b35 @0x10000220
    _cse23 = __entry_x25 + 0xf0;
    t73 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xc8;
    t74 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74;
    _cse26 = __entry_x25 + 0xd8;
    t75 = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t69;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t75;
    _cse27 = __entry_x25 + 0xe8;
    t76 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t76;
    _cse29 = __entry_x25 + 0xf8;
    t77 = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((t73 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t73)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((t73 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t79;
    t80 = (*(uint64_t*)((uint64_t*)((t73 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t80;
    t81 = (*(uint64_t*)((uint64_t*)((t73 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((t73 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t73 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t85;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t86 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xc, 0x8, 0x8, t71, 0x0);
    _cse30 = t77 + 0x10;
    t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %470 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%468)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b32 @0x100001f0
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t70 | t71;
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x10))));
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t70 | t88;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c1b0;
  // b37 @0x10000240
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t89 = sub_16e220(__entry_x27, /*undef*/0x0, 0x10, /*undef*/0x0, 0x0, 0x8, t70, t88);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c1b0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054370;
  // b38 @0x10000250
  _cse31 = __entry_x25 + 0x70;
  t90 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t90 - 0x80;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x18)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x28)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x38)))) = t94;
  _cse32 = __entry_x25 + 0xc8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x48)))) = t95;
  _cse34 = __entry_x25 + 0xd8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x58)))) = t96;
  _cse36 = __entry_x25 + 0xe8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x68)))) = t97;
  _cse38 = __entry_x25 + 0xf8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x78)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t101;
  (*(uint64_t*)((uint64_t*)(_cse39))) = t90;
  (*(uint64_t*)((uint64_t*)(_cse38))) = 0x6201c1b0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t102 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b39 @0x10000260
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b40 @0x10000270
  t104 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104 | t103;
  if ((t103 & 0x7) != 0x0) {
    // b41 @0x10000280
    // b43 @0x100002a0
    t105 = (*(uint8_t*)((uint8_t*)((t103 + t104))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t105;
    // b45 @0x100002c0
    // b47 @0x100002e0
    if (t105 == 0x0) {
      goto L_0x10000310;
    }
    // b49 @0x10000300
    // b52 @0x10000330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t103 + 0x1;
    // b55 @0x10000360
    goto L_0x10000390;
  }
  // b42 @0x10000290
L_0x100002b0:
  // b44 @0x100002b0
  _cse40 = (__entry_x25 + 0xc8);
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)(_cse40))) - 0x8;
  goto L_0x100002d0;
L_0x10000310:
  // b50 @0x10000310
  t10 = 0x285;
  t11 = 0x0;
  t12 = 0x17b1b0;
L_0x10000340:
  // b53 @0x10000340
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054680;
  // b56 @0x10000370
  _cse41 = __entry_x25 + 0xf0;
  t109 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = t108 - t103;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t108;
  _cse43 = __entry_x25 + 0xd8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t110;
  _cse45 = __entry_x25 + 0xe8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t111;
  _cse47 = __entry_x25 + 0xf8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t109 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t109 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t109 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t109 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t109 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t109 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t109 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t109 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t109 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t109 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t109 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t120;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t109;
  t121 = sub_16e25c(__entry_x27, t10, 0x19, 0x18, t11, t12, 0x187594, _cse42);
  _cse48 = t112 + 0x10;
  t122 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %763 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%761)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000390:
    // b58 @0x10000390
    t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b60 @0x100003b0
    if ((t123 & 0x7) == 0x0) {
      // b62 @0x100003d0
      goto L_0x100002b0;
    } else {
      // b63 @0x100003e0
      // b65 @0x10000400
      t124 = (*(uint8_t*)((uint8_t*)((t123 + t104))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t124;
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t123 + 0x1;
      // b69 @0x10000440
      if (t124 != 0x0) {
        // b71 @0x10000460
        continue;
      } else {
        // b72 @0x10000470
        // b75 @0x100004a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t123;
        t10 = 0x0;
        t11 = 0xffffffffffffffff;
        t12 = t123;
        goto L_0x10000340;
      }
    }
  }
  while (true) {
L_0x100002d0:
    // b46 @0x100002d0
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t107 = (*(uint64_t*)((uint64_t*)((t106 + 0x8))));
    // b48 @0x100002f0
    // b51 @0x10000320
    // b54 @0x10000350
    // b57 @0x10000380
    // b59 @0x100003a0
    // b61 @0x100003c0
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t107 & (t107 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t106 + 0x8;
    // b70 @0x10000450
    if (((~t107 & (t107 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b73 @0x10000480
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t107 & 0xff;
      // b77 @0x100004c0
      if ((uint32_t)((t107 & 0xff)) != 0x0) {
        // b78 @0x100004d0
        // b80 @0x100004f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t104 | (t106 + 0x8);
        goto L_0x10000510;
      } else {
        // b79 @0x100004e0
        t10 = 0xe;
        t11 = 0x0;
        t12 = 0x18ac04;
        goto L_0x10000340;
      }
    } else {
      // b74 @0x10000490
      continue;
    }
  }
  while (true) {
L_0x10000510:
    // b82 @0x10000510
    t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t126 = (*(uint8_t*)((uint8_t*)((t125 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t126;
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t125 + 0x1;
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t104 | (t125 + 0x1);
    if (t126 == 0x0) {
      // b85 @0x10000540
      t10 = t126;
      t11 = 0x1b;
      t12 = 0x19;
      goto L_0x10000340;
    } else {
      // b86 @0x10000550
      continue;
    }
  }
}
