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
  uint64_t t0, t1, t2, t5, t6, t7, t9, t10, t11, t12, t13, t14;
  uint64_t t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t37, t38, t39;
  uint64_t t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t72, t73, t74, t75, t76, t77;
  uint64_t t78, t79, t80, t81, t82, t83, t84, t86, t88, t89, t90, t91;
  uint64_t t92, t93, t94, t95, t96, t97, t98, t99, t100, t101, t102, t103;
  uint64_t t104, t105, t106, t107, t108, t109, t110, t111, t112, t113, t114, t115;
  uint64_t t116, t117, t118, t119, t120, t121, t122, t123, t124, t125, t126, t127;
  uint64_t t128, t129, t130, t131, t133, t134, t135, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint16_t* t3, t4, t8;
  uint32_t t36, t70, t71, t85, t87;
  uint8_t t132;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t13 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t13 - 0x180;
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
  t25 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffe80);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203afa0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e2dc(__entry_x26, __entry_x27, 0x1777c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t26;
  // b2 @0x10000010
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t28 = (*(uint64_t*)((uint64_t*)((t26 + t27))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t28;
  // b3 @0x10000020
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t27 | t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t30 - 0x20)))) = t27;
  // b4 @0x10000030
  if (t28 == 0x0) {
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t27;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t27;
  if ((t27 | t29) == 0x0) {
    // b16 @0x100000f0
    t0 = t27;
    t1 = 0xffffffffffffffe0;
    t2 = 0x0;
L_0x10000120:
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t30 - 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ba40;
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203ba40;
    t37 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x1e, t0, 0xffffffffffffffe0, t1, t2);
    if (t37 == 0x0) {
      goto L_0x100001a0;
    } else {
      t3 = t37;
      goto L_0x100001b0;
    }
  }
  // b15 @0x100000e0
  // b18 @0x10000110
  t36 = (*(uint32_t*)((uint32_t*)(((t27 | t29) + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t36;
  // b22 @0x10000150
  // b26 @0x10000190
  if (t36 != 0x0) {
    // b31 @0x100001e0
    // b37 @0x10000240
    t46 = (*(uint64_t*)((uint64_t*)(((t27 | t29) + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t46;
    // b42 @0x10000290
    if (t46 != 0x0) {
      // b46 @0x100002d0
      // b52 @0x10000330
      if (t28 != 0x0) {
        // b56 @0x10000370
        // b61 @0x100003c0
        t70 = (*(uint32_t*)((uint32_t*)(((t27 | t29) + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t70;
        // b65 @0x10000400
        if (t70 == 0x0) {
          // b69 @0x10000440
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203b300;
          // b74 @0x10000490
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203b300;
          t75 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x1732a4, 0x2, 0x1b, t27, t27);
          if (t75 != 0x0) {
            t8 = t75;
            goto L_0x100004e0;
          }
          goto L_0x100004d0;
        }
        // b70 @0x10000450
        t0 = 0x2;
        t1 = t27;
        t2 = t27;
        goto L_0x10000120;
      }
      // b57 @0x10000380
      t0 = t27;
      t1 = t27;
      t2 = 0x0;
      goto L_0x10000120;
    }
    // b47 @0x100002e0
    t0 = 0x0;
    t1 = t27;
    t2 = 0x0;
    goto L_0x10000120;
  }
  // b32 @0x100001f0
  t0 = 0x0;
  t1 = 0x0;
  t2 = 0x9;
  goto L_0x10000120;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203b010;
  // b7 @0x10000060
  t31 = sub_16e2dc(__entry_x26, __entry_x27, 0x17784, 0x0, t29, 0x17a1f4, 0xffffffffffffffe0, 0x18d4a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203b030;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203b030;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t32 == 0x0) {
    // b11 @0x100000a0
    // b14 @0x100000d0
    t34 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t35 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t34))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t35;
    // b17 @0x10000100
    if (t35 != 0x0) {
      goto L_0x10000140;
    }
    // b20 @0x10000130
    // b24 @0x10000170
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint32_t*)((uint32_t*)((t38 - 0x4)))) = (uint32_t)(t34);
    // b29 @0x100001c0
    // b34 @0x10000210
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((t38 - 0x18)))) = 0xec134f4230d50d3c;
    // b44 @0x100002b0
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xfe8594f500000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xfe8594f5961aa2b4;
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((t38 - 0x10)))) = 0xfe8594f5961aa2b4;
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38 - 0x18;
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t38 - 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203b160;
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203b160;
    t72 = sub_161474(__entry_x28, __entry_x27, 0xc, 0x9, 0x11, 0x18c870, t38, 0x1e);
    if (t72 != 0x0) {
      // b72 @0x10000470
      t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t72)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t72;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %629 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%627)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203b180;
      // b25 @0x10000180
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x17784, /*undef*/0x0, 0x13, t35, 0x6203b030);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203b1a0;
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203b1a0;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t41 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t41 == 0x0) {
        goto L_0x10000220;
      } else {
        t4 = t41;
        goto L_0x10000230;
      }
    }
    // b71 @0x10000460
    // b75 @0x100004a0
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t76;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203b180;
    // b80 @0x100004f0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x17784, /*undef*/0x0, 0x8, /*undef*/0x0, t76, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t78;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203b1a0;
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203b1a0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t83 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t83 != 0x0) {
      t4 = t83;
      goto L_0x10000230;
    }
    goto L_0x10000220;
  }
  // b12 @0x100000b0
  t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t32)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t32;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %152 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%150)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
  // b36 @0x10000230
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t4))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t4;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %300 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%298)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000220:
  // b35 @0x10000220
  // b41 @0x10000280
  t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t49 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t49;
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t48;
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t48;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  if (t69 != 0x0) {
    // b59 @0x100003a0
    // b63 @0x100003e0
    t71 = (*(uint32_t*)((uint32_t*)((t69 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t71;
    // b67 @0x10000420
    // b73 @0x10000480
    if (t71 == 0x0) {
      // b77 @0x100004c0
      t5 = 0x0;
      t6 = 0x0;
      t7 = 0x9;
      goto L_0x100003f0;
    }
    // b76 @0x100004b0
    // b81 @0x10000500
    t79 = (*(uint64_t*)((uint64_t*)((t69 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79;
    // b84 @0x10000530
    if (t79 != 0x0) {
      // b87 @0x10000560
      // b91 @0x100005a0
      if (t49 != 0x0) {
        // b94 @0x100005d0
        // b97 @0x10000600
        t87 = (*(uint32_t*)((uint32_t*)((t69 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t87;
        // b100 @0x10000630
        if (t87 == 0x0) {
          // b103 @0x10000660
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203b300;
          // b107 @0x100006a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203b300;
          t89 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x1732a4, 0x2, 0x1b, t48, t48);
          if (t89 != 0x0) {
            t8 = t89;
            goto L_0x100004e0;
          }
          goto L_0x100004d0;
        }
        // b104 @0x10000670
        t5 = 0x2;
        t6 = t48;
        t7 = t48;
        goto L_0x100003f0;
      }
      // b95 @0x100005e0
      t5 = t48;
      t6 = t48;
      t7 = 0x0;
      goto L_0x100003f0;
    }
    // b88 @0x10000570
    t5 = 0x0;
    t6 = t48;
    t7 = 0x0;
    goto L_0x100003f0;
  }
  // b60 @0x100003b0
  t5 = t48;
  t6 = 0x6203b1a0;
  t7 = 0x0;
L_0x100003f0:
  // b64 @0x100003f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ba40;
  // b68 @0x10000430
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203ba40;
  t73 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x1e, t5, 0xffffffffffffffe0, t6, t7);
  if (t73 == 0x0) {
    goto L_0x100001a0;
  } else {
    t3 = t73;
  }
  goto L_0x100001b0;
L_0x100004e0:
  // b79 @0x100004e0
  t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t8))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t8;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %661 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%659)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004d0:
  // b78 @0x100004d0
  // b82 @0x10000510
  t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t80 | t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t82 != 0x0) {
    // b85 @0x10000540
    // b89 @0x10000580
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t85 = (*(uint32_t*)((uint32_t*)((t84 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t85;
    // b92 @0x100005b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t80 | t82;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
    // b96 @0x100005f0
    if (t85 != 0x0) {
      // b98 @0x10000610
      // b101 @0x10000640
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t84 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203b3a0;
      // b105 @0x10000680
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203b3a0;
      t88 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x1d, 0x0, 0xb8, t80 | t82, t82);
      if (t88 != 0x0) {
        // b109 @0x100006c0
        t90 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t88)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t88;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %856 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%854)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b108 @0x100006b0
      // b111 @0x100006e0
      t92 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t92 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      // b113 @0x10000700
      // b115 @0x10000720
      // b117 @0x10000740
      t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t93 - 0x30)))) = 0x6d8026ff19d29b45;
      // b119 @0x10000760
      // b121 @0x10000780
      // b123 @0x100007a0
      (*(uint64_t*)((uint64_t*)((t93 - 0x28)))) = 0x2ae3ab13e5008827;
      // b125 @0x100007c0
      // b127 @0x100007e0
      (*(uint64_t*)((uint64_t*)((t93 - 0x50)))) = t93 - 0x20;
      // b129 @0x10000800
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8;
      // b131 @0x10000820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x800400000008;
      // b133 @0x10000840
      (*(uint64_t*)((uint64_t*)((t93 - 0x40)))) = 0x800400000008;
      // b135 @0x10000860
      t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      t110 = (*(uint64_t*)((uint64_t*)((t109 + t92))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t110;
      // b137 @0x10000880
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint32_t*)((uint32_t*)((t109 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203b520;
      // b139 @0x100008a0
      t112 = sub_16e220(__entry_x27, t92, 0x8, 0x170cd4, 0x12, t110, 0x48, 0x9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203b520;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001150;
      goto L_0x10000850;
    }
    // b99 @0x10000620
    // b102 @0x10000650
    // b106 @0x10000690
    // b110 @0x100006d0
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t91 - 0x30)))) = 0x6d8026ff19d29b45;
    // b112 @0x100006f0
    // b114 @0x10000710
    // b116 @0x10000730
    (*(uint64_t*)((uint64_t*)((t91 - 0x28)))) = 0x2ae3ab13e5008827;
    // b118 @0x10000750
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((t91 - 0x50)))) = t91 - 0x20;
    // b122 @0x10000790
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8;
    // b124 @0x100007b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x800400000008;
    // b126 @0x100007d0
    (*(uint64_t*)((uint64_t*)((t91 - 0x40)))) = 0x800400000008;
    // b128 @0x100007f0
    t94 = (*(uint64_t*)((uint64_t*)(((t80 | t82) + t80))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t94;
    // b130 @0x10000810
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint32_t*)((uint32_t*)(((t80 | t82) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203b520;
    // b132 @0x10000830
    t95 = sub_16e220(__entry_x27, t80, 0x8, 0x170cd4, 0x12, t94, 0x48, 0x9);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203b520;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001150;
L_0x10000850:
    // b134 @0x10000850
    _cse9 = __entry_x25 + 0x70;
    t96 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t96 - 0x80;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t96))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t96 + 0x8)))) = t97;
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t96 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t96 + 0x18)))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t96 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t96 + 0x28)))) = t99;
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t96 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t96 + 0x38)))) = t100;
    _cse10 = __entry_x25 + 0xc8;
    t101 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t96 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t96 + 0x48)))) = t101;
    _cse12 = __entry_x25 + 0xd8;
    t102 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t96 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t96 + 0x58)))) = t102;
    _cse14 = __entry_x25 + 0xe8;
    t103 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t96 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t96 + 0x68)))) = t103;
    _cse16 = __entry_x25 + 0xf8;
    t104 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t96 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t96 + 0x78)))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t105;
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t106;
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t107;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t96;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6203b520;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t108 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b136 @0x10000870
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    // b138 @0x10000890
    t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t111) != 0x0) {
      // b140 @0x100008b0
      // b142 @0x100008d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)((uint32_t)(t111)) & 0xffffffff;
      // b144 @0x100008f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620011b0;
      // b146 @0x10000910
      t130 = sub_16e2dc(__entry_x26, __entry_x27, 0x15a1c, 0x19, 0x0, 0x0, 0x180ec0, 0x180ec0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t130;
      goto L_0x10000920;
    }
    goto L_0x100008c0;
  }
  // b86 @0x10000550
  // b90 @0x10000590
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ba40;
  // b93 @0x100005c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203ba40;
  t86 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x1e, t80 | t81, 0xffffffffffffffe0, 0x6203b300, 0x0);
  if (t86 == 0x0) {
    goto L_0x100001a0;
  } else {
    t3 = t86;
  }
L_0x100001b0:
  // b28 @0x100001b0
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t3))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t3;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %244 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%242)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001a0:
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ba50;
  // b33 @0x10000200
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse18 = t42 | t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203ba50;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t42, /*undef*/0x0, 0x6203ba40, _cse18);
  if (t44 == 0x0) {
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ba70;
    // b43 @0x100002a0
    t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse19 = t50 | t51;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203ba70;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t52 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t50, /*undef*/0x0, 0x223, _cse19);
    if (t52 == 0x0) {
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ba90;
      // b53 @0x10000340
      _cse20 = __entry_x25 + 0xf0;
      t54 = (*(uint64_t*)((uint64_t*)(_cse20)));
      _cse21 = __entry_x25 + 0xc8;
      t55 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t55;
      _cse23 = __entry_x25 + 0xd8;
      t56 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t56;
      _cse25 = __entry_x25 + 0xe8;
      t57 = (*(uint64_t*)((uint64_t*)(_cse25)));
      _cse26 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t57;
      _cse27 = __entry_x25 + 0xf8;
      t58 = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t58;
      t59 = (*(uint64_t*)((uint64_t*)((t54 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t54)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t59;
      t60 = (*(uint64_t*)((uint64_t*)((t54 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t60;
      t61 = (*(uint64_t*)((uint64_t*)((t54 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t61;
      t62 = (*(uint64_t*)((uint64_t*)((t54 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t62;
      t63 = (*(uint64_t*)((uint64_t*)((t54 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t54 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t63;
      t64 = (*(uint64_t*)((uint64_t*)((t54 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t54 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t64;
      t65 = (*(uint64_t*)((uint64_t*)((t54 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t54 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t65;
      t66 = (*(uint64_t*)((uint64_t*)((t54 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t54 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t66;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t54;
      /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t67 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
      _cse28 = t58 + 0x10;
      t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %516 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%514)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b49 @0x10000300
    t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t52)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t52;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %388 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%386)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b39 @0x10000260
  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t44;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %331 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%329)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008c0:
  // b141 @0x100008c0
  t9 = 0x221;
  t10 = 0x11;
  t11 = 0x0;
  t12 = 0x180ec0;
L_0x100008e0:
  // b143 @0x100008e0
  t113 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001290;
  // b145 @0x10000900
  _cse29 = __entry_x25 + 0xf0;
  t115 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t113 | t114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t116;
  _cse31 = __entry_x25 + 0xd8;
  t117 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t117;
  _cse32 = __entry_x25 + 0xe8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t118;
  _cse34 = __entry_x25 + 0xf8;
  t119 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t115 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t115 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t115 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t115 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t115 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t115 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t115 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t115 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t115 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t115 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t127;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t115;
  t128 = sub_16e25c(__entry_x27, t9, 0x0, t10, t11, 0x179d00, t114, t12);
  _cse35 = t119 + 0x10;
  t129 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1256 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1254)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000920:
    // b147 @0x10000920
    t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t132 = (*(uint8_t*)((uint8_t*)((t131 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b148 @0x10000930
    t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t133 & 0xff;
    // b149 @0x10000940
    // b150 @0x10000950
    // b151 @0x10000960
    t134 = (*(uint64_t*)((uint64_t*)((t130 + (((t133 & 0xff) ^ (uint64_t)(t132)) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t134;
    // b152 @0x10000970
    // b153 @0x10000980
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t134 ^ (t133 >> 0x8);
    // b154 @0x10000990
    _cse36 = __entry_x25 + 0xc8;
    t135 = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t135 - 0x1;
    // b155 @0x100009a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t131 + 0x1;
    // b156 @0x100009b0
    if ((t135 - 0x1) == 0x0) {
      // b157 @0x100009c0
      t9 = ((t133 & 0xff) ^ (uint64_t)(t132)) << 0x3;
      t10 = t131;
      t11 = 0x1;
      t12 = 0x2a0;
      goto L_0x100008e0;
    } else {
      // b158 @0x100009d0
      continue;
    }
  }
}
