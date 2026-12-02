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
  uint16_t* t0, t1;
  uint64_t t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145;
  uint64_t t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157;
  uint64_t t158, t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169;
  uint64_t t170, t171, t172, t173, t174, t175, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse35, _cse36, _cse37, _cse39, _cse41, _cse40, _cse43, _cse44, _cse46;
  uint64_t _cse47, _cse49, _cse51, _cse50, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60;
  uint64_t _cse62, _cse61, _cse64, _cse63, _cse66, _cse65, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72;
  uint64_t _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84;
  uint64_t _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96;
  uint64_t _cse97, _cse98, _cse101, _cse100, _cse99, _cse102;
  uint8_t _cse33, _cse34;
  uint32_t _cse38, _cse42, _cse45, _cse48, _cse52;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0x140;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t9))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x8)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x18)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x28)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x38)))) = t13;
  _cse1 = __entry_x25 + 0xc8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x48)))) = t14;
  _cse3 = __entry_x25 + 0xd8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x58)))) = t15;
  _cse5 = __entry_x25 + 0xe8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x68)))) = t16;
  _cse7 = __entry_x25 + 0xf8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x78)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t9;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffec0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038f60;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e2dc(__entry_x26, __entry_x27, 0x1777c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t22;
  // b2 @0x10000010
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t24 = (*(uint64_t*)((uint64_t*)((t22 + t23))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
  // b3 @0x10000020
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t25 - 0x20)))) = t23;
  // b4 @0x10000030
  if (t24 == 0x0) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  // b9 @0x10000080
  // b11 @0x100000a0
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((t25 - 0x30)))) = 0x12a7d9df647b8b56;
  // b16 @0x100000f0
  // b18 @0x10000110
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((t25 - 0x28)))) = 0xdecea79b570e8a90;
  // b24 @0x10000170
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((t25 - 0x50)))) = t25 - 0x20;
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x8;
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x800400000008;
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((t25 - 0x40)))) = 0x800400000008;
  (*(uint64_t*)((uint64_t*)((t25 - 0x70)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x800000000008;
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((t25 - 0x60)))) = 0x800000000008;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62039330;
  // b49 @0x10000300
  t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x171b8, 0x21b, 0x800000000000, 0x186c7c, t25, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t39;
  // b54 @0x10000350
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t41 - 0x30;
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t41 - 0x50;
  // b64 @0x100003f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
  // b68 @0x10000430
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t41 - 0x70;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62039390;
  // b72 @0x10000470
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62039390;
  t74 = sub_161474(__entry_x28, __entry_x27, 0xd, 0xc, 0x11, 0x18c870);
  if (t74 == 0x0) {
    goto L_0x100004c0;
  } else {
    t1 = t74;
  }
  goto L_0x100004d0;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038fd0;
  // b8 @0x10000070
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e2dc(__entry_x26, __entry_x27, 0x17784, 0x3, /*undef*/0x0, 0x8, t25, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038ff0;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62038ff0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t27 == 0x0) {
    // b12 @0x100000b0
    // b15 @0x100000e0
    t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t30 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t29))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t30;
    // b17 @0x10000100
    if (t30 != 0x0) {
      goto L_0x10000130;
    }
    // b19 @0x10000120
    // b22 @0x10000150
    t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint32_t*)((uint32_t*)((t31 - 0x4)))) = (uint32_t)(t29);
    // b25 @0x10000180
    // b28 @0x100001b0
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((t31 - 0x18)))) = 0xec134f4230d50d3c;
    // b35 @0x10000220
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xfe8594f500000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xfe8594f5961aa2b4;
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((t31 - 0x10)))) = 0xfe8594f5961aa2b4;
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t31 - 0x18;
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t31 - 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62039120;
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62039120;
    t42 = sub_161474(__entry_x28, __entry_x27, 0xc, 0x9, 0x11, 0x18c870, t31, 0x1e);
    if (t42 != 0x0) {
      // b61 @0x100003c0
      t57 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t42)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t42;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %537 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%535)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000130:
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62039140;
      // b23 @0x10000160
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t32 = sub_16e2dc(__entry_x26, __entry_x27, 0x17784, /*undef*/0x0, 0x13, t30, 0x62038ff0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t32;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62039160;
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62039160;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t33 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t33 == 0x0) {
        goto L_0x100001c0;
      } else {
        t0 = t33;
        goto L_0x100001d0;
      }
    }
    // b60 @0x100003b0
    // b65 @0x10000400
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t71;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62039140;
    // b69 @0x10000440
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t72 = sub_16e2dc(__entry_x26, __entry_x27, 0x17784, /*undef*/0x0, 0x8, /*undef*/0x0, t71, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t72;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62039160;
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62039160;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t75 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t75 != 0x0) {
      t0 = t75;
      goto L_0x100001d0;
    }
    goto L_0x100001c0;
  }
  // b13 @0x100000c0
  t28 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t27;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %146 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%144)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001d0:
  // b30 @0x100001d0
  t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %254 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%252)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
  // b29 @0x100001c0
  // b33 @0x10000200
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t36 = (*(uint64_t*)((uint64_t*)((t35 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36;
  // b36 @0x10000230
  if (t36 != 0x0) {
    // b39 @0x10000260
    // b43 @0x100002a0
    // b47 @0x100002e0
    // b51 @0x10000320
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t40 - 0x30)))) = 0x12a7d9df647b8b56;
    // b56 @0x10000370
    // b62 @0x100003d0
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((t40 - 0x28)))) = 0xdecea79b570e8a90;
    // b70 @0x10000450
    // b74 @0x10000490
    (*(uint64_t*)((uint64_t*)((t40 - 0x50)))) = t40 - 0x20;
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x8;
    // b82 @0x10000510
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x800400000008;
    // b86 @0x10000550
    (*(uint64_t*)((uint64_t*)((t40 - 0x40)))) = 0x800400000008;
    (*(uint64_t*)((uint64_t*)((t40 - 0x70)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x800000000008;
    // b96 @0x100005f0
    (*(uint64_t*)((uint64_t*)((t40 - 0x60)))) = 0x800000000008;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62039330;
    // b102 @0x10000650
    t99 = sub_16e2dc(__entry_x26, __entry_x27, 0x171b8, 0x21b, 0x800000000000, 0x186c7c, t40, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t99;
    // b107 @0x100006a0
    t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t117 - 0x30;
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t117 - 0x50;
    // b113 @0x10000700
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    // b117 @0x10000740
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t117 - 0x70;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62039390;
    // b121 @0x10000780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62039390;
    t153 = sub_161474(__entry_x28, __entry_x27, 0xd, 0xc, 0x11, 0x18c870);
    if (t153 == 0x0) {
      goto L_0x100004c0;
    } else {
      t1 = t153;
    }
    goto L_0x100004d0;
  }
  // b40 @0x10000270
  // b44 @0x100002b0
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t38 = (*(uint64_t*)((uint64_t*)((t37 - 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t38;
  // b48 @0x100002f0
  if (t38 != 0x0) {
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62039500;
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t35;
    _cse9 = __entry_x25 + 0xd8;
    t44 = (*(uint64_t*)((uint64_t*)(_cse9)));
    _cse10 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t44;
    _cse11 = __entry_x25 + 0xe8;
    t45 = (*(uint64_t*)((uint64_t*)(_cse11)));
    _cse12 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t45;
    _cse13 = __entry_x25 + 0xf8;
    t46 = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((t37 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t37)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((t37 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t48;
    t49 = (*(uint64_t*)((uint64_t*)((t37 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((t37 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((t37 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((t37 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t37 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((t37 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t37 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((t37 + 0x78))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t54;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t37;
    t55 = sub_16e25c(__entry_x27, t37, 0x18, 0x1e, 0x4, 0xffffffffffffffe0, 0x62039160);
    _cse14 = t46 + 0x10;
    t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %521 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%519)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620394e0;
  // b57 @0x10000380
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e220(__entry_x27, t37, 0x18, 0x1e, /*undef*/0x0, 0x170cd4, 0x62039160);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620394e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e980;
L_0x100003e0:
  // b63 @0x100003e0
  _cse15 = __entry_x25 + 0x70;
  t58 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t58 - 0xc0;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x18)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x28)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x38)))) = t62;
  _cse16 = __entry_x25 + 0xc8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x48)))) = t63;
  _cse18 = __entry_x25 + 0xd8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x58)))) = t64;
  _cse20 = __entry_x25 + 0xe8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x68)))) = t65;
  _cse22 = __entry_x25 + 0xf8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x78)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t69;
  (*(uint64_t*)((uint64_t*)(_cse23))) = t58;
  (*(uint64_t*)((uint64_t*)(_cse22))) = 0x620394e0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t70 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b67 @0x10000420
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xa0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e9a0;
  // b71 @0x10000460
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e9a0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t73 = sub_161474(__entry_x28, __entry_x27, 0x2c, /*undef*/0x0, /*undef*/0x0, 0xa0, /*undef*/0x0, 0x180ec0);
  if (t73 == 0x0) {
    // b75 @0x100004a0
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
    // b83 @0x10000520
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t78 != 0x0) {
      // b87 @0x10000560
      // b92 @0x100005b0
      t81 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81 | t78;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xa0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ea10;
      // b103 @0x10000660
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t100 = sub_16e220(__entry_x27, 0xa, 0x12, /*undef*/0x0, 0x206, 0xa0, t81 | t78, t78);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ea10;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
      // b108 @0x100006b0
      _cse24 = __entry_x25 + 0x70;
      t118 = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t118 - 0x80;
      t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t118))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t118 + 0x8)))) = t119;
      t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t118 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t118 + 0x18)))) = t120;
      t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t118 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t118 + 0x28)))) = t121;
      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t118 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t118 + 0x38)))) = t122;
      _cse25 = __entry_x25 + 0xc8;
      t123 = (*(uint64_t*)((uint64_t*)(_cse25)));
      _cse26 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t118 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((t118 + 0x48)))) = t123;
      _cse27 = __entry_x25 + 0xd8;
      t124 = (*(uint64_t*)((uint64_t*)(_cse27)));
      _cse28 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t118 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)((t118 + 0x58)))) = t124;
      _cse29 = __entry_x25 + 0xe8;
      t125 = (*(uint64_t*)((uint64_t*)(_cse29)));
      _cse30 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t118 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)((t118 + 0x68)))) = t125;
      _cse31 = __entry_x25 + 0xf8;
      t126 = (*(uint64_t*)((uint64_t*)(_cse31)));
      _cse32 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t118 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)((t118 + 0x78)))) = t126;
      t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t127;
      t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t128;
      t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t129;
      (*(uint64_t*)((uint64_t*)(_cse32))) = t118;
      (*(uint64_t*)((uint64_t*)(_cse31))) = 0x6201ea10;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t130 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b111 @0x100006e0
      t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t132 == 0x0) {
        goto L_0x10000720;
      }
      // b114 @0x10000710
      // b118 @0x10000750
      t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t136 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t135 + t136)))) = (uint8_t)(t137);
      // b122 @0x10000790
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132 + t135;
      // b124 @0x100007b0
      (*(uint8_t*)((uint8_t*)(((t132 + t135) - 0x1)))) = (uint8_t)(t137);
      // b126 @0x100007d0
      if (0x3 <= t132) {
        // b128 @0x100007f0
        // b132 @0x10000830
        _cse33 = (uint8_t)(t137);
        (*(uint8_t*)((uint8_t*)((t135 + 0x1)))) = _cse33;
        (*(uint8_t*)((uint8_t*)((t135 + 0x2)))) = _cse33;
        (*(uint8_t*)((uint8_t*)(((t132 + t135) - 0x2)))) = _cse33;
        // b134 @0x10000850
        (*(uint8_t*)((uint8_t*)(((t132 + t135) - 0x3)))) = (uint8_t)(t137);
        // b136 @0x10000870
        if (0x7 <= t132) {
          // b139 @0x100008a0
          // b143 @0x100008e0
          _cse34 = (uint8_t)(t137);
          (*(uint8_t*)((uint8_t*)((t135 + 0x3)))) = _cse34;
          (*(uint8_t*)((uint8_t*)(((t132 + t135) - 0x4)))) = _cse34;
          // b144 @0x100008f0
          if (0x9 <= t132) {
            // b145 @0x10000900
            // b147 @0x10000920
            // b148 @0x10000930
            // b149 @0x10000940
            // b150 @0x10000950
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t135 + (-t135 & 0x3);
            // b151 @0x10000960
            // b152 @0x10000970
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t132 - (-t135 & 0x3)) & 0xfffffffffffffffc;
            // b153 @0x10000980
            // b154 @0x10000990
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
            // b155 @0x100009a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t137 & 0xff) * 0x1010101;
            // b156 @0x100009b0
            (*(uint32_t*)((uint32_t*)((t135 + (-t135 & 0x3))))) = (uint32_t)(((t137 & 0xff) * 0x1010101));
            // b157 @0x100009c0
            _cse35 = -t135 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t135 + _cse35) + ((t132 - _cse35) & 0xfffffffffffffffc);
            // b158 @0x100009d0
            _cse36 = ((-(t135)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t135 + _cse36) + ((t132 - _cse36) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t137 & 0xff) * 0x1010101));
            // b159 @0x100009e0
            if (0x9 <= ((t132 - (-t135 & 0x3)) & 0xfffffffffffffffc)) {
              // b160 @0x100009f0
              // b162 @0x10000a10
              _cse37 = (t135 + ((-(t135)) & 0x3));
              _cse39 = (t137 & 0xff) * 0x1010101;
              _cse38 = (uint32_t)(_cse39);
              (*(uint32_t*)((uint32_t*)((_cse37 + 0x4)))) = _cse38;
              (*(uint32_t*)((uint32_t*)((_cse37 + 0x8)))) = _cse38;
              // b163 @0x10000a20
              _cse41 = ((-(t135)) & 0x3);
              _cse40 = ((t135 + _cse41) + ((t132 - _cse41) & 0xfffffffffffffffc));
              _cse43 = (t137 & 0xff) * 0x1010101;
              _cse42 = (uint32_t)(_cse43);
              (*(uint32_t*)((uint32_t*)((_cse40 - 0xc)))) = _cse42;
              (*(uint32_t*)((uint32_t*)((_cse40 - 0x8)))) = _cse42;
              // b164 @0x10000a30
              if (0x19 <= ((t132 - (-t135 & 0x3)) & 0xfffffffffffffffc)) {
                // b165 @0x10000a40
                // b167 @0x10000a60
                _cse44 = (t135 + ((-(t135)) & 0x3));
                _cse46 = (t137 & 0xff) * 0x1010101;
                _cse45 = (uint32_t)(_cse46);
                (*(uint32_t*)((uint32_t*)((_cse44 + 0xc)))) = _cse45;
                (*(uint32_t*)((uint32_t*)((_cse44 + 0x10)))) = _cse45;
                // b168 @0x10000a70
                _cse47 = (t135 + ((-(t135)) & 0x3));
                _cse49 = (t137 & 0xff) * 0x1010101;
                _cse48 = (uint32_t)(_cse49);
                (*(uint32_t*)((uint32_t*)((_cse47 + 0x14)))) = _cse48;
                (*(uint32_t*)((uint32_t*)((_cse47 + 0x18)))) = _cse48;
                // b169 @0x10000a80
                _cse51 = ((-(t135)) & 0x3);
                _cse50 = ((t135 + _cse51) + ((t132 - _cse51) & 0xfffffffffffffffc));
                _cse53 = (t137 & 0xff) * 0x1010101;
                _cse52 = (uint32_t)(_cse53);
                (*(uint32_t*)((uint32_t*)((_cse50 - 0x1c)))) = _cse52;
                (*(uint32_t*)((uint32_t*)((_cse50 - 0x18)))) = _cse52;
                // b170 @0x10000a90
                _cse54 = ((-(t135)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t135 + _cse54) + ((t132 - _cse54) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t137 & 0xff) * 0x1010101));
                // b171 @0x10000aa0
                // b172 @0x10000ab0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t135 + (-t135 & 0x3)) & 0x4) | 0x18;
                // b173 @0x10000ac0
                _cse55 = -t135 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t132 - _cse55) & 0xfffffffffffffffc) - (((t135 + _cse55) & 0x4) | 0x18);
                // b174 @0x10000ad0
                _cse56 = ((-(t135)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t135 + _cse56) + ((t132 - _cse56) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t137 & 0xff) * 0x1010101));
                // b175 @0x10000ae0
                _cse57 = -t135 & 0x3;
                if (0x20 <= (((t132 - _cse57) & 0xfffffffffffffffc) - (((t135 + _cse57) & 0x4) | 0x18))) {
                  // b176 @0x10000af0
                  // b178 @0x10000b10
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t137 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                  // b179 @0x10000b20
                  _cse58 = (uint64_t)((uint32_t)(((t137 & 0xff) * 0x1010101))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse58 << 0x20) | _cse58;
                  // b180 @0x10000b30
                  _cse59 = t135 + (-t135 & 0x3);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse59 + ((_cse59 & 0x4) | 0x18);
                  goto L_0x10000b40;
                }
                // b177 @0x10000b00
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                t2 = 0x17c8e0;
                _cse60 = -t135 & 0x3;
                t3 = ((t132 - _cse60) & 0xfffffffffffffffc) - (((t135 + _cse60) & 0x4) | 0x18);
                t4 = 0x20;
                t5 = 0x1b;
                t6 = 0xfffffffffffffff0;
                t7 = 0x17c008;
                t8 = 0x187594;
                goto L_0x10000760;
              }
              // b166 @0x10000a50
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t2 = 0x1c;
              _cse62 = -t135 & 0x3;
              _cse61 = (t132 - _cse62) & 0xfffffffffffffffc;
              t3 = _cse61;
              t4 = 0x19;
              t5 = 0xfffffffffffffff4;
              _cse64 = t135 + _cse62;
              _cse63 = _cse64 + _cse61;
              t6 = _cse63;
              t7 = _cse63;
              t8 = 0x187594;
              goto L_0x10000760;
            }
            // b161 @0x10000a00
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t2 = 0x17c8e0;
            _cse66 = -t135;
            _cse65 = _cse66 & 0x3;
            t3 = (t132 - _cse65) & 0xfffffffffffffffc;
            t4 = 0x9;
            t5 = 0x1010101;
            t6 = 0xfffffffffffffffc;
            t7 = _cse65;
            t8 = 0x187594;
            goto L_0x10000760;
          }
          // b146 @0x10000910
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t2 = 0x18;
          t3 = t132;
          t4 = 0x9;
          t5 = 0x19;
          t6 = t137;
          t7 = 0x1b;
          t8 = 0x187594;
          goto L_0x10000760;
        }
        // b140 @0x100008b0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t2 = 0x186208;
        t3 = t132;
        t4 = 0x7;
        t5 = t137;
        t6 = t137;
        t7 = 0x1b;
        t8 = 0x187594;
        goto L_0x10000760;
      }
      // b129 @0x10000800
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t2 = 0x0; /* t2: never set up on this edge */
      t3 = t132;
      t4 = 0x3;
      t5 = 0x19;
      t6 = 0x1a;
      t7 = 0x1b;
      t8 = 0x187594;
      goto L_0x10000760;
    }
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201edf0;
    // b93 @0x100005c0
    _cse67 = __entry_x25 + 0xf0;
    t82 = (*(uint64_t*)((uint64_t*)(_cse67)));
    _cse68 = __entry_x25 + 0xc8;
    t83 = (*(uint64_t*)((uint64_t*)(_cse68)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83;
    _cse69 = __entry_x25 + 0xd8;
    t84 = (*(uint64_t*)((uint64_t*)(_cse69)));
    _cse70 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t84;
    _cse71 = __entry_x25 + 0xe8;
    t85 = (*(uint64_t*)((uint64_t*)(_cse71)));
    _cse72 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t85;
    _cse73 = __entry_x25 + 0xf8;
    t86 = (*(uint64_t*)((uint64_t*)(_cse73)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((t82 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t82)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((t82 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((t82 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((t82 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t90;
    t91 = (*(uint64_t*)((uint64_t*)((t82 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse68))) = t91;
    t92 = (*(uint64_t*)((uint64_t*)((t82 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t82 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse69))) = t92;
    t93 = (*(uint64_t*)((uint64_t*)((t82 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t82 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse71))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((t82 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t82 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse73))) = t94;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t82;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t95 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x43, /*undef*/0x0, 0x8, 0x6201e9a0);
    _cse74 = t86 + 0x10;
    t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %891 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%889)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b76 @0x100004b0
  t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t73)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t73;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %705 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%703)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004d0:
  // b78 @0x100004d0
  t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t1))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t1;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %715 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%713)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004c0:
  // b77 @0x100004c0
  // b81 @0x10000500
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) == 0x0) {
    // b85 @0x10000540
    // b90 @0x10000590
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t80 = (*(uint64_t*)((uint64_t*)((t79 - 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t80;
    // b95 @0x100005e0
    if (t80 != 0x0) {
      // b101 @0x10000640
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62039500;
      // b106 @0x10000690
      _cse75 = __entry_x25 + 0xc8;
      t103 = (*(uint64_t*)((uint64_t*)(_cse75)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t103;
      _cse76 = __entry_x25 + 0xd8;
      t104 = (*(uint64_t*)((uint64_t*)(_cse76)));
      _cse77 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t104;
      _cse78 = __entry_x25 + 0xe8;
      t105 = (*(uint64_t*)((uint64_t*)(_cse78)));
      _cse79 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t105;
      _cse80 = __entry_x25 + 0xf8;
      t106 = (*(uint64_t*)((uint64_t*)(_cse80)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t106;
      t107 = (*(uint64_t*)((uint64_t*)((t79 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t79)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t107;
      t108 = (*(uint64_t*)((uint64_t*)((t79 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t108;
      t109 = (*(uint64_t*)((uint64_t*)((t79 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t109;
      t110 = (*(uint64_t*)((uint64_t*)((t79 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t110;
      t111 = (*(uint64_t*)((uint64_t*)((t79 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse75))) = t111;
      t112 = (*(uint64_t*)((uint64_t*)((t79 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t79 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse76))) = t112;
      t113 = (*(uint64_t*)((uint64_t*)((t79 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t79 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse78))) = t113;
      t114 = (*(uint64_t*)((uint64_t*)((t79 + 0x78))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse80))) = t114;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t79;
      t115 = sub_16e25c(__entry_x27, t79, 0x18, 0x1e, 0x4, 0xffffffffffffffe0, 0x62039390);
      _cse81 = t106 + 0x10;
      t116 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse81)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse81;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1032 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1030)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620394e0;
    // b105 @0x10000680
    t102 = sub_16e220(__entry_x27, t79, 0x18, 0x1e, 0x0, 0x170cd4, 0x62039390);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620394e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e980;
    goto L_0x100003e0;
  }
  // b84 @0x10000530
  // b89 @0x10000580
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xa;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620393d0;
  // b94 @0x100005d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620393d0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t97 = sub_161474(__entry_x28, __entry_x27, 0x19, /*undef*/0x0, 0x0, 0xa, 0x62039390);
  if (t97 != 0x0) {
    // b99 @0x10000620
    t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t97)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t97;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %920 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%918)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b98 @0x10000610
  // b104 @0x10000670
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t101;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620393f0;
  // b109 @0x100006c0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t131 = sub_16e2dc(__entry_x26, __entry_x27, 0x169b5, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t101);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t131;
  // b112 @0x100006f0
  t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
  (*(uint64_t*)((uint64_t*)((t133 + 0xb0)))) = t131;
  (*(uint64_t*)((uint64_t*)((t133 + 0xc0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62039430;
  // b116 @0x10000730
  t134 = sub_16e2dc(__entry_x26, __entry_x27, 0x16722, t133, 0x18, 0x17a1f4, t133);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t134;
  // b120 @0x10000770
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x7;
  // b123 @0x100007a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x18729;
  // b125 @0x100007c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  t154 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) + 0xb8)))) = t154;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62039490;
  // b127 @0x100007e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t154;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62039490;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t155 = sub_161474(__entry_x28, __entry_x27, 0x1a, 0x0, t154, 0x18729, /*undef*/0x0, t154);
  if (t155 != 0x0) {
    // b131 @0x10000820
    t156 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t155)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t155;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1336 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1334)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b130 @0x10000810
  // b133 @0x10000840
  t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t158 = (*(uint64_t*)((uint64_t*)((t157 - 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t158;
  // b135 @0x10000860
  if (t158 != 0x0) {
    // b138 @0x10000890
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62039500;
    // b142 @0x100008d0
    _cse82 = __entry_x25 + 0xc8;
    t160 = (*(uint64_t*)((uint64_t*)(_cse82)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t158;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t160;
    _cse83 = __entry_x25 + 0xd8;
    t161 = (*(uint64_t*)((uint64_t*)(_cse83)));
    _cse84 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t161;
    _cse85 = __entry_x25 + 0xe8;
    t162 = (*(uint64_t*)((uint64_t*)(_cse85)));
    _cse86 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t162;
    _cse87 = __entry_x25 + 0xf8;
    t163 = (*(uint64_t*)((uint64_t*)(_cse87)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t163;
    t164 = (*(uint64_t*)((uint64_t*)((t157 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t157)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t164;
    t165 = (*(uint64_t*)((uint64_t*)((t157 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t157 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t165;
    t166 = (*(uint64_t*)((uint64_t*)((t157 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t157 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t166;
    t167 = (*(uint64_t*)((uint64_t*)((t157 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t157 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t167;
    t168 = (*(uint64_t*)((uint64_t*)((t157 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t157 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse82))) = t168;
    t169 = (*(uint64_t*)((uint64_t*)((t157 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t157 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse83))) = t169;
    t170 = (*(uint64_t*)((uint64_t*)((t157 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((t157 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse85))) = t170;
    t171 = (*(uint64_t*)((uint64_t*)((t157 + 0x78))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t157 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse87))) = t171;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t157;
    t172 = sub_16e25c(__entry_x27, t157, 0x18, 0x1e, 0x4, 0xffffffffffffffe0, 0x1ea);
    _cse88 = t163 + 0x10;
    t173 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse88)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse88;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1481 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1479)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b137 @0x10000880
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620394e0;
  // b141 @0x100008c0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t159 = sub_16e220(__entry_x27, t157, 0x18, 0x1e, /*undef*/0x0, 0x170cd4, 0x1ea);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620394e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e980;
  goto L_0x100003e0;
L_0x10000720:
  // b115 @0x10000720
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x0;
  t4 = 0x3f;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x1a;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x181aa8;
L_0x10000760:
  // b119 @0x10000760
  _cse89 = __entry_x25 + 0xf0;
  t138 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xc8;
  t139 = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse91 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t139;
  _cse92 = __entry_x25 + 0xd8;
  t140 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t140;
  _cse94 = __entry_x25 + 0xe8;
  t141 = (*(uint64_t*)((uint64_t*)(_cse94)));
  _cse95 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t141;
  _cse96 = __entry_x25 + 0xf8;
  t142 = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t142;
  t143 = (*(uint64_t*)((uint64_t*)((t138 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t138)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t138 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t138 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t138 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t138 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((t138 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t138 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((t138 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((t138 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t138 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t138 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t138 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t138 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t138 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t138 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t150;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t138;
  t151 = sub_16e25c(__entry_x27, t2, t3, t4, t5, t6, t7, t8);
  _cse97 = t142 + 0x10;
  t152 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse97)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse97;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1261 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1259)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000b40:
    // b181 @0x10000b40
    t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse98 = (uint64_t)((uint32_t)(((t137 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t174 + t136)))) = (_cse98 << 0x20) | _cse98;
    // b182 @0x10000b50
    _cse101 = (uint64_t)((uint32_t)(((t137 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse100 = _cse101 << 0x20;
    _cse99 = _cse100 | _cse101;
    (*(uint64_t*)((uint64_t*)((t174 + 0x8)))) = _cse99;
    (*(uint64_t*)((uint64_t*)((t174 + 0x10)))) = _cse99;
    (*(uint64_t*)((uint64_t*)((t174 + 0x18)))) = _cse99;
    // b183 @0x10000b60
    _cse102 = __entry_x25 + 0xd0;
    t175 = (*(uint64_t*)((uint64_t*)(_cse102)));
    (*(uint64_t*)((uint64_t*)(_cse102))) = t175 - 0x20;
    // b184 @0x10000b70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t174 + 0x20;
    // b185 @0x10000b80
    if ((t175 - 0x20) <= 0x1f) {
      // b186 @0x10000b90
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t2 = 0x18;
      t3 = 0x1b;
      t4 = t174;
      t5 = 0x20;
      t6 = 0x1f;
      t7 = 0x1b;
      t8 = 0x296;
      goto L_0x10000760;
    } else {
      // b187 @0x10000ba0
      continue;
    }
  }
}
