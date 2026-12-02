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
  uint64_t t0, t1, t4, t5, t7, t8, t9, t10, t11, t12, t13, t14;
  uint64_t t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t34, t35, t36, t37, t38, t39;
  uint64_t t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t67, t68, t69, t70, t71, t72, t73, t74, t75, t76, t77;
  uint64_t t78, t79, t81, t83, t84, t85, t86, t87, t88, t89, t90, t91;
  uint64_t t92, t93, t94, t95, t96, t97, t98, t99, t100, t101, t102, t103;
  uint64_t t104, t105, t106, t107, t108, t109, t110, t111, t112, t113, t114, t115;
  uint64_t t116, t117, t118, t119, t120, t121, t122, t123, t124, t126, t127, t128;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse19, _cse18, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37;
  uint16_t* t2, t3, t6;
  uint32_t t33, t65, t66, t80, t82;
  uint8_t t125;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0x190;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x8)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x18)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x28)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x38)))) = t15;
  _cse1 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x48)))) = t16;
  _cse3 = __entry_x25 + 0xd8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x58)))) = t17;
  _cse5 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x68)))) = t18;
  _cse7 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffe70);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a5e0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x1777c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t24;
  // b2 @0x10000010
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t26 = (*(uint64_t*)((uint64_t*)((t24 + t25))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t26;
  // b3 @0x10000020
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t25 | t27;
  // b4 @0x10000030
  if (t26 == 0x0) {
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t25;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t25;
  if ((t25 | t27) == 0x0) {
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203af20;
    t0 = 0x19;
    t1 = t27;
L_0x10000120:
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203af20;
    t34 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t25, t0, t1, t25);
    if (t34 == 0x0) {
      goto L_0x10000160;
    } else {
      t2 = t34;
      goto L_0x10000170;
    }
  }
  // b15 @0x100000e0
  // b18 @0x10000110
  t33 = (*(uint32_t*)((uint32_t*)(((t25 | t27) + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33;
  // b22 @0x10000150
  // b27 @0x100001a0
  if (t33 != 0x0) {
    // b31 @0x100001e0
    // b38 @0x10000250
    t44 = (*(uint64_t*)((uint64_t*)(((t25 | t27) + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44;
    // b42 @0x10000290
    if (t44 != 0x0) {
      // b46 @0x100002d0
      // b52 @0x10000330
      if (t26 != 0x0) {
        // b56 @0x10000370
        // b61 @0x100003c0
        t65 = (*(uint32_t*)((uint32_t*)(((t25 | t27) + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65;
        // b65 @0x10000400
        if (t65 == 0x0) {
          // b68 @0x10000430
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a940;
          // b73 @0x10000480
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203a940;
          t70 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x1732a4, 0x1d, 0x19, t25, t25);
          if (t70 != 0x0) {
            t6 = t70;
            goto L_0x100004d0;
          }
          goto L_0x100004c0;
        }
        // b69 @0x10000440
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203af20;
        t0 = 0x19;
        t1 = t25;
        goto L_0x10000120;
      }
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203af20;
      t0 = 0x19;
      t1 = t25;
      goto L_0x10000120;
    }
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203af20;
    t0 = 0x8;
    t1 = t25;
    goto L_0x10000120;
  }
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203af20;
  t0 = 0x18f2dc;
  t1 = 0x0;
  goto L_0x10000120;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a640;
  // b7 @0x10000060
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e2dc(__entry_x26, __entry_x27, 0x17784, /*undef*/0x0, /*undef*/0x0, 0x17a1f4, t27);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a660;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203a660;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t29 == 0x0) {
    // b11 @0x100000a0
    // b14 @0x100000d0
    t31 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t32 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t31))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t32;
    // b17 @0x10000100
    if (t32 != 0x0) {
      goto L_0x10000140;
    }
    // b20 @0x10000130
    // b25 @0x10000180
    t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint32_t*)((uint32_t*)((t36 - 0x8)))) = (uint32_t)(t31);
    // b29 @0x100001c0
    // b35 @0x10000220
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((t36 - 0xb8)))) = 0xec134f4230d50d3c;
    // b44 @0x100002b0
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xfe8594f500000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xfe8594f5961aa2b4;
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((t36 - 0xb0)))) = 0xfe8594f5961aa2b4;
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36 - 0xb8;
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t36 - 0x8;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a790;
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203a790;
    t68 = sub_161474(__entry_x28, __entry_x27, 0xc, 0x9, 0x11, 0x18c870, t36, 0x1e);
    if (t68 != 0x0) {
      // b71 @0x10000460
      t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t68)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t68;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %646 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%644)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a7b0;
      // b26 @0x10000190
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t37 = sub_16e2dc(__entry_x26, __entry_x27, 0x17784, /*undef*/0x0, 0x13, t32, 0x6203a660);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t37;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a7d0;
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203a7d0;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t41 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t41 == 0x0) {
        goto L_0x10000230;
      } else {
        t3 = t41;
        goto L_0x10000240;
      }
    }
    // b70 @0x10000450
    // b74 @0x10000490
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t71;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a7b0;
    // b79 @0x100004e0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t73 = sub_16e2dc(__entry_x26, __entry_x27, 0x17784, /*undef*/0x0, 0x8, /*undef*/0x0, t71, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t73;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a7d0;
    // b82 @0x10000510
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203a7d0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t78 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t78 != 0x0) {
      t3 = t78;
      goto L_0x10000240;
    }
    goto L_0x10000230;
  }
  // b12 @0x100000b0
  t30 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t29)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t29;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %151 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%149)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
  // b37 @0x10000240
  t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t3))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t3;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %316 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%314)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
  // b36 @0x10000230
  // b41 @0x10000280
  t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t46 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t45))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t46;
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8)))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t45;
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t45;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if (t64 != 0x0) {
    // b59 @0x100003a0
    // b63 @0x100003e0
    t66 = (*(uint32_t*)((uint32_t*)((t64 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t66;
    // b67 @0x10000420
    // b72 @0x10000470
    if (t66 == 0x0) {
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203af20;
      t4 = 0x18f2dc;
      t5 = 0x0;
      goto L_0x100003f0;
    }
    // b75 @0x100004a0
    // b80 @0x100004f0
    t74 = (*(uint64_t*)((uint64_t*)((t64 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74;
    // b83 @0x10000520
    if (t74 != 0x0) {
      // b86 @0x10000550
      // b90 @0x10000590
      if (t46 != 0x0) {
        // b92 @0x100005b0
        // b95 @0x100005e0
        t82 = (*(uint32_t*)((uint32_t*)((t64 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t82;
        // b98 @0x10000610
        if (t82 == 0x0) {
          // b101 @0x10000640
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a940;
          // b105 @0x10000680
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203a940;
          t85 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x1732a4, 0x1d, 0x19, t45, t45);
          if (t85 != 0x0) {
            t6 = t85;
            goto L_0x100004d0;
          }
          goto L_0x100004c0;
        }
        // b102 @0x10000650
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203af20;
        t4 = 0x19;
        t5 = t45;
        goto L_0x100003f0;
      }
      // b93 @0x100005c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203af20;
      t4 = 0x19;
      t5 = t45;
      goto L_0x100003f0;
    }
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203af20;
    t4 = 0x8;
    t5 = t45;
    goto L_0x100003f0;
  }
  // b60 @0x100003b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203af20;
  t4 = 0x19;
  t5 = 0x6203a7d0;
L_0x100003f0:
  // b64 @0x100003f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203af20;
  t67 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t45, t4, t5, t45);
  if (t67 == 0x0) {
    goto L_0x10000160;
  } else {
    t2 = t67;
  }
  goto L_0x10000170;
L_0x100004d0:
  // b78 @0x100004d0
  t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t6))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t6;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %678 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%676)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004c0:
  // b77 @0x100004c0
  // b81 @0x10000500
  t75 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t75 | t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t77 != 0x0) {
    // b84 @0x10000530
    // b88 @0x10000570
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t80 = (*(uint32_t*)((uint32_t*)((t79 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t80;
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t75 | t77;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
    // b94 @0x100005d0
    if (t80 != 0x0) {
      // b96 @0x100005f0
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t79 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a9e0;
      // b103 @0x10000660
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203a9e0;
      t84 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x1c, 0x0, 0xb8, t75 | t77, t77);
      if (t84 != 0x0) {
        // b107 @0x100006a0
        t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t84)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t84;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %879 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%877)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b106 @0x10000690
      // b109 @0x100006c0
      t88 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      // b111 @0x100006e0
      t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      t103 = (*(uint64_t*)((uint64_t*)((t102 + t88))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t103;
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint32_t*)((uint32_t*)((t102 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203aa20;
      // b115 @0x10000720
      t105 = sub_16e220(__entry_x27, t88, 0x8, 0x170cd4, 0x12, t103, 0x48, 0x9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203aa20;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001150;
      goto L_0x100006d0;
    }
    // b97 @0x10000600
    // b100 @0x10000630
    t83 = (*(uint64_t*)((uint64_t*)(((t75 | t77) + t75))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t83;
    // b104 @0x10000670
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint32_t*)((uint32_t*)(((t75 | t77) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203aa20;
    // b108 @0x100006b0
    t87 = sub_16e220(__entry_x27, t75, 0x8, 0x170cd4, 0x12, t83, 0x48, 0x9);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203aa20;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001150;
L_0x100006d0:
    // b110 @0x100006d0
    _cse9 = __entry_x25 + 0x70;
    t89 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t89 - 0x80;
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t89))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t89 + 0x8)))) = t90;
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t89 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t89 + 0x18)))) = t91;
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t89 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t89 + 0x28)))) = t92;
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t89 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t89 + 0x38)))) = t93;
    _cse10 = __entry_x25 + 0xc8;
    t94 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t89 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t89 + 0x48)))) = t94;
    _cse12 = __entry_x25 + 0xd8;
    t95 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t89 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t89 + 0x58)))) = t95;
    _cse14 = __entry_x25 + 0xe8;
    t96 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t89 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t89 + 0x68)))) = t96;
    _cse16 = __entry_x25 + 0xf8;
    t97 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t89 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t89 + 0x78)))) = t97;
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t99;
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t100;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t89;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6203aa20;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t101 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    // b114 @0x10000710
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t104) != 0x0) {
      // b116 @0x10000730
      // b118 @0x10000750
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)((uint32_t)(t104)) & 0xffffffff;
      // b120 @0x10000770
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620011b0;
      // b122 @0x10000790
      t123 = sub_16e2dc(__entry_x26, __entry_x27, 0x15a1c, 0x19, 0x0, 0x0, 0x180ec0, 0x180ec0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t123;
      goto L_0x100007a0;
    }
    goto L_0x10000740;
  }
  // b85 @0x10000540
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203af20;
  // b89 @0x10000580
  _cse19 = t75 | t76;
  _cse18 = t75 | _cse19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203af20;
  t81 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t75, 0x19, 0x6203a940, _cse18);
  if (t81 == 0x0) {
    goto L_0x10000160;
  } else {
    t2 = t81;
  }
L_0x10000170:
  // b24 @0x10000170
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t2))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t2;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %233 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%231)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203af40;
  // b28 @0x100001b0
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse20 = t38 | t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203af40;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t38, /*undef*/0x0, 0x223, _cse20);
  if (t40 == 0x0) {
    // b33 @0x10000200
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203af70;
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203af70;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t47 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x1e, /*undef*/0x0, 0xfffffffffffffff8, 0x1ea);
    if (t47 == 0x0) {
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203af80;
      // b53 @0x10000340
      _cse21 = __entry_x25 + 0xf0;
      t49 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xc8;
      t50 = (*(uint64_t*)((uint64_t*)(_cse22)));
      _cse23 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t50;
      _cse24 = __entry_x25 + 0xd8;
      t51 = (*(uint64_t*)((uint64_t*)(_cse24)));
      _cse25 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t51;
      _cse26 = __entry_x25 + 0xe8;
      t52 = (*(uint64_t*)((uint64_t*)(_cse26)));
      _cse27 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t52;
      _cse28 = __entry_x25 + 0xf8;
      t53 = (*(uint64_t*)((uint64_t*)(_cse28)));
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
      (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t49 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = t58;
      t59 = (*(uint64_t*)((uint64_t*)((t49 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t49 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t59;
      t60 = (*(uint64_t*)((uint64_t*)((t49 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t49 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = t60;
      t61 = (*(uint64_t*)((uint64_t*)((t49 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t49 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t61;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t49;
      /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t62 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6203af70);
      _cse29 = t53 + 0x10;
      t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %526 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%524)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b49 @0x10000300
    t48 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t47)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t47;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %398 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%396)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b34 @0x10000210
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t40)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t40;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %290 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%288)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000740:
  // b117 @0x10000740
  t7 = 0x221;
  t8 = 0x11;
  t9 = 0x0;
  t10 = 0x180ec0;
L_0x10000760:
  // b119 @0x10000760
  t106 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001290;
  // b121 @0x10000780
  _cse30 = __entry_x25 + 0xf0;
  t108 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xc8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t106 | t107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t109;
  _cse32 = __entry_x25 + 0xd8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t110;
  _cse33 = __entry_x25 + 0xe8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t111;
  _cse35 = __entry_x25 + 0xf8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t108 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t108 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t108 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t108 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t108 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t108 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t108 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t108 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t108 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t108 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t120;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t108;
  t121 = sub_16e25c(__entry_x27, t7, 0x0, t8, t9, 0x179d00, t107, t10);
  _cse36 = t112 + 0x10;
  t122 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1104 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1102)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100007a0:
    // b123 @0x100007a0
    t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t125 = (*(uint8_t*)((uint8_t*)((t124 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b124 @0x100007b0
    t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t126 & 0xff;
    // b125 @0x100007c0
    // b126 @0x100007d0
    // b127 @0x100007e0
    t127 = (*(uint64_t*)((uint64_t*)((t123 + (((t126 & 0xff) ^ (uint64_t)(t125)) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t127;
    // b128 @0x100007f0
    // b129 @0x10000800
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t127 ^ (t126 >> 0x8);
    // b130 @0x10000810
    _cse37 = __entry_x25 + 0xc8;
    t128 = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t128 - 0x1;
    // b131 @0x10000820
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t124 + 0x1;
    // b132 @0x10000830
    if ((t128 - 0x1) == 0x0) {
      // b133 @0x10000840
      t7 = ((t126 & 0xff) ^ (uint64_t)(t125)) << 0x3;
      t8 = t124;
      t9 = 0x1;
      t10 = 0x2a0;
      goto L_0x10000760;
    } else {
      // b134 @0x10000850
      continue;
    }
  }
}
