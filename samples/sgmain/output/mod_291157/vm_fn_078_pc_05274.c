#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint16_t* t0, t1, t2, t3, t4, t5, t10, t42;
  uint64_t t6, t7, t8, t9, t11, t12, t13, t14, t15, t16, t17, t18;
  uint64_t t19, t20, t21, t22, t23, t24, t25, t26, t27, t28, t29, t30;
  uint64_t t31, t32, t33, t34, t35, t36, t37, t38, t39, t40, t41, t43;
  uint64_t t44, t45, t46, t47, t48, t49, t50, t51, t52, t53, t54, t55;
  uint64_t t56, t57, t58, t59, t60, t61, t62, t63, t64, t65, t66, t67;
  uint64_t t68, t69, t70, t71, t72, t73, t74, t75, t76, t77, t78, t79;
  uint64_t t80, t81, t82, t83, t84, t85, t86, t87, t88, t89, t90, t91;
  uint64_t t92, t93, t94, t95, t96, t97, t98, t99, t100, t101, t102, t103;
  uint64_t t104, t105, t106, t107, t108, t109, t110, t111, t112, t113, t114, t115;
  uint64_t t116, t117, t118, t119, t120, t121, t122, t123, t124, t125, t126, t127;
  uint64_t t128, t129, t130, t131, t132, t133, t134, t135, t136, t137, t138, t139;
  uint64_t t140, t141, t142, t143, t144, t145, t146, t147, t148, t149, t150, t151;
  uint64_t t152, t153, t154, t155, t156, t157, t158, t159, t160, t161, t162, t163;
  uint64_t t164, t165, t166, t167, t168, t169, t170, t171, t172, t173, t174, t175;
  uint64_t t176, t177, t178, t179, t180, t181, t182, t183, t184, t185, t186, t187;
  uint64_t t188, t189, t190, t191, t192, t193, t194, t195, t196, t197, t198, t199;
  uint64_t t200, t201, t202, t203, t204, t205, t206, t207, t208, t209, t210, t211;
  uint64_t t212, t213, t214, t215, t216, t217, t218, t219, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t44 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t44 - 0xb0;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x18)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x28)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x38)))) = t48;
  _cse1 = __entry_x25 + 0xc8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x48)))) = t49;
  _cse3 = __entry_x25 + 0xd8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x58)))) = t50;
  _cse5 = __entry_x25 + 0xe8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x68)))) = t51;
  _cse7 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t55;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t57 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t59 = (*(uint64_t*)((uint64_t*)((t57 + t58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t59;
  // b6 @0x10000050
  if (t59 == 0x0) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014a00;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014a00;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t75 = sub_161474(__entry_x28, __entry_x27, 0x2c, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
  if (t75 != 0x0) {
    // b12 @0x100000b0
    t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t75)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t75;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %214 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%212)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000070:
    // b8 @0x10000070
    // b10 @0x10000090
    t76 = (*(uint64_t*)((uint64_t*)((t57 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t76;
    if (t76 != 0x0) {
      // b13 @0x100000c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014a50;
      // b16 @0x100000f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014a50;
      t80 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x48, t57, t76, 0x18, 0x1f9);
      if (t80 == 0x0) {
        goto L_0x10000120;
      } else {
        t0 = t80;
      }
      goto L_0x10000130;
    }
    // b14 @0x100000d0
    // b17 @0x10000100
    t81 = (*(uint64_t*)((uint64_t*)((t57 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81;
    if (t81 != 0x0) {
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014aa0;
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014aa0;
      t86 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x38, t57, t81, 0x18, 0x1f9);
      if (t86 == 0x0) {
        goto L_0x100001e0;
      } else {
        t1 = t86;
      }
      goto L_0x100001f0;
    }
    // b22 @0x10000150
    // b27 @0x100001a0
    t87 = (*(uint64_t*)((uint64_t*)((t57 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87;
    if (t87 != 0x0) {
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014af0;
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014af0;
      t94 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x28, t57, t87, 0x18, 0x1f9);
      if (t94 == 0x0) {
        goto L_0x100002e0;
      } else {
        t2 = t94;
      }
      goto L_0x100002f0;
    }
    // b34 @0x10000210
    // b41 @0x10000280
    t95 = (*(uint64_t*)((uint64_t*)((t57 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t95;
    if (t95 != 0x0) {
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014b40;
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014b40;
      t104 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x50, t57, t95, 0x18, 0x1f9);
      if (t104 == 0x0) {
        goto L_0x10000420;
      } else {
        t3 = t104;
      }
      goto L_0x10000430;
    }
    // b50 @0x10000310
    // b59 @0x100003a0
    t105 = (*(uint64_t*)((uint64_t*)((t57 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t105;
    if (t105 != 0x0) {
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014b90;
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014b90;
      t116 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x40, t57, t105, 0x18, 0x1f9);
      if (t116 == 0x0) {
        goto L_0x100005a0;
      } else {
        t4 = t116;
      }
      goto L_0x100005b0;
    }
    // b70 @0x10000450
    // b81 @0x10000500
    t117 = (*(uint64_t*)((uint64_t*)((t57 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t117;
    if (t117 != 0x0) {
      // b93 @0x100005c0
      // b106 @0x10000690
      t130 = (*(uint64_t*)((uint64_t*)((t57 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t130;
      if (t130 != 0x0) {
        // b119 @0x10000760
        // b135 @0x10000860
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
        // b150 @0x10000950
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
        t11 = 0x17b6c0;
        t6 = 0x1f9;
        goto L_0x10000a40;
      }
      // b120 @0x10000770
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d20;
      t6 = t57;
      t7 = t130;
      t8 = 0x18;
      t9 = 0x1f9;
L_0x10000870:
      // b136 @0x10000870
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d20;
      t144 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x18, t6, t7, t8, t9);
      if (t144 != 0x0) {
        t10 = t144;
        goto L_0x10000970;
      }
      goto L_0x10000960;
    }
    // b94 @0x100005d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d30;
    // b107 @0x100006a0
    _cse9 = t58 | t57;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d30;
    t131 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x0, t58, t117, 0x18, _cse9);
    if (t131 == 0x0) {
      goto L_0x10000780;
    } else {
      t5 = t131;
      goto L_0x10000790;
    }
  }
  // b11 @0x100000a0
  // b15 @0x100000e0
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t78 + t79)))) = t79;
  // b18 @0x10000110
  t82 = (*(uint64_t*)((uint64_t*)((t78 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t82;
  if (t82 != 0x0) {
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014a50;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014a50;
    t88 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x48, t78, t82, 0x18, 0x0);
    if (t88 != 0x0) {
      t0 = t88;
      goto L_0x10000130;
    }
    goto L_0x10000120;
  }
  // b24 @0x10000170
  // b29 @0x100001c0
  t89 = (*(uint64_t*)((uint64_t*)((t78 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t89;
  if (t89 == 0x0) {
    // b36 @0x10000230
    // b43 @0x100002a0
    t97 = (*(uint64_t*)((uint64_t*)((t78 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t97;
    if (t97 != 0x0) {
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014af0;
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014af0;
      t106 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x28, t78, t97, 0x18, 0x0);
      if (t106 == 0x0) {
        goto L_0x100002e0;
      } else {
        t2 = t106;
      }
      goto L_0x100002f0;
    }
    // b52 @0x10000330
    // b61 @0x100003c0
    t107 = (*(uint64_t*)((uint64_t*)((t78 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t107;
    if (t107 != 0x0) {
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014b40;
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014b40;
      t118 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x50, t78, t107, 0x18, 0x0);
      if (t118 == 0x0) {
        goto L_0x10000420;
      } else {
        t3 = t118;
      }
      goto L_0x10000430;
    }
    // b72 @0x10000470
    // b83 @0x10000520
    t119 = (*(uint64_t*)((uint64_t*)((t78 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t119;
    if (t119 != 0x0) {
      // b95 @0x100005e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014b90;
      // b108 @0x100006b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014b90;
      t132 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x40, t78, t119, 0x18, 0x0);
      if (t132 == 0x0) {
        goto L_0x100005a0;
      } else {
        t4 = t132;
      }
      goto L_0x100005b0;
    }
    // b96 @0x100005f0
    // b109 @0x100006c0
    t133 = (*(uint64_t*)((uint64_t*)((t78 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t133;
    if (t133 != 0x0) {
      // b123 @0x100007a0
      // b138 @0x10000890
      t160 = (*(uint64_t*)((uint64_t*)((t78 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t160;
      if (t160 != 0x0) {
        // b153 @0x10000980
        // b167 @0x10000a60
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
        // b180 @0x10000b30
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
        t36 = 0x17b6c0;
        t12 = 0x1f9;
        goto L_0x10000bb0;
      }
      // b154 @0x10000990
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d20;
      t12 = t78;
      t13 = t160;
      t14 = 0x18;
      t15 = 0x0;
L_0x10000a70:
      // b168 @0x10000a70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d20;
      t178 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x18, t12, t13, t14, t15);
      if (t178 != 0x0) {
        t10 = t178;
        goto L_0x10000970;
      }
      goto L_0x10000960;
    }
    // b124 @0x100007b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d30;
    // b139 @0x100008a0
    _cse10 = t79 | t78;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d30;
    t161 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x0, t79, t133, 0x18, _cse10);
    if (t161 == 0x0) {
      goto L_0x10000780;
    } else {
      t5 = t161;
      goto L_0x10000790;
    }
  }
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014aa0;
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014aa0;
  t96 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x38, t78, t89, 0x18, 0x0);
  if (t96 != 0x0) {
    t1 = t96;
    goto L_0x100001f0;
  }
  goto L_0x100001e0;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d50;
  // b5 @0x10000040
  _cse11 = __entry_x25 + 0xf0;
  t60 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t61;
  _cse13 = __entry_x25 + 0xd8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t62;
  _cse15 = __entry_x25 + 0xe8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t63;
  _cse17 = __entry_x25 + 0xf8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t60 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t60 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t60 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t60 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t60 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t60 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t60 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t60 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t60 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t60 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t60 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t60;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t73 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x3a, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse18 = t64 + 0x10;
  t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %177 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%175)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000a40:
    // b165 @0x10000a40
    t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse19 = __entry_x25 + 0x40;
    t174 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse19))) + t173))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t174;
    // b179 @0x10000b20
    if (t174 != 0x0) {
      // b186 @0x10000b90
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014cc0;
      // b194 @0x10000c10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014cc0;
      t196 = sub_161474(__entry_x28, __entry_x27, 0x2c, t11, t6, 0x8, 0x1a, 0x11);
      if (t196 == 0x0) {
        goto L_0x10000c90;
      } else {
        t42 = t196;
        goto L_0x10000ca0;
      }
    } else {
      // b187 @0x10000ba0
      // b195 @0x10000c20
      t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t197 < t130) {
        // b204 @0x10000cb0
        // b219 @0x10000da0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x10))));
        // b234 @0x10000e90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t173 + 0x8;
        // b248 @0x10000f70
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t197 + 0x1;
        t11 = t197;
        t6 = 0x1;
        continue;
      } else {
        // b205 @0x10000cc0
        // b220 @0x10000db0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d20;
        t7 = 0x10;
        t8 = 0x1ea;
        t9 = t130;
        goto L_0x10000870;
      }
    }
  }
  while (true) {
L_0x10000bb0:
    // b188 @0x10000bb0
    t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse20 = __entry_x25 + 0x40;
    t185 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse20))) + t184))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t185;
    // b196 @0x10000c30
    if (t185 != 0x0) {
      // b206 @0x10000cd0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014cc0;
      // b221 @0x10000dc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014cc0;
      t201 = sub_161474(__entry_x28, __entry_x27, 0x2c, t36, t12, 0x8, 0x1a, 0x11);
      if (t201 == 0x0) {
        goto L_0x10000c90;
      } else {
        t42 = t201;
        goto L_0x10000ca0;
      }
    } else {
      // b207 @0x10000ce0
      // b222 @0x10000dd0
      t202 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t202 < t160) {
        // b235 @0x10000ea0
        // b249 @0x10000f80
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x10))));
        // b262 @0x10001050
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184 + 0x8;
        // b269 @0x100010c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t202 + 0x1;
        t36 = t202;
        t12 = 0x1;
        continue;
      } else {
        // b236 @0x10000eb0
        // b250 @0x10000f90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d20;
        t13 = 0x10;
        t14 = 0x1ea;
        t15 = t160;
        goto L_0x10000a70;
      }
    }
  }
L_0x10000130:
  // b20 @0x10000130
  t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %272 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%270)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
  // b19 @0x10000120
  // b25 @0x10000180
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t85 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t84 + 0x48)))) = t85;
  // b30 @0x100001d0
  t90 = (*(uint64_t*)((uint64_t*)((t84 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t90;
  if (t90 != 0x0) {
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014aa0;
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014aa0;
    t98 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x38, t84, t90, 0x18, 0x18);
    if (t98 == 0x0) {
      goto L_0x100001e0;
    } else {
      t1 = t98;
    }
    goto L_0x100001f0;
  }
  // b38 @0x10000250
  // b45 @0x100002c0
  t99 = (*(uint64_t*)((uint64_t*)((t84 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t99;
  if (t99 != 0x0) {
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014af0;
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014af0;
    t108 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x28, t84, t99, 0x18, 0x18);
    if (t108 == 0x0) {
      goto L_0x100002e0;
    } else {
      t2 = t108;
    }
    goto L_0x100002f0;
  }
  // b54 @0x10000350
  // b63 @0x100003e0
  t109 = (*(uint64_t*)((uint64_t*)((t84 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t109;
  if (t109 != 0x0) {
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014b40;
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014b40;
    t120 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x50, t84, t109, 0x18, 0x18);
    if (t120 == 0x0) {
      goto L_0x10000420;
    } else {
      t3 = t120;
    }
    goto L_0x10000430;
  }
  // b74 @0x10000490
  // b85 @0x10000540
  t121 = (*(uint64_t*)((uint64_t*)((t84 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t121;
  if (t121 != 0x0) {
    // b97 @0x10000600
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014b90;
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014b90;
    t134 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x40, t84, t121, 0x18, 0x18);
    if (t134 == 0x0) {
      goto L_0x100005a0;
    } else {
      t4 = t134;
    }
    goto L_0x100005b0;
  }
  // b98 @0x10000610
  // b111 @0x100006e0
  t135 = (*(uint64_t*)((uint64_t*)((t84 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t135;
  if (t135 != 0x0) {
    // b125 @0x100007c0
    // b140 @0x100008b0
    t162 = (*(uint64_t*)((uint64_t*)((t84 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t162;
    if (t162 != 0x0) {
      // b155 @0x100009a0
      // b169 @0x10000a80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
      // b181 @0x10000b40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
      t37 = 0x17b6c0;
      t16 = 0x1f9;
      goto L_0x10000bc0;
    }
    // b156 @0x100009b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d20;
    t16 = t84;
    t17 = t162;
    t18 = 0x18;
    t19 = 0x18;
L_0x10000a90:
    // b170 @0x10000a90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d20;
    t179 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x18, t16, t17, t18, t19);
    if (t179 != 0x0) {
      t10 = t179;
      goto L_0x10000970;
    }
    goto L_0x10000960;
  }
  // b126 @0x100007d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d30;
  // b141 @0x100008c0
  _cse21 = t85 | t84;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d30;
  t163 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x0, t85, t135, 0x18, _cse21);
  if (t163 == 0x0) {
    goto L_0x10000780;
  } else {
    t5 = t163;
  }
  goto L_0x10000790;
  while (true) {
L_0x10000bc0:
    // b189 @0x10000bc0
    t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse22 = __entry_x25 + 0x40;
    t187 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse22))) + t186))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t187;
    // b197 @0x10000c40
    if (t187 != 0x0) {
      // b208 @0x10000cf0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014cc0;
      // b223 @0x10000de0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014cc0;
      t203 = sub_161474(__entry_x28, __entry_x27, 0x2c, t37, t16, 0x8, 0x1a, 0x11);
      if (t203 == 0x0) {
        goto L_0x10000c90;
      } else {
        t42 = t203;
        goto L_0x10000ca0;
      }
    } else {
      // b209 @0x10000d00
      // b224 @0x10000df0
      t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t204 < t162) {
        // b237 @0x10000ec0
        // b251 @0x10000fa0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x10))));
        // b263 @0x10001060
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t186 + 0x8;
        // b270 @0x100010d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t204 + 0x1;
        t37 = t204;
        t16 = 0x1;
        continue;
      } else {
        // b238 @0x10000ed0
        // b252 @0x10000fb0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d20;
        t17 = 0x10;
        t18 = 0x1ea;
        t19 = t162;
        goto L_0x10000a90;
      }
    }
  }
L_0x100001f0:
  // b32 @0x100001f0
  t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t1))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t1;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %350 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%348)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001e0:
  // b31 @0x100001e0
  // b39 @0x10000260
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t93 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t92 + 0x38)))) = t93;
  // b46 @0x100002d0
  t100 = (*(uint64_t*)((uint64_t*)((t92 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t100;
  if (t100 != 0x0) {
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014af0;
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014af0;
    t110 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x28, t92, t100, 0x18, 0x18);
    if (t110 == 0x0) {
      goto L_0x100002e0;
    } else {
      t2 = t110;
    }
    goto L_0x100002f0;
  }
  // b56 @0x10000370
  // b65 @0x10000400
  t111 = (*(uint64_t*)((uint64_t*)((t92 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t111;
  if (t111 != 0x0) {
    // b75 @0x100004a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014b40;
    // b86 @0x10000550
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014b40;
    t122 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x50, t92, t111, 0x18, 0x18);
    if (t122 == 0x0) {
      goto L_0x10000420;
    } else {
      t3 = t122;
    }
    goto L_0x10000430;
  }
  // b76 @0x100004b0
  // b87 @0x10000560
  t123 = (*(uint64_t*)((uint64_t*)((t92 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t123;
  if (t123 != 0x0) {
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014b90;
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014b90;
    t136 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x40, t92, t123, 0x18, 0x18);
    if (t136 == 0x0) {
      goto L_0x100005a0;
    } else {
      t4 = t136;
    }
    goto L_0x100005b0;
  }
  // b100 @0x10000630
  // b113 @0x10000700
  t137 = (*(uint64_t*)((uint64_t*)((t92 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t137;
  if (t137 != 0x0) {
    // b127 @0x100007e0
    // b142 @0x100008d0
    t164 = (*(uint64_t*)((uint64_t*)((t92 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t164;
    if (t164 != 0x0) {
      // b157 @0x100009c0
      // b171 @0x10000aa0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
      // b182 @0x10000b50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
      t38 = 0x17b6c0;
      t20 = 0x1f9;
      goto L_0x10000bd0;
    }
    // b158 @0x100009d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d20;
    t20 = t92;
    t21 = t164;
    t22 = 0x18;
    t23 = 0x18;
L_0x10000ab0:
    // b172 @0x10000ab0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d20;
    t180 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x18, t20, t21, t22, t23);
    if (t180 != 0x0) {
      t10 = t180;
      goto L_0x10000970;
    }
    goto L_0x10000960;
  }
  // b128 @0x100007f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d30;
  // b143 @0x100008e0
  _cse23 = t93 | t92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d30;
  t165 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x0, t93, t137, 0x18, _cse23);
  if (t165 == 0x0) {
    goto L_0x10000780;
  } else {
    t5 = t165;
  }
  goto L_0x10000790;
  while (true) {
L_0x10000bd0:
    // b190 @0x10000bd0
    t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse24 = __entry_x25 + 0x40;
    t189 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse24))) + t188))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t189;
    // b198 @0x10000c50
    if (t189 != 0x0) {
      // b210 @0x10000d10
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014cc0;
      // b225 @0x10000e00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014cc0;
      t205 = sub_161474(__entry_x28, __entry_x27, 0x2c, t38, t20, 0x8, 0x1a, 0x11);
      if (t205 == 0x0) {
        goto L_0x10000c90;
      } else {
        t42 = t205;
        goto L_0x10000ca0;
      }
    } else {
      // b211 @0x10000d20
      // b226 @0x10000e10
      t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t206 < t164) {
        // b239 @0x10000ee0
        // b253 @0x10000fc0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x10))));
        // b264 @0x10001070
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t188 + 0x8;
        // b271 @0x100010e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t206 + 0x1;
        t38 = t206;
        t20 = 0x1;
        continue;
      } else {
        // b240 @0x10000ef0
        // b254 @0x10000fd0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d20;
        t21 = 0x10;
        t22 = 0x1ea;
        t23 = t164;
        goto L_0x10000ab0;
      }
    }
  }
L_0x100002f0:
  // b48 @0x100002f0
  t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t2))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t2;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %451 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%449)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002e0:
  // b47 @0x100002e0
  // b57 @0x10000380
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t103 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t102 + 0x28)))) = t103;
  // b66 @0x10000410
  t112 = (*(uint64_t*)((uint64_t*)((t102 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t112;
  if (t112 != 0x0) {
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014b40;
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014b40;
    t124 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x50, t102, t112, 0x18, 0x18);
    if (t124 == 0x0) {
      goto L_0x10000420;
    } else {
      t3 = t124;
    }
    goto L_0x10000430;
  }
  // b78 @0x100004d0
  // b89 @0x10000580
  t125 = (*(uint64_t*)((uint64_t*)((t102 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t125;
  if (t125 != 0x0) {
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014b90;
    // b114 @0x10000710
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014b90;
    t138 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x40, t102, t125, 0x18, 0x18);
    if (t138 == 0x0) {
      goto L_0x100005a0;
    } else {
      t4 = t138;
    }
    goto L_0x100005b0;
  }
  // b102 @0x10000650
  // b115 @0x10000720
  t139 = (*(uint64_t*)((uint64_t*)((t102 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t139;
  if (t139 != 0x0) {
    // b129 @0x10000800
    // b144 @0x100008f0
    t166 = (*(uint64_t*)((uint64_t*)((t102 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t166;
    if (t166 != 0x0) {
      // b159 @0x100009e0
      // b173 @0x10000ac0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
      // b183 @0x10000b60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
      t39 = 0x17b6c0;
      t24 = 0x1f9;
      goto L_0x10000be0;
    }
    // b160 @0x100009f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d20;
    t24 = t102;
    t25 = t166;
    t26 = 0x18;
    t27 = 0x18;
L_0x10000ad0:
    // b174 @0x10000ad0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d20;
    t181 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x18, t24, t25, t26, t27);
    if (t181 != 0x0) {
      t10 = t181;
      goto L_0x10000970;
    }
    goto L_0x10000960;
  }
  // b130 @0x10000810
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d30;
  // b145 @0x10000900
  _cse25 = t103 | t102;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d30;
  t167 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x0, t103, t139, 0x18, _cse25);
  if (t167 == 0x0) {
    goto L_0x10000780;
  } else {
    t5 = t167;
  }
  goto L_0x10000790;
  while (true) {
L_0x10000be0:
    // b191 @0x10000be0
    t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse26 = __entry_x25 + 0x40;
    t191 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse26))) + t190))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t191;
    // b199 @0x10000c60
    if (t191 != 0x0) {
      // b212 @0x10000d30
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014cc0;
      // b227 @0x10000e20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014cc0;
      t207 = sub_161474(__entry_x28, __entry_x27, 0x2c, t39, t24, 0x8, 0x1a, 0x11);
      if (t207 == 0x0) {
        goto L_0x10000c90;
      } else {
        t42 = t207;
        goto L_0x10000ca0;
      }
    } else {
      // b213 @0x10000d40
      // b228 @0x10000e30
      t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t208 < t166) {
        // b241 @0x10000f00
        // b255 @0x10000fe0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x10))));
        // b265 @0x10001080
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t190 + 0x8;
        // b272 @0x100010f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t208 + 0x1;
        t39 = t208;
        t24 = 0x1;
        continue;
      } else {
        // b242 @0x10000f10
        // b256 @0x10000ff0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d20;
        t25 = 0x10;
        t26 = 0x1ea;
        t27 = t166;
        goto L_0x10000ad0;
      }
    }
  }
L_0x10000430:
  // b68 @0x10000430
  t113 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t3))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t3;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %575 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%573)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000420:
  // b67 @0x10000420
  // b79 @0x100004e0
  t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t115 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t114 + 0x50)))) = t115;
  // b90 @0x10000590
  t126 = (*(uint64_t*)((uint64_t*)((t114 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t126;
  if (t126 != 0x0) {
    // b103 @0x10000660
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014b90;
    // b116 @0x10000730
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014b90;
    t140 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x40, t114, t126, 0x18, 0x18);
    if (t140 == 0x0) {
      goto L_0x100005a0;
    } else {
      t4 = t140;
    }
    goto L_0x100005b0;
  }
  // b104 @0x10000670
  // b117 @0x10000740
  t141 = (*(uint64_t*)((uint64_t*)((t114 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t141;
  if (t141 != 0x0) {
    // b131 @0x10000820
    // b146 @0x10000910
    t168 = (*(uint64_t*)((uint64_t*)((t114 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t168;
    if (t168 != 0x0) {
      // b161 @0x10000a00
      // b175 @0x10000ae0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
      // b184 @0x10000b70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
      t40 = 0x17b6c0;
      t28 = 0x1f9;
      goto L_0x10000bf0;
    }
    // b162 @0x10000a10
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d20;
    t28 = t114;
    t29 = t168;
    t30 = 0x18;
    t31 = 0x18;
L_0x10000af0:
    // b176 @0x10000af0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d20;
    t182 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x18, t28, t29, t30, t31);
    if (t182 != 0x0) {
      t10 = t182;
      goto L_0x10000970;
    }
    goto L_0x10000960;
  }
  // b132 @0x10000830
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d30;
  // b147 @0x10000920
  _cse27 = t115 | t114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d30;
  t169 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x0, t115, t141, 0x18, _cse27);
  if (t169 == 0x0) {
    goto L_0x10000780;
  } else {
    t5 = t169;
  }
  goto L_0x10000790;
  while (true) {
L_0x10000bf0:
    // b192 @0x10000bf0
    t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse28 = __entry_x25 + 0x40;
    t193 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse28))) + t192))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t193;
    // b200 @0x10000c70
    if (t193 != 0x0) {
      // b214 @0x10000d50
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014cc0;
      // b229 @0x10000e40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014cc0;
      t209 = sub_161474(__entry_x28, __entry_x27, 0x2c, t40, t28, 0x8, 0x1a, 0x11);
      if (t209 == 0x0) {
        goto L_0x10000c90;
      } else {
        t42 = t209;
        goto L_0x10000ca0;
      }
    } else {
      // b215 @0x10000d60
      // b230 @0x10000e50
      t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t210 < t168) {
        // b243 @0x10000f20
        // b257 @0x10001000
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x10))));
        // b266 @0x10001090
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t192 + 0x8;
        // b273 @0x10001100
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t210 + 0x1;
        t40 = t210;
        t28 = 0x1;
        continue;
      } else {
        // b244 @0x10000f30
        // b258 @0x10001010
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d20;
        t29 = 0x10;
        t30 = 0x1ea;
        t31 = t168;
        goto L_0x10000af0;
      }
    }
  }
L_0x100005b0:
  // b92 @0x100005b0
  t127 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t4))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t4;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %722 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%720)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005a0:
  // b91 @0x100005a0
  // b105 @0x10000680
  t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t129 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t128 + 0x40)))) = t129;
  // b118 @0x10000750
  t142 = (*(uint64_t*)((uint64_t*)((t128 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t142;
  if (t142 != 0x0) {
    // b133 @0x10000840
    // b148 @0x10000930
    t170 = (*(uint64_t*)((uint64_t*)((t128 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t170;
    if (t170 != 0x0) {
      // b163 @0x10000a20
      // b177 @0x10000b00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
      // b185 @0x10000b80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
      t41 = 0x17b6c0;
      t32 = 0x1f9;
      goto L_0x10000c00;
    }
    // b164 @0x10000a30
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d20;
    t32 = t128;
    t33 = t170;
    t34 = 0x18;
    t35 = 0x18;
L_0x10000b10:
    // b178 @0x10000b10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d20;
    t183 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x18, t32, t33, t34, t35);
    if (t183 != 0x0) {
      t10 = t183;
      goto L_0x10000970;
    }
    goto L_0x10000960;
  }
  // b134 @0x10000850
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d30;
  // b149 @0x10000940
  _cse29 = t129 | t128;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d30;
  t171 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x0, t129, t142, 0x18, _cse29);
  if (t171 == 0x0) {
    goto L_0x10000780;
  } else {
    t5 = t171;
  }
  goto L_0x10000790;
  while (true) {
L_0x10000c00:
    // b193 @0x10000c00
    t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse30 = __entry_x25 + 0x40;
    t195 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse30))) + t194))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t195;
    // b201 @0x10000c80
    if (t195 != 0x0) {
      // b216 @0x10000d70
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014cc0;
      // b231 @0x10000e60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014cc0;
      t211 = sub_161474(__entry_x28, __entry_x27, 0x2c, t41, t32, 0x8, 0x1a, 0x11);
      if (t211 == 0x0) {
        goto L_0x10000c90;
      } else {
        t42 = t211;
        goto L_0x10000ca0;
      }
    } else {
      // b217 @0x10000d80
      // b232 @0x10000e70
      t212 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t212 < t170) {
        // b245 @0x10000f40
        // b259 @0x10001020
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x10))));
        // b267 @0x100010a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t194 + 0x8;
        // b274 @0x10001110
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t212 + 0x1;
        t41 = t212;
        t32 = 0x1;
        continue;
      } else {
        // b246 @0x10000f50
        // b260 @0x10001030
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d20;
        t33 = 0x10;
        t34 = 0x1ea;
        t35 = t170;
        goto L_0x10000b10;
      }
    }
  }
  while (true) {
L_0x10000c90:
    // b202 @0x10000c90
    // b218 @0x10000d90
    t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t200 = (*(uint64_t*)((uint64_t*)((t199 + 0x10))));
    // b233 @0x10000e80
    (*(uint64_t*)((uint64_t*)((t200 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))))))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b247 @0x10000f60
    t213 = (*(uint64_t*)((uint64_t*)((t199 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t213;
    // b261 @0x10001040
    t43 = 0x0;
L_0x100010b0:
    // b268 @0x100010b0
    t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t214 < t213) {
      // b275 @0x10001120
      // b277 @0x10001140
      t215 = (*(uint64_t*)((uint64_t*)((t199 + 0x10))));
      // b279 @0x10001160
      _cse31 = __entry_x25 + 0xc8;
      t216 = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t216 + 0x8;
      // b281 @0x10001180
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t214 + 0x1;
      // b282 @0x10001190
      t218 = (*(uint64_t*)((uint64_t*)((t215 + (t216 + 0x8)))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t218;
      // b283 @0x100011a0
      if (t218 != 0x0) {
        // b284 @0x100011b0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014cc0;
        // b286 @0x100011d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014cc0;
        t219 = sub_161474(__entry_x28, __entry_x27, 0x2c, t214, 0x1, 0x8, 0x1a, 0x11);
        if (t219 == 0x0) {
          continue;
        } else {
          t42 = t219;
          goto L_0x10000ca0;
        }
      }
      // b285 @0x100011c0
      t43 = 0x1;
      goto L_0x100010b0;
    } else {
      // b276 @0x10001130
      // b278 @0x10001150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t199 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d20;
      // b280 @0x10001170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d20;
      t217 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x18, t43, 0x10, 0x1ea, t213);
      if (t217 == 0x0) {
        goto L_0x10000960;
      } else {
        t10 = t217;
        goto L_0x10000970;
      }
    }
  }
L_0x10000970:
  // b152 @0x10000970
  t172 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t10))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t10;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1242 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1240)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000960:
  // b151 @0x10000960
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d30;
  // b166 @0x10000a50
  t175 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse32 = t175 | t176;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d30;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t177 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x0, t175, /*undef*/0x0, 0x62014d20, _cse32);
  if (t177 == 0x0) {
    goto L_0x10000780;
  } else {
    t5 = t177;
  }
L_0x10000790:
  // b122 @0x10000790
  t143 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t5))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t5;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %908 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%906)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000780:
  // b121 @0x10000780
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d50;
  // b137 @0x10000880
  _cse33 = __entry_x25 + 0xf0;
  t145 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xc8;
  t146 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t146;
  _cse36 = __entry_x25 + 0xd8;
  t147 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t147;
  _cse38 = __entry_x25 + 0xe8;
  t148 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t148;
  _cse40 = __entry_x25 + 0xf8;
  t149 = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t145 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t145)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t145 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t145 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t145 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t145 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t145 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t145 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t145 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t145 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t145 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t145 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t145 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t145 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t145 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t145 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t157;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t145;
  /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t158 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
  _cse41 = t149 + 0x10;
  t159 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1013 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1011)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ca0:
  // b203 @0x10000ca0
  t198 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t42))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t42;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1499 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1497)), const:i64(0x3)), const:i64(0x63000000))");
}
