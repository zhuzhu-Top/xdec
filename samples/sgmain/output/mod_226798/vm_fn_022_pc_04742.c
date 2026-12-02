#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_1618dc(); // 0x1618dc
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t9, t10, t11, t12, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t60, t62, t63, t65;
  uint64_t t66, t68, t69, t70, t71, t73, t74, t75, t76, t77, t79, t80;
  uint64_t t81, t82, t83, t84, t86, t87, t88, t89, t90, t91, t92, t93;
  uint64_t t94, t95, t96, t97, t98, t99, t100, t101, t102, t103, t104, t105;
  uint64_t t106, t107, t108, t109, t110, t111, t112, t113, t114, t116, t117, t118;
  uint64_t t119, t120, t121, t122, t124, t125, t126, t127, t128, t129, t130, t131;
  uint64_t t132, t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143;
  uint64_t t144, t145, t147, t149, t150, t151, t152, t153, t154, t155, t156, t157;
  uint64_t t158, t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169;
  uint64_t t171, t173, t176, t177, t178, t179, t180, t181, t182, t183, t184, t185;
  uint64_t t186, t187, t188, t189, t190, t191, t192, t193, t194, t195, t196, t197;
  uint64_t t198, t199, t201, t202, t203, t204, t205, t206, t208, t210, t211, t212;
  uint64_t t213, t214, t215, t216, t217, t218, t219, t220, t221, t222, t223, t225;
  uint64_t t226, t227, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse31, _cse30, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57;
  uint64_t _cse58;
  uint16_t* t7, t8;
  uint32_t t58, t59, t61, t64, t67, t72, t78, t115, t123, t146, t148, t170;
  uint32_t t172, t174, t175, t200, t207;
  uint8_t t85, t209, t224;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t24 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t24 - 0xb0;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x18)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x28)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x38)))) = t28;
  _cse1 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x48)))) = t29;
  _cse3 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x58)))) = t30;
  _cse5 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x68)))) = t31;
  _cse7 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t38 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t37 | t38;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0xffffffffffffff9a;
  // b2 @0x10000010
  if ((t37 | t38) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t39 = (*(uint64_t*)((uint64_t*)(((t37 | t38) + 0x140))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t39;
  if (t39 == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013400;
    t0 = 0x1c;
    t1 = 0x0;
    t2 = 0x140;
    t3 = t37 | t38;
    t4 = t39;
    t5 = 0x1b;
    t6 = 0x1f1;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t55 = (*(uint64_t*)((uint64_t*)((t39 + t37))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t55;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffff9c;
  // b11 @0x100000a0
  if (t55 != 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t37;
    // b15 @0x100000e0
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if ((uint32_t)(t56) != 0x0) {
      // b16 @0x100000f0
      // b18 @0x10000110
      (*(uint64_t*)((uint64_t*)((t39 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b19 @0x10000120
      (*(uint32_t*)((uint32_t*)((t39 + 0x28)))) = (uint32_t)(t56);
      // b20 @0x10000130
      t57 = (*(uint64_t*)((uint64_t*)((t39 + 0xc0))));
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((uint32_t)(t56)) & 0xffffffff;
      goto L_0x10000150;
    }
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013400;
    t0 = 0x249;
    t1 = 0x0;
    t2 = 0xad;
    t3 = 0x0;
    t4 = 0x187594;
    t5 = 0x1b;
    t6 = 0x240;
    goto L_0x10000050;
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013400;
  t0 = 0x18;
  t1 = 0x0;
  t2 = 0xb0;
  t3 = t37 | t38;
  t4 = 0x1b;
  t5 = 0x1b;
  t6 = 0x1f1;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013400;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0xb7;
  t3 = 0x292;
  t4 = 0x1b;
  t5 = t37 | t38;
  t6 = t38;
L_0x10000050:
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0xf0;
  t40 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t41;
  _cse13 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t42;
  _cse15 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t43;
  _cse17 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t40 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t40 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t40 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t40 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t40 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t40 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t40 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t40 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t40 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t40 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t40 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t40 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t40;
  t53 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse18 = t44 + 0x10;
  t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %198 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%196)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
  // b22 @0x10000150
  if (t57 < ((uint64_t)((uint32_t)(t56)) & 0xffffffff)) {
    // b23 @0x10000160
    // b25 @0x10000180
    t58 = (*(uint32_t*)((uint32_t*)((t39 + 0x138))));
    // b27 @0x100001a0
    if (t58 == 0x0) {
      // b29 @0x100001c0
      // b32 @0x100001f0
      (*(uint32_t*)((uint32_t*)((t39 + 0x28)))) = (uint32_t)(t57);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t37 | t57;
    } else {
      // b30 @0x100001d0
    }
  } else {
    // b24 @0x10000170
  }
  // b26 @0x10000190
  t59 = (*(uint32_t*)((uint32_t*)((t39 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t59;
  // b28 @0x100001b0
  t60 = (*(uint64_t*)((uint64_t*)((t39 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t60;
  // b31 @0x100001e0
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t60 + ((uint64_t)(t59) & 0xffffffff);
  // b34 @0x10000210
  if ((t60 + ((uint64_t)(t59) & 0xffffffff)) < ((uint64_t)((uint32_t)(t56)) & 0xffffffff)) {
    // b35 @0x10000220
    // b37 @0x10000240
    t61 = (*(uint32_t*)((uint32_t*)((t39 + 0x138))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t61;
    // b39 @0x10000260
    if (t61 != 0x0) {
      // b42 @0x10000290
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t59) + t60;
      // b47 @0x100002e0
      (*(uint32_t*)((uint32_t*)((t39 + 0x28)))) = (uint32_t)(((uint64_t)(t59) + t60));
      t1 = t39;
      t5 = 0xd8;
      t6 = 0x1d;
    } else {
      // b43 @0x100002a0
      t1 = 0x1;
      t5 = 0xd8;
      t6 = 0x1b;
    }
  } else {
    // b36 @0x10000230
    t1 = 0x1;
    t5 = 0x1849ac;
    t6 = 0x19;
  }
  // b38 @0x10000250
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) == 0x0) {
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013400;
    t0 = 0x249;
    t2 = 0x95;
    t3 = 0x0;
    t4 = 0x187594;
    goto L_0x10000050;
  }
  // b40 @0x10000270
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t37;
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39 + 0x8;
  // b48 @0x100002f0
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t37;
  if (t59 == 0x0) {
    // b50 @0x10000310
L_0x10000330:
    // b52 @0x10000330
    t62 = (*(uint64_t*)((uint64_t*)((t39 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t62;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t37 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37;
    if (t62 == 0x0) {
      // b58 @0x10000390
      t6 = 0x0;
      goto L_0x10000340;
    }
    // b57 @0x10000380
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x9;
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x4000;
    goto L_0x10000450;
  }
  // b51 @0x10000320
  t6 = t37;
L_0x10000340:
  // b53 @0x10000340
  t63 = (*(uint64_t*)((uint64_t*)((t39 + 0x128))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t63;
  if (t63 != 0x0) {
    // b55 @0x10000360
    // b59 @0x100003a0
    t64 = (*(uint32_t*)((uint32_t*)((t39 + 0x138))));
    // b62 @0x100003d0
    if (t64 == 0x0) {
      // b67 @0x10000420
      // b71 @0x10000460
      t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t37 | t68;
      if (t63 != 0xc) {
        // b77 @0x100004c0
        // b83 @0x10000520
        t70 = (*(uint64_t*)((uint64_t*)((t39 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t70;
        t71 = (*(uint64_t*)((uint64_t*)((t39 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t71;
        // b87 @0x10000560
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t37 | (t39 + 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013210;
        // b92 @0x100005b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013210;
        t74 = sub_161474(__entry_x28, __entry_x27, 0x48, t71, t70, 0x1a, 0x0, 0x2);
        if (t74 != 0x0) {
          t7 = t74;
          goto L_0x10000620;
        }
        goto L_0x10000610;
      }
      // b78 @0x100004d0
      // b84 @0x10000530
      t72 = (*(uint32_t*)((uint32_t*)((t39 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t72;
      // b88 @0x10000570
      if (t72 == 0x0) {
        // b94 @0x100005d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013400;
        t0 = 0x249;
        t1 = 0x17eac8;
        t2 = 0x2d;
        t3 = 0x0;
        t4 = 0x187594;
        t5 = 0xc8;
        t6 = 0x19;
        goto L_0x10000050;
      }
      // b93 @0x100005c0
      // b100 @0x10000630
      t78 = (*(uint32_t*)((uint32_t*)((t39 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78;
      // b105 @0x10000680
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t37 | (t37 | t68);
      if (t78 == 0x0) {
        // b110 @0x100006d0
        // b117 @0x10000740
        goto L_0x10000330;
      }
      // b111 @0x100006e0
      t6 = t37 | (t37 | t68);
      goto L_0x10000340;
    }
    // b66 @0x10000410
    t6 = 0x18;
    goto L_0x100003b0;
  }
  // b56 @0x10000370
L_0x100003b0:
  // b60 @0x100003b0
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t65) != 0x0) {
    // b64 @0x100003f0
L_0x10000440:
    // b69 @0x10000440
    t67 = (*(uint32_t*)((uint32_t*)((t39 + 0x28))));
    goto L_0x10000490;
  }
  // b63 @0x100003e0
  // b68 @0x10000430
  t66 = (*(uint64_t*)((uint64_t*)((t39 + 0xb8))));
  if (t66 == 0x0) {
    // b73 @0x10000480
    t0 = 0x18;
    t2 = 0xb8;
    t3 = t39;
    t4 = t66;
L_0x100004e0:
    // b79 @0x100004e0
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t37 | t69;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013400;
    t1 = 0x0;
    t5 = t69;
    goto L_0x10000050;
  }
  // b72 @0x10000470
  goto L_0x10000440;
L_0x10000490:
  // b74 @0x10000490
  if ((uint32_t)(t65) > t67) {
    // b81 @0x10000500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t67;
  }
  // b80 @0x100004f0
  // b85 @0x10000540
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b89 @0x10000580
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t73) != 0x0) {
    // b95 @0x100005e0
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)((uint32_t)(t73)) & 0xffffffff;
    // b106 @0x10000690
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
    goto L_0x100006f0;
  }
  // b96 @0x100005f0
L_0x10000650:
  // b102 @0x10000650
  t79 = (*(uint64_t*)((uint64_t*)((t39 + 0xa0))));
  // b107 @0x100006a0
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79 + t82;
  // b113 @0x10000700
  (*(uint64_t*)((uint64_t*)((t39 + 0xa0)))) = t79 + t82;
  // b119 @0x10000760
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t39 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012fc0;
  // b124 @0x100007b0
  _cse19 = t37 | t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012fc0;
  t91 = sub_161474(__entry_x28, __entry_x27, 0x47, 0x0, t37, 0x223, t39, _cse19);
  if (t91 == 0x0) {
    goto L_0x10000800;
  } else {
    t8 = t91;
  }
  goto L_0x10000810;
  while (true) {
L_0x100006f0:
    // b112 @0x100006f0
    t83 = (*(uint64_t*)((uint64_t*)((t39 + 0x8))));
    // b118 @0x10000750
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t85 = (*(uint8_t*)((uint8_t*)((t83 + t84))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t85;
    // b123 @0x100007a0
    t90 = (*(uint64_t*)((uint64_t*)((t39 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t90;
    // b128 @0x100007f0
    (*(uint8_t*)((uint8_t*)((t90 + t84)))) = t85;
    // b134 @0x10000850
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t84 + 0x1;
    // b140 @0x100008b0
    if (((uint64_t)((uint32_t)(t73)) & 0xffffffff) <= (t84 + 0x1)) {
      // b146 @0x10000910
      goto L_0x10000650;
    } else {
      // b147 @0x10000920
      continue;
    }
  }
  while (true) {
L_0x10000800:
    // b129 @0x10000800
    // b135 @0x10000860
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((t108 + 0xa8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    // b141 @0x100008c0
    t111 = (*(uint64_t*)((uint64_t*)((t108 + 0xc0))));
    // b148 @0x10000930
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b152 @0x10000970
    (*(uint64_t*)((uint64_t*)((t108 + 0xc0)))) = t111 - t112;
    // b156 @0x100009b0
    t115 = (*(uint32_t*)((uint32_t*)((t108 + 0x10))));
    // b159 @0x100009e0
    t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b162 @0x10000a10
    (*(uint32_t*)((uint32_t*)((t108 + 0x10)))) = (uint32_t)(((uint64_t)(t115) - t118));
    // b165 @0x10000a40
    t123 = (*(uint32_t*)((uint32_t*)((t108 + 0x28))));
    // b169 @0x10000a80
    // b172 @0x10000ab0
    (*(uint32_t*)((uint32_t*)((t108 + 0x28)))) = (uint32_t)(((uint64_t)(t123) - t118));
    // b175 @0x10000ae0
    t144 = (*(uint64_t*)((uint64_t*)((t108 + 0x20))));
    // b178 @0x10000b10
    // b181 @0x10000b40
    (*(uint64_t*)((uint64_t*)((t108 + 0x20)))) = t144 + t112;
    // b184 @0x10000b70
    t147 = (*(uint64_t*)((uint64_t*)((t108 + 0x8))));
    // b188 @0x10000bb0
    // b193 @0x10000c00
    (*(uint64_t*)((uint64_t*)((t108 + 0x8)))) = t147 + t112;
    // b197 @0x10000c40
    t167 = (*(uint64_t*)((uint64_t*)((t108 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t167;
    // b200 @0x10000c70
    // b203 @0x10000ca0
    (*(uint64_t*)((uint64_t*)((t108 + 0x30)))) = t167 + t112;
    // b207 @0x10000ce0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t118 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    t17 = 0x1b;
L_0x10000d20:
    // b211 @0x10000d20
    t172 = (*(uint32_t*)((uint32_t*)((t108 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t172;
    // b217 @0x10000d80
    if (t172 != 0x0) {
      // b223 @0x10000de0
      // b230 @0x10000e50
      t175 = (*(uint32_t*)((uint32_t*)((t108 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t175;
      // b237 @0x10000ec0
      t191 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t191 | t192;
      if (t175 == 0x0) {
        // b242 @0x10000f10
        // b247 @0x10000f60
        // b253 @0x10000fc0
        t198 = (*(uint64_t*)((uint64_t*)((t108 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t198;
        // b260 @0x10001030
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t191 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
        if (t198 != 0x0) {
          // b266 @0x10001090
          // b274 @0x10001110
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x9;
          // b282 @0x10001190
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x4000;
          goto L_0x10001210;
        } else {
          // b267 @0x100010a0
          t23 = 0x0;
          goto L_0x10000f70;
        }
      }
      // b243 @0x10000f20
      t23 = t191 | t192;
L_0x10000f70:
      // b248 @0x10000f70
      t196 = (*(uint64_t*)((uint64_t*)((t108 + 0x128))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t196;
      if (t196 != 0x0) {
        // b254 @0x10000fd0
        // b261 @0x10001040
        t200 = (*(uint32_t*)((uint32_t*)((t108 + 0x138))));
        // b268 @0x100010b0
        if (t200 != 0x0) {
          // b275 @0x10001120
          t23 = 0x18;
          goto L_0x10001050;
        } else {
          // b276 @0x10001130
          // b283 @0x100011a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t191 | (t191 | t192);
          if (t196 != 0xc) {
            // b291 @0x10001220
            // b300 @0x100012b0
            t213 = (*(uint64_t*)((uint64_t*)((t108 + 0x30))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t213;
            t214 = (*(uint64_t*)((uint64_t*)((t108 + 0x20))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t214;
            // b305 @0x10001300
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t191 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013210;
            // b309 @0x10001340
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013210;
            t217 = sub_161474(__entry_x28, __entry_x27, 0x48, t214, t213, 0x1a, 0x0, 0x2);
            if (t217 == 0x0) {
              goto L_0x10000610;
            } else {
              t7 = t217;
              goto L_0x10000620;
            }
          }
          // b292 @0x10001230
          t17 = 0x17eac8;
          goto L_0x10000d20;
        }
      }
      // b255 @0x10000fe0
L_0x10001050:
      // b262 @0x10001050
      t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if ((uint32_t)(t201) == 0x0) {
        // b269 @0x100010c0
        // b277 @0x10001140
        t206 = (*(uint64_t*)((uint64_t*)((t108 + 0xb8))));
        if (t206 != 0x0) {
          // b284 @0x100011b0
          goto L_0x10001150;
        } else {
          // b285 @0x100011c0
          t18 = 0x18;
          t19 = 0xb8;
          t20 = t108;
          t21 = t206;
L_0x10001240:
          // b293 @0x10001240
          t212 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t191 | t212;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013400;
          t17 = 0x0;
          t22 = t212;
          goto L_0x10000e60;
        }
      }
      // b270 @0x100010d0
L_0x10001150:
      // b278 @0x10001150
      t207 = (*(uint32_t*)((uint32_t*)((t108 + 0x28))));
    } else {
      goto L_0x10000df0;
    }
    // b286 @0x100011d0
    if ((uint32_t)(t201) > t207) {
      // b295 @0x10001260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t207;
    }
    // b294 @0x10001250
    // b301 @0x100012c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
    // b306 @0x10001310
    t216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t216) != 0x0) {
      // b310 @0x10001350
      // b316 @0x100013b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)((uint32_t)(t216)) & 0xffffffff;
      // b319 @0x100013e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
    } else {
      // b311 @0x10001360
L_0x100013c0:
      // b317 @0x100013c0
      t218 = (*(uint64_t*)((uint64_t*)((t108 + 0xa0))));
      // b320 @0x100013f0
      t221 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t218 + t221;
      // b323 @0x10001420
      (*(uint64_t*)((uint64_t*)((t108 + 0xa0)))) = t218 + t221;
      // b326 @0x10001450
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t108 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012fc0;
      // b329 @0x10001480
      _cse20 = t191 | t216;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse20;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012fc0;
      t226 = sub_161474(__entry_x28, __entry_x27, 0x47, 0x0, t191, 0x223, t108, _cse20);
      if (t226 == 0x0) {
        continue;
      } else {
        t8 = t226;
        goto L_0x10000810;
      }
    }
L_0x10001410:
    // b322 @0x10001410
    t222 = (*(uint64_t*)((uint64_t*)((t108 + 0x8))));
    // b325 @0x10001440
    t223 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t224 = (*(uint8_t*)((uint8_t*)((t222 + t223))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t224;
    // b328 @0x10001470
    t225 = (*(uint64_t*)((uint64_t*)((t108 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t225;
    // b331 @0x100014a0
    (*(uint8_t*)((uint8_t*)((t225 + t223)))) = t224;
    // b333 @0x100014c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t223 + 0x1;
    // b334 @0x100014d0
    if (((uint64_t)((uint32_t)(t216)) & 0xffffffff) <= (t223 + 0x1)) {
      // b335 @0x100014e0
      goto L_0x100013c0;
    } else {
      // b336 @0x100014f0
      goto L_0x10001410;
    }
  }
L_0x10000df0:
  // b224 @0x10000df0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013400;
  t18 = 0x249;
  t19 = 0x2d;
  t20 = 0x0;
  t21 = 0x187594;
  t22 = 0xc8;
  t23 = 0x19;
L_0x10000e60:
  // b231 @0x10000e60
  _cse21 = __entry_x25 + 0xf0;
  t176 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc8;
  t177 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t177;
  _cse24 = __entry_x25 + 0xd8;
  t178 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t178;
  _cse26 = __entry_x25 + 0xe8;
  t179 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t108;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t179;
  _cse27 = __entry_x25 + 0xf8;
  t180 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t180;
  t181 = (*(uint64_t*)((uint64_t*)((t176 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t176)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t181;
  t182 = (*(uint64_t*)((uint64_t*)((t176 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t176 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t182;
  t183 = (*(uint64_t*)((uint64_t*)((t176 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t176 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t183;
  t184 = (*(uint64_t*)((uint64_t*)((t176 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t176 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t184;
  t185 = (*(uint64_t*)((uint64_t*)((t176 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t176 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t185;
  t186 = (*(uint64_t*)((uint64_t*)((t176 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t176 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t186;
  t187 = (*(uint64_t*)((uint64_t*)((t176 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t176 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t187;
  t188 = (*(uint64_t*)((uint64_t*)((t176 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t176 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t188;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t176;
  t189 = sub_16e25c(__entry_x27, t18, t17, t19, t20, t21, t22, t23);
  _cse28 = t180 + 0x10;
  t190 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1869 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1867)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000610:
    // b98 @0x10000610
    // b104 @0x10000670
    t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80 | t81;
    // b109 @0x100006c0
    if (0x0 <= (int32_t)((uint32_t)(t81))) {
      // b115 @0x10000720
      // b121 @0x10000780
      t86 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + 0x38))));
      // b126 @0x100007d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0xfffffffffffffffd;
      // b132 @0x10000830
      if (t86 == 0x0) {
        // b138 @0x10000890
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t80 | t81;
      }
      // b137 @0x10000880
      // b144 @0x100008f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    } else {
      // b116 @0x10000730
    }
    // b122 @0x10000790
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t88 = (*(uint64_t*)((uint64_t*)((t87 + 0x30))));
    t89 = (*(uint64_t*)((uint64_t*)((t87 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t89;
    // b127 @0x100007e0
    _cse29 = __entry_x25 + 0xd8;
    t93 = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t88 - t93;
    // b133 @0x10000840
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t89 + (t88 - t93);
    // b139 @0x100008a0
    (*(uint64_t*)((uint64_t*)((t87 + 0xa0)))) = t89 + (t88 - t93);
    // b145 @0x10000900
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t87 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t80 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013310;
    // b151 @0x10000960
    _cse31 = t88 - t93;
    _cse30 = t80 | _cse31;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse30;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013310;
    t113 = sub_161474(__entry_x28, __entry_x27, 0x47, 0x0, t80, 0x1c, t80, _cse30);
    if (t113 == 0x0) {
      // b154 @0x10000990
      // b158 @0x100009d0
      t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint64_t*)((uint64_t*)((t117 + 0xa8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      // b161 @0x10000a00
      t120 = (*(uint64_t*)((uint64_t*)((t117 + 0xc0))));
      // b164 @0x10000a30
      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b168 @0x10000a70
      (*(uint64_t*)((uint64_t*)((t117 + 0xc0)))) = t120 - t122;
      // b171 @0x10000aa0
      t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t127 + t122;
      // b174 @0x10000ad0
      t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if ((uint32_t)(t143) != 0x0) {
        // b176 @0x10000af0
        // b179 @0x10000b20
        t145 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t145 | (t127 + t122);
        // b182 @0x10000b50
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t145 | t143;
        // b185 @0x10000b80
        if ((uint32_t)(t143) != 0x1) {
          // b189 @0x10000bc0
          // b194 @0x10000c10
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013400;
          t11 = t120 - t122;
          t10 = 0xe;
          t12 = 0x5;
          t13 = 0x1;
          t14 = 0xc0;
          t15 = 0x2;
          t16 = 0x1b;
          goto L_0x10000bf0;
        } else {
          // b190 @0x10000bd0
          t11 = 0x221;
          t12 = 0x3;
          t13 = 0x1;
          t14 = 0x179d00;
          t16 = 0x1b;
          goto L_0x10000c20;
        }
      }
      // b177 @0x10000b00
      t10 = 0x18;
    } else {
      goto L_0x100009a0;
    }
L_0x10000b30:
    // b180 @0x10000b30
    t146 = (*(uint32_t*)((uint32_t*)((t117 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t146;
    // b183 @0x10000b60
    if (t146 != 0x0) {
      // b186 @0x10000b90
      // b191 @0x10000be0
      t148 = (*(uint32_t*)((uint32_t*)((t117 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t148;
      // b196 @0x10000c30
      t165 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t165 | t166;
      if (t148 == 0x0) {
        // b198 @0x10000c50
        // b201 @0x10000c80
        // b204 @0x10000cb0
        t169 = (*(uint64_t*)((uint64_t*)((t117 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t169;
        // b208 @0x10000cf0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t165 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
        if (t169 != 0x0) {
          // b212 @0x10000d30
          // b218 @0x10000d90
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x9;
          // b225 @0x10000e00
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x4000;
          goto L_0x10000e70;
        } else {
          // b213 @0x10000d40
          t16 = 0x0;
          goto L_0x10000c90;
        }
      }
      // b199 @0x10000c60
      t16 = t165 | t166;
L_0x10000c90:
      // b202 @0x10000c90
      t168 = (*(uint64_t*)((uint64_t*)((t117 + 0x128))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t168;
      if (t168 != 0x0) {
        // b205 @0x10000cc0
        // b209 @0x10000d00
        t170 = (*(uint32_t*)((uint32_t*)((t117 + 0x138))));
        // b214 @0x10000d50
        if (t170 != 0x0) {
          // b219 @0x10000da0
          t16 = 0x18;
          goto L_0x10000d10;
        } else {
          // b220 @0x10000db0
          // b226 @0x10000e10
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t165 | (t165 | t166);
          if (t168 != 0xc) {
            // b233 @0x10000e80
            // b240 @0x10000ef0
            t193 = (*(uint64_t*)((uint64_t*)((t117 + 0x30))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t193;
            t194 = (*(uint64_t*)((uint64_t*)((t117 + 0x20))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t194;
            // b245 @0x10000f40
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t165 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013210;
            // b250 @0x10000f90
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013210;
            t197 = sub_161474(__entry_x28, __entry_x27, 0x48, t194, t193, 0x1a, 0x0, 0x2);
            if (t197 == 0x0) {
              continue;
            } else {
              t7 = t197;
              goto L_0x10000620;
            }
          }
          // b234 @0x10000e90
          t10 = 0x17eac8;
          goto L_0x10000b30;
        }
      }
      // b206 @0x10000cd0
L_0x10000d10:
      // b210 @0x10000d10
      t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if ((uint32_t)(t171) == 0x0) {
        // b215 @0x10000d60
        // b221 @0x10000dc0
        t173 = (*(uint64_t*)((uint64_t*)((t117 + 0xb8))));
        if (t173 != 0x0) {
          // b227 @0x10000e20
          goto L_0x10000dd0;
        } else {
          // b228 @0x10000e30
          t11 = 0x18;
          t12 = 0xb8;
          t13 = t117;
          t14 = t173;
L_0x10000c20:
          // b195 @0x10000c20
          t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t164;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013400;
          t10 = 0x0;
          t15 = t164;
          goto L_0x10000bf0;
        }
      }
      // b216 @0x10000d70
L_0x10000dd0:
      // b222 @0x10000dd0
      t174 = (*(uint32_t*)((uint32_t*)((t117 + 0x28))));
      goto L_0x10000e40;
    } else {
      goto L_0x10000ba0;
    }
  }
L_0x100009a0:
  // b155 @0x100009a0
  t114 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t113)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t113;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1146 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1144)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ba0:
  // b187 @0x10000ba0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013400;
  t11 = 0x249;
  t12 = 0x2d;
  t13 = 0x0;
  t14 = 0x187594;
  t15 = 0xc8;
  t16 = 0x19;
L_0x10000bf0:
  // b192 @0x10000bf0
  _cse32 = __entry_x25 + 0xf0;
  t149 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xc8;
  t150 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t150;
  _cse35 = __entry_x25 + 0xd8;
  t151 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t151;
  _cse37 = __entry_x25 + 0xe8;
  t152 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t152;
  _cse38 = __entry_x25 + 0xf8;
  t153 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t149 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t149)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t149 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t149 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t149 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t149 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t149 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t149 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t149 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t149 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t149 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t149 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((t149 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t149 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t160;
  t161 = (*(uint64_t*)((uint64_t*)((t149 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t149 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t161;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t149;
  t162 = sub_16e25c(__entry_x27, t11, t10, t12, t13, t14, t15, t16);
  _cse39 = t153 + 0x10;
  t163 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1564 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1562)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000620:
  // b99 @0x10000620
  t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t7))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t7;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %684 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%682)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e40:
  // b229 @0x10000e40
  if ((uint32_t)(t171) > t174) {
    // b236 @0x10000eb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t174;
  }
  // b235 @0x10000ea0
  // b241 @0x10000f00
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b246 @0x10000f50
  t195 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t195) != 0x0) {
    // b251 @0x10000fa0
    // b258 @0x10001010
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)((uint32_t)(t195)) & 0xffffffff;
    // b264 @0x10001070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
    goto L_0x100010f0;
  }
  // b252 @0x10000fb0
L_0x10001020:
  // b259 @0x10001020
  t199 = (*(uint64_t*)((uint64_t*)((t117 + 0xa0))));
  // b265 @0x10001080
  t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t199 + t204;
  // b273 @0x10001100
  (*(uint64_t*)((uint64_t*)((t117 + 0xa0)))) = t199 + t204;
  // b281 @0x10001180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t117 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012fc0;
  // b289 @0x10001200
  _cse40 = t165 | t195;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012fc0;
  t211 = sub_161474(__entry_x28, __entry_x27, 0x47, 0x0, t165, 0x223, t117, _cse40);
  if (t211 == 0x0) {
    goto L_0x10000800;
  } else {
    t8 = t211;
  }
  goto L_0x10000810;
  while (true) {
L_0x100010f0:
    // b272 @0x100010f0
    t205 = (*(uint64_t*)((uint64_t*)((t117 + 0x8))));
    // b280 @0x10001170
    t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t209 = (*(uint8_t*)((uint8_t*)((t205 + t208))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t209;
    // b288 @0x100011f0
    t210 = (*(uint64_t*)((uint64_t*)((t117 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t210;
    // b297 @0x10001280
    (*(uint8_t*)((uint8_t*)((t210 + t208)))) = t209;
    // b303 @0x100012e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t208 + 0x1;
    // b307 @0x10001320
    if (((uint64_t)((uint32_t)(t195)) & 0xffffffff) <= (t208 + 0x1)) {
      // b312 @0x10001370
      goto L_0x10001020;
    } else {
      // b313 @0x10001380
      continue;
    }
  }
L_0x10000e70:
  // b232 @0x10000e70
  if (0x4000 > t169) {
    // b239 @0x10000ee0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t169;
  }
  // b238 @0x10000ed0
  // b244 @0x10000f30
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t165;
  // b249 @0x10000f80
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x0) {
    // b257 @0x10001000
    t11 = 0x221;
    t12 = 0x82;
    t13 = 0x0;
    t14 = 0x179d00;
    t16 = 0x0;
    goto L_0x10000c20;
  }
  // b256 @0x10000ff0
  // b263 @0x10001060
  t202 = (*(uint64_t*)((uint64_t*)((t117 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t202;
  t203 = (*(uint64_t*)((uint64_t*)((t117 + 0x130))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t203;
  // b271 @0x100010e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x120))));
  // b279 @0x10001160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t117 + 0xc8;
  // b287 @0x100011e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t203 + t202;
  // b296 @0x10001270
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012c50;
  // b302 @0x100012d0
  t215 = sub_16e220(__entry_x27, 0xb, 0x12, t117, 0xc8, 0x0, 0x8, 0x1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012c50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147b0;
L_0x10000820:
  // b131 @0x10000820
  _cse41 = __entry_x25 + 0x70;
  t95 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t95 - 0xb0;
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t95))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t95 + 0x8)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t95 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t95 + 0x18)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t95 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t95 + 0x28)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t95 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t95 + 0x38)))) = t99;
  _cse42 = __entry_x25 + 0xc8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t95 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t95 + 0x48)))) = t100;
  _cse44 = __entry_x25 + 0xd8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t95 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((t95 + 0x58)))) = t101;
  _cse46 = __entry_x25 + 0xe8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t95 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((t95 + 0x68)))) = t102;
  _cse48 = __entry_x25 + 0xf8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t95 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((t95 + 0x78)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t106;
  (*(uint64_t*)((uint64_t*)(_cse49))) = t95;
  (*(uint64_t*)((uint64_t*)(_cse48))) = 0x62012c50;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t107 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  goto L_0x10000870;
L_0x10000810:
  // b130 @0x10000810
  t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t8))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t8;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %906 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%904)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001210:
  // b290 @0x10001210
  if (0x4000 > t198) {
    // b299 @0x100012a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t198;
  }
  // b298 @0x10001290
  // b304 @0x100012f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t191;
  // b308 @0x10001330
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x0) {
    // b315 @0x100013a0
    t18 = 0x221;
    t19 = 0x82;
    t20 = 0x0;
    t21 = 0x179d00;
    t23 = 0x0;
    goto L_0x10001240;
  }
  // b314 @0x10001390
  // b318 @0x100013d0
  t219 = (*(uint64_t*)((uint64_t*)((t108 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t219;
  t220 = (*(uint64_t*)((uint64_t*)((t108 + 0x130))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t220;
  // b321 @0x10001400
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x120))));
  // b324 @0x10001430
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t108 + 0xc8;
  // b327 @0x10001460
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t220 + t219;
  // b330 @0x10001490
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012c50;
  // b332 @0x100014b0
  t227 = sub_16e220(__entry_x27, 0xb, 0x12, t108, 0xc8, 0x0, 0x8, 0x1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012c50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147b0;
  goto L_0x10000820;
L_0x10000450:
  // b70 @0x10000450
  if (0x4000 > t62) {
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62;
  }
  // b75 @0x100004a0
  // b82 @0x10000510
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t37;
  // b86 @0x10000550
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x0) {
    // b91 @0x100005a0
    t0 = 0x221;
    t2 = 0x82;
    t3 = 0x0;
    t4 = 0x179d00;
    t6 = 0x0;
    goto L_0x100004e0;
  }
  // b90 @0x10000590
  // b97 @0x10000600
  t75 = (*(uint64_t*)((uint64_t*)((t39 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t39 + 0x130))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t76;
  // b103 @0x10000660
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x120))));
  // b108 @0x100006b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39 + 0xc8;
  // b114 @0x10000710
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t76 + t75;
  // b120 @0x10000770
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012c50;
  // b125 @0x100007c0
  t92 = sub_16e220(__entry_x27, 0xb, 0x12, t39, 0xc8, 0x0, 0x8, 0x1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012c50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147b0;
  goto L_0x10000820;
L_0x10000870:
  // b136 @0x10000870
  t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t110 = (*(uint64_t*)((uint64_t*)((t109 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t110;
  if (t110 != 0x0) {
    // b142 @0x100008d0
    // b149 @0x10000940
    t9 = 0x2;
  } else {
    // b143 @0x100008e0
    // b150 @0x10000950
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x50))));
    t9 = 0x18;
  }
  // b153 @0x10000980
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014820;
  // b157 @0x100009c0
  t116 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d21, 0x18, t109, 0x38, t9, 0x17c3a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t116;
  // b160 @0x100009f0
  t119 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t119 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t119 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t119 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014860;
  // b163 @0x10000a20
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014860;
  _cse50 = __entry_x25 + 0xe0;
  t121 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse50))) + t119, (*(uint64_t*)((uint64_t*)(_cse50))), 0x0, t119, 0x0, 0x19);
  if (t121 == 0x0) {
    goto L_0x10000a50;
  }
  // b167 @0x10000a60
  t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t121)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t121;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1264 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1262)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a50:
  // b166 @0x10000a50
  // b170 @0x10000a90
  t125 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014880;
  // b173 @0x10000ac0
  _cse51 = __entry_x25 + 0xf0;
  t128 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xc8;
  t129 = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t125 | t126;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t129;
  _cse53 = __entry_x25 + 0xd8;
  t130 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t130;
  _cse55 = __entry_x25 + 0xe8;
  t131 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t131;
  _cse57 = __entry_x25 + 0xf8;
  t132 = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t128 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t128)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t128 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t128 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t128 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t128 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t128 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t128 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t128 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t128 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t128 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t128 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t140;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t128;
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t141 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t126, 0x179d00);
  _cse58 = t132 + 0x10;
  t142 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1390 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1388)), const:i64(0x3)), const:i64(0x63000000))");
}
