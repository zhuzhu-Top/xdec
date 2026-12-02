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
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;
#include "xdec_helpers.h"

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t34, t35, t37;
  uint64_t t38, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t72, t73, t74, t75, t76;
  uint64_t t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87, t88;
  uint64_t t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100;
  uint64_t t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112;
  uint64_t t113, t114, t115, t116, t117, t118, t120, t121, t123, t124, t125, t126;
  uint64_t t127, t128, t130, t131, t132, t133, t134, t135, t136, t137, t138, t139;
  uint64_t t140, t141, t142, t143, t144, t145, t146, t148, t149, t151, t153, t155;
  uint64_t t156, t157, t158, t159, t161, t162, t163, t164, t165, t166, t167, t168;
  uint64_t t169, t170, t171, t173, t175, t176, t177, t178, t179, t180, t181, t182;
  uint64_t t183, t184, t185, t186, t187, t188, t189, t190, t191, t192, t193, t194;
  uint64_t t195, t196, t197, t198, t199, t200, t201, t202, t204, t205, t206, t207;
  uint64_t t208, t209, t210, t211, t212, t214, t215, t216, t217, t219, t220, t221;
  uint64_t t222, t223, t224, t225, t228, t230, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse30;
  uint64_t _cse29, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65;
  uint64_t _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77;
  uint64_t _cse79, _cse78, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85;
  uint32_t t33, t51, t71, t147, t152, t160, t172, t203, t213, t218, t226, t227;
  uint32_t t229;
  uint8_t t36, t39, t119, t122, t129, t150, t154, t174;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t19 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t19 - 0xf0;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x8)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x18)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x28)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x38)))) = t23;
  _cse1 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x48)))) = t24;
  _cse3 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x58)))) = t25;
  _cse5 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x68)))) = t26;
  _cse7 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t30;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff10);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62099650;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e2dc(__entry_x26, __entry_x27, 0x43d08, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t32;
  // b2 @0x10000010
  t33 = (*(uint32_t*)((uint32_t*)((t32 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t33;
  // b3 @0x10000020
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (int64_t)((int32_t)(t33)) * 0x30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620996a0;
  // b5 @0x10000040
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e2dc(__entry_x26, __entry_x27, 0x43d0c, 0x1c, /*undef*/0x0, 0x18, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t34;
  // b6 @0x10000050
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t34 + t35;
  // b7 @0x10000060
  t36 = (*(uint8_t*)((uint8_t*)(((t34 + t35) + 0x14))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t36;
  // b8 @0x10000070
  t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t37;
  // b9 @0x10000080
  if (t36 != 0x0) {
    // b10 @0x10000090
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (t34 + t35) + 0x14;
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x1;
    // b16 @0x100000f0
    (*(uint8_t*)((uint8_t*)((((t34 + t35) + 0x14) + t37)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62099740;
    t0 = (t34 + t35) + 0x14;
    t1 = 0x11;
    t2 = 0x1;
    t3 = 0x18;
    t4 = 0x206;
  } else {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62099740;
    t0 = 0x5;
    t1 = 0x0;
    t2 = 0x17a1f4;
    t3 = t4 = 0x0; /* t3, t4: never set up on this edge */
  }
  // b13 @0x100000c0
  t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x43d04, t0, t1, t2, t3, t4);
  // b15 @0x100000e0
  t39 = (*(uint8_t*)((uint8_t*)((t38 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t39;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x1;
  // b18 @0x10000110
  if (t39 != 0x0) {
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x32;
  }
  // b19 @0x10000120
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620997b0;
  // b22 @0x10000150
  t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x43d00, 0x1b, 0x1af, 0x0, (uint64_t)(t39), 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t40;
  // b23 @0x10000160
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  if (0x1e <= (int32_t)((uint32_t)(t41))) {
    // b24 @0x10000170
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x6;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x30;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62099810;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62099810;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t44 = sub_161474(__entry_x28, __entry_x27, 0x5b, 0x1b, /*undef*/0x0, 0x30, 0x206, 0x180ec0);
    if (t44 == 0x0) {
      goto L_0x100001f0;
    }
    goto L_0x10000200;
  }
  // b25 @0x10000180
  // b27 @0x100001a0
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t42;
  // b29 @0x100001c0
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t42 | t43;
  // b31 @0x100001e0
  if (0x2 <= (int32_t)((uint32_t)(t41))) {
    // b34 @0x10000210
    // b36 @0x10000230
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t47 - 0x30)))) = t40;
    // b38 @0x10000250
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t49 + 0x8;
    // b40 @0x10000270
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((t47 - 0x28)))) = t49 + 0xc;
    (*(uint64_t*)((uint64_t*)((t47 - 0x38)))) = t49;
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t49 + 0x1c;
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((t47 - 0x40)))) = t49 + 0x1c;
    // b52 @0x10000330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (uint64_t)((uint32_t)(t41)) & 0xffffffff;
    // b56 @0x10000370
    (*(uint32_t*)((uint32_t*)((t47 - 0x8)))) = (uint32_t)(t42);
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((t47 - 0x10)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62099a10;
    // b65 @0x10000400
    t74 = sub_16e2dc(__entry_x26, __entry_x27, 0x43cec, 0xfffffffffffffff0, t47, 0xfffffffffffffff8, 0x1b, 0x1b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t74;
    // b69 @0x10000440
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t91 - 0x18)))) = t74;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62099a40;
    // b73 @0x10000480
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t95 = sub_16e2dc(__entry_x26, __entry_x27, 0x43cf0, 0x21b, /*undef*/0x0, 0x27a, t91, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t95;
    // b75 @0x100004a0
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x20)))) = t95;
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b79 @0x100004e0
    goto L_0x10000510;
  }
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209a4a0;
  t5 = 0x1b;
  t6 = t42;
  t7 = 0x2;
  t8 = t43;
  t9 = 0x0; /* t9: never set up on this edge */
L_0x10000240:
  // b37 @0x10000240
  t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x44674, t5, t6, t7, t8, t9);
  // b39 @0x10000260
  t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t51 = (*(uint32_t*)((uint32_t*)((t48 + t50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51;
  // b41 @0x10000280
  if (0x3 > (int32_t)(t51)) {
    // b44 @0x100002b0
    // b47 @0x100002e0
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if ((uint32_t)(t53) == 0x0) {
      // b51 @0x10000320
      // b55 @0x10000360
      t71 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t71;
      // b60 @0x100003b0
      if (0x1 <= (int32_t)(t71)) {
        // b63 @0x100003e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209a5d0;
        // b67 @0x10000420
        t76 = sub_16e2dc(__entry_x26, __entry_x27, 0x38eab, 0x18, 0x0, 0x1, 0x21b, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t76;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209a5f0;
        // b72 @0x10000470
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t94 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6209a5f0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008c90;
        // b74 @0x10000490
        _cse9 = __entry_x25 + 0x70;
        t96 = (*(uint64_t*)((uint64_t*)(_cse9)));
        (*(uint64_t*)((uint64_t*)(_cse9))) = t96 - 0xb0;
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
        (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6209a5f0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t108 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008ca0;
        // b76 @0x100004b0
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t109 = sub_16e2dc(__entry_x26, __entry_x27, 0x42d14, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t109;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008cc0;
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008cc0;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t110 = sub_161474(__entry_x28, __entry_x27, 0x5f, /*undef*/0x0, /*undef*/0x0, 0x11);
        if (t110 != 0x0) {
          goto L_0x10000500;
        }
        goto L_0x100004f0;
      }
      goto L_0x100003f0;
    }
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209a580;
    // b54 @0x10000350
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse18 = t50 | t69;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6209a580;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t70 = sub_161474(__entry_x28, __entry_x27, 0x5d, 0x0, t50, 0x3, /*undef*/0x0, _cse18);
    if (t70 != 0x0) {
      goto L_0x100003a0;
    }
    goto L_0x10000390;
  }
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209a4f0;
  // b46 @0x100002d0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t52 = sub_16e220(__entry_x27, (uint64_t)(t51), 0x18cd60, 0x19, /*undef*/0x0, 0x3, 0x12, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6209a4f0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ee40;
L_0x10000300:
  // b49 @0x10000300
  _cse19 = __entry_x25 + 0x70;
  t54 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t54 - 0xc0;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x18)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x28)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x38)))) = t58;
  _cse20 = __entry_x25 + 0xc8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x48)))) = t59;
  _cse22 = __entry_x25 + 0xd8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x58)))) = t60;
  _cse24 = __entry_x25 + 0xe8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x68)))) = t61;
  _cse26 = __entry_x25 + 0xf8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x78)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t65;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t54;
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t66 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b53 @0x10000340
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t68 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t67 - 0x8)))) = t68;
  (*(uint64_t*)((uint64_t*)((t67 - 0x10)))) = t68;
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t67 - 0x10;
  // b62 @0x100003d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ee90;
  // b66 @0x10000410
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ee90;
  t75 = sub_161474(__entry_x28, __entry_x27, 0x65, 0x8, 0x206, 0x0, t67, 0x17cfe4);
  if (t75 != 0x0) {
    goto L_0x10000460;
  }
  goto L_0x10000450;
  while (true) {
L_0x10000510:
    // b82 @0x10000510
    _cse28 = __entry_x25 + 0xc8;
    t113 = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)(_cse28))) = (uint64_t)((uint32_t)(t113)) & 0xffffffff;
    // b83 @0x10000520
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    if (t114 != ((uint64_t)((uint32_t)(t113)) & 0xffffffff)) {
      // b84 @0x10000530
      // b86 @0x10000550
      // b88 @0x10000570
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116 + (t114 * 0x30);
      // b90 @0x10000590
      t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t117 != 0x0) {
        // b93 @0x100005c0
        // b97 @0x10000600
        t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        if ((int32_t)((uint32_t)(t118)) <= 0x5) {
          // b100 @0x10000630
          // b105 @0x10000680
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = (int64_t)((int32_t)((uint32_t)(t118)));
          // b109 @0x100006c0
          if (0x1 <= (int32_t)((uint32_t)(t118))) {
            // b112 @0x100006f0
            // b118 @0x10000750
            t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t126 - 0x10))));
            t127 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t127 | t117;
            // b122 @0x10000790
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint32_t*)((uint32_t*)((t126 - 0x8))));
            // b127 @0x100007e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t127 | (t116 + (t114 * 0x30));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62099bd0;
            // b132 @0x10000830
            _cse30 = t127 | t117;
            _cse29 = t127 | _cse30;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse29;
            t130 = sub_16e220(__entry_x27, 0x0, _cse29, t127, _cse29, 0x1e, t116 + (t114 * 0x30), 0x1a);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62099bd0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097220;
            // b137 @0x10000880
            _cse31 = __entry_x25 + 0x70;
            t134 = (*(uint64_t*)((uint64_t*)(_cse31)));
            (*(uint64_t*)((uint64_t*)(_cse31))) = t134 - 0x90;
            t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t134))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t134 + 0x8)))) = t135;
            t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t134 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t134 + 0x18)))) = t136;
            t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t134 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t134 + 0x28)))) = t137;
            t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t134 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t134 + 0x38)))) = t138;
            _cse32 = __entry_x25 + 0xc8;
            t139 = (*(uint64_t*)((uint64_t*)(_cse32)));
            _cse33 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t134 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
            (*(uint64_t*)((uint64_t*)((t134 + 0x48)))) = t139;
            _cse34 = __entry_x25 + 0xd8;
            t140 = (*(uint64_t*)((uint64_t*)(_cse34)));
            _cse35 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t134 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
            (*(uint64_t*)((uint64_t*)((t134 + 0x58)))) = t140;
            _cse36 = __entry_x25 + 0xe8;
            t141 = (*(uint64_t*)((uint64_t*)(_cse36)));
            _cse37 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t134 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
            (*(uint64_t*)((uint64_t*)((t134 + 0x68)))) = t141;
            _cse38 = __entry_x25 + 0xf8;
            t142 = (*(uint64_t*)((uint64_t*)(_cse38)));
            _cse39 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t134 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
            (*(uint64_t*)((uint64_t*)((t134 + 0x78)))) = t142;
            t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse32))) = t143;
            t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse34))) = t144;
            t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse36))) = t145;
            (*(uint64_t*)((uint64_t*)(_cse39))) = t134;
            (*(uint64_t*)((uint64_t*)(_cse38))) = 0x62099bd0;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t146 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff70, /*undef*/0x0, /*undef*/0x0, 0x186768);
            // b141 @0x100008c0
            t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            t150 = (*(uint8_t*)((uint8_t*)((t149 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t150;
            // b144 @0x100008f0
            if (t150 != 0x0) {
              // b147 @0x10000920
              // b151 @0x10000960
              t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t154 = (*(uint8_t*)((uint8_t*)((t153 + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t154;
              // b156 @0x100009b0
              if (t154 != 0x0) {
                // b160 @0x100009f0
                // b165 @0x10000a40
                t157 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t158 = (*(uint64_t*)((uint64_t*)((t149 + t157))));
                // b168 @0x10000a70
                t162 = (*(uint64_t*)((uint64_t*)((t153 + t157))));
                // b171 @0x10000aa0
                t164 = (*(uint64_t*)((uint64_t*)((t158 + t157))));
                // b175 @0x10000ae0
                t166 = (*(uint64_t*)((uint64_t*)((t162 + t157))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t166;
                // b178 @0x10000b10
                t168 = (*(uint64_t*)((uint64_t*)((t164 + 0x10))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t168;
                t169 = (*(uint64_t*)((uint64_t*)((t166 + 0x10))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t169;
                // b181 @0x10000b40
                (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t168 + t157))));
                // b184 @0x10000b70
                t172 = (*(uint32_t*)((uint32_t*)((t169 + t157))));
                (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = t172;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097310;
                // b188 @0x10000bb0
                t173 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff2c, t169, 0x0, (uint64_t)(t172), t164, 0x10);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t173;
                // b192 @0x10000bf0
                (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t173 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                // b197 @0x10000c40
                _cse40 = (__entry_x24 + 0x8);
                (*(uint32_t*)((uint32_t*)(_cse40))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse40)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
                // b201 @0x10000c80
                _cse41 = (__entry_x24 + 0x8);
                (*(uint32_t*)((uint32_t*)(_cse41))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fabs32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse41))))))))));
                // b204 @0x10000cb0
                _cse42 = (__entry_x24 + 0x8);
                (*(uint64_t*)((uint64_t*)(_cse42))) = (uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse42))))))))));
                // b208 @0x10000cf0
                if (xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))) ? 0x0 : (((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))) < (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))) ? 0x1 : ((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))) == (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))) {
                  // b211 @0x10000d20
                  // b215 @0x10000d60
                  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + 0x4))));
                  // b218 @0x10000d90
                  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x4))));
                  // b222 @0x10000dd0
                  _cse43 = (__entry_x24 + 0x8);
                  (*(uint32_t*)((uint32_t*)(_cse43))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse43)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))))))))));
                  // b225 @0x10000e00
                  _cse44 = (__entry_x24 + 0x8);
                  (*(uint32_t*)((uint32_t*)(_cse44))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fabs32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse44))))))))));
                  // b228 @0x10000e30
                  _cse45 = (__entry_x24 + 0x8);
                  (*(uint64_t*)((uint64_t*)(_cse45))) = (uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse45))))))))));
                  // b231 @0x10000e60
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
                  // b235 @0x10000ea0
                  if (xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))) ? 0x1 : (((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))) < (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))) ? 0x0 : !((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))) == (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))) {
                    // b238 @0x10000ed0
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097410;
                    t10 = 0x0;
                    t11 = 0x2;
                    t12 = 0x1;
                    t13 = 0x0;
                    t14 = 0x3;
                    goto L_0x10000970;
                  } else {
                    goto L_0x10000ee0;
                  }
                } else {
                  // b212 @0x10000d30
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097410;
                  t10 = 0x187af8;
                  t11 = 0x2;
                  t12 = t173;
                  t13 = 0x0;
                  t14 = 0x8;
                  goto L_0x10000970;
                }
              } else {
                // b161 @0x10000a00
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097410;
                t10 = 0x1a;
                t11 = 0x0;
                t12 = 0x17a1f4;
                t13 = 0x0; /* t13: never set up on this edge */
                t14 = 0x17661c;
                goto L_0x10000970;
              }
            } else {
              // b148 @0x10000930
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097410;
              t10 = 0x1d;
              t11 = 0x0;
              t12 = 0x17a1f4;
              t13 = 0x0; /* t13: never set up on this edge */
              t14 = 0x17661c;
L_0x10000970:
              // b152 @0x10000970
              t155 = sub_16e2dc(__entry_x26, __entry_x27, 0x43cec, t10, t11, t12, t13, t14);
              // b157 @0x100009c0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint32_t*)((uint32_t*)((t155 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097440;
              // b162 @0x10000a10
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t156 = sub_16e2dc(__entry_x26, __entry_x27, 0x43cf0, 0x1a, /*undef*/0x0, 0x21b);
              // b166 @0x10000a50
              t159 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t160 = (*(uint32_t*)((uint32_t*)((t156 + t159))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t160;
              // b169 @0x10000a80
              t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              if ((int32_t)(t160) > (int32_t)((uint32_t)(t163))) {
                // b173 @0x10000ac0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t163;
              }
              // b172 @0x10000ab0
              // b176 @0x10000af0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t159;
              // b179 @0x10000b20
              t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
              _cse46 = __entry_x25 + 0xe0;
              (*(uint32_t*)((uint32_t*)((t170 - 0x4)))) = (uint32_t)((*(uint64_t*)((uint64_t*)(_cse46))));
              (*(uint64_t*)((uint64_t*)(_cse46))) = t159;
              // b182 @0x10000b50
              if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))))) == 0x0) {
                // b185 @0x10000b80
                // b189 @0x10000bc0
                t174 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t174;
                // b193 @0x10000c00
                if (t174 == 0x0) {
                  // b198 @0x10000c50
                  // b202 @0x10000c90
                  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t170 - 0x4))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097530;
                  // b205 @0x10000cc0
                  t191 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff34, 0x1b, 0x1b, 0x1a, t159, t159);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t191;
                  // b209 @0x10000d00
                  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t191 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097560;
                  // b213 @0x10000d40
                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                  t194 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff3c, 0x1b, /*undef*/0x0, t191, 0x8, 0x21b);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t194;
                  // b216 @0x10000d70
                  t195 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t194 + t195))));
                  // b219 @0x10000da0
                  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)((double)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
                  // b223 @0x10000de0
                  t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18)))) = (*(uint32_t*)((uint32_t*)((t196 + 0xc))));
                  // b226 @0x10000e10
                  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
                  // b229 @0x10000e40
                  if (!(xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))) ? 0x1 : (((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))) < (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))) ? 0x1 : ((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))) == (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))))))))) {
                    // b233 @0x10000e80
                    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
                  }
                  // b232 @0x10000e70
                  // b236 @0x10000eb0
                  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)((float)((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
                  // b240 @0x10000ef0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t195 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                  // b242 @0x10000f10
                  if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : !((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
                    // b244 @0x10000f30
                    // b247 @0x10000f60
                    t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t205 + 0xc))));
                    // b249 @0x10000f80
                    // b251 @0x10000fa0
                    if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : !((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
                      // b253 @0x10000fc0
                      // b256 @0x10000ff0
                      t207 = (*(uint64_t*)((uint64_t*)((t196 + t195))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t207;
                      // b259 @0x10001020
                      t208 = (*(uint64_t*)((uint64_t*)((t205 + t195))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t208;
                      // b261 @0x10001040
                      t209 = (*(uint64_t*)((uint64_t*)((t207 + t195))));
                      // b263 @0x10001060
                      t210 = (*(uint64_t*)((uint64_t*)((t208 + t195))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t210;
                      // b265 @0x10001080
                      t211 = (*(uint64_t*)((uint64_t*)((t209 + 0x10))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t211;
                      t212 = (*(uint64_t*)((uint64_t*)((t210 + 0x10))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t212;
                      // b267 @0x100010a0
                      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t211 + t195))));
                      // b269 @0x100010c0
                      t213 = (*(uint32_t*)((uint32_t*)((t212 + t195))));
                      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = t213;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620976e0;
                      // b272 @0x100010f0
                      t214 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff44, t212, 0x0, (uint64_t)(t213), t209, 0x10);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t214;
                      // b274 @0x10001110
                      t217 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                      t218 = (*(uint32_t*)((uint32_t*)((t214 + t217))));
                      (*(uint32_t*)((uint32_t*)(__entry_x24))) = t218;
                      // b276 @0x10001130
                      _cse47 = (__entry_x24 + 0x4);
                      (*(uint32_t*)((uint32_t*)(_cse47))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse47)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
                      // b278 @0x10001150
                      _cse48 = (__entry_x24 + 0x4);
                      (*(uint32_t*)((uint32_t*)(_cse48))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fabs32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse48))))))))));
                      // b280 @0x10001170
                      if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
                        // b282 @0x10001190
                        // b285 @0x100011c0
                        (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + 0x4))));
                        // b288 @0x100011f0
                        (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + 0x4))));
                        // b291 @0x10001220
                        _cse49 = (__entry_x24 + 0x4);
                        (*(uint32_t*)((uint32_t*)(_cse49))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse49)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
                        // b293 @0x10001240
                        _cse50 = (__entry_x24 + 0x4);
                        (*(uint32_t*)((uint32_t*)(_cse50))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fabs32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse50))))))))));
                        // b295 @0x10001260
                        if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
                          // b297 @0x10001280
                          // b300 @0x100012b0
                          t221 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x8))));
                          t222 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x8))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t222;
                          // b302 @0x100012d0
                          t223 = (*(uint64_t*)((uint64_t*)((t221 + 0x10))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t223;
                          t224 = (*(uint64_t*)((uint64_t*)((t222 + 0x10))));
                          // b305 @0x10001300
                          (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t223 + t217))));
                          // b307 @0x10001320
                          t227 = (*(uint32_t*)((uint32_t*)((t224 + t217))));
                          (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = t227;
                          // b309 @0x10001340
                          _cse51 = (__entry_x24 + 0x4);
                          (*(uint32_t*)((uint32_t*)(_cse51))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse51)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
                          // b311 @0x10001360
                          _cse52 = (__entry_x24 + 0x4);
                          (*(uint32_t*)((uint32_t*)(_cse52))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fabs32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse52))))))))));
                          // b313 @0x10001380
                          if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
                            // b315 @0x100013a0
                            // b318 @0x100013d0
                            (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t223 + 0x4))));
                            // b320 @0x100013f0
                            (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t224 + 0x4))));
                            // b322 @0x10001410
                            _cse53 = (__entry_x24 + 0x4);
                            (*(uint32_t*)((uint32_t*)(_cse53))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse53)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
                            // b325 @0x10001440
                            _cse54 = (__entry_x24 + 0x4);
                            (*(uint32_t*)((uint32_t*)(_cse54))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fabs32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse54))))))))));
                            // b327 @0x10001460
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
                            // b328 @0x10001470
                            if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x1 : !((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
                              // b329 @0x10001480
                              t17 = 0x1;
                              goto L_0x100011d0;
                            } else {
                              // b330 @0x10001490
                              t17 = 0x1;
                              t18 = 0x3;
                              goto L_0x10000bd0;
                            }
                          } else {
                            // b316 @0x100013b0
                            t17 = t227;
                            goto L_0x100011d0;
                          }
                        } else {
                          // b298 @0x10001290
                          t17 = 0x1db;
                          goto L_0x100011d0;
                        }
                      } else {
                        // b283 @0x100011a0
                        t17 = t218;
L_0x100011d0:
                        // b286 @0x100011d0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t217 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                        t18 = 0x2;
                        goto L_0x10000bd0;
                      }
                    } else {
                      // b254 @0x10000fd0
                      t17 = 0x29;
                      t18 = 0x221;
                      goto L_0x10000bd0;
                    }
                  } else {
                    // b245 @0x10000f40
                    t17 = 0x2d;
                    t18 = 0x221;
                    goto L_0x10000bd0;
                  }
                } else {
                  // b199 @0x10000c60
                  t17 = 0x1a;
                  t18 = t159;
                  goto L_0x10000bd0;
                }
              } else {
                // b186 @0x10000b90
                t17 = 0x41;
                t18 = 0xfffffffffffffffc;
                goto L_0x10000bd0;
              }
            }
          } else {
            // b113 @0x10000700
            // b119 @0x10000760
            t128 = (*(uint64_t*)((uint64_t*)(((t116 + (t114 * 0x30)) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            // b123 @0x100007a0
            // b128 @0x100007f0
            (*(uint64_t*)((uint64_t*)((t117 + ((int64_t)((int32_t)((uint32_t)(t118))) * 0x30))))) = t128;
            // b133 @0x10000840
            t131 = (*(uint64_t*)((uint64_t*)(((t116 + (t114 * 0x30)) + 0x28))));
            // b138 @0x10000890
            // b142 @0x100008d0
            (*(uint64_t*)((uint64_t*)(((t117 + ((int64_t)((int32_t)((uint32_t)(t118))) * 0x30)) + 0x28)))) = t131;
            // b145 @0x10000900
            (*(uint64_t*)((uint64_t*)(((t117 + ((int64_t)((int32_t)((uint32_t)(t118))) * 0x30)) + 0x20)))) = (*(uint64_t*)((uint64_t*)(((t116 + (t114 * 0x30)) + 0x20))));
            // b149 @0x10000940
            (*(uint64_t*)((uint64_t*)(((t117 + ((int64_t)((int32_t)((uint32_t)(t118))) * 0x30)) + 0x18)))) = (*(uint64_t*)((uint64_t*)(((t116 + (t114 * 0x30)) + 0x18))));
            // b153 @0x10000980
            (*(uint64_t*)((uint64_t*)(((t117 + ((int64_t)((int32_t)((uint32_t)(t118))) * 0x30)) + 0x10)))) = (*(uint64_t*)((uint64_t*)(((t116 + (t114 * 0x30)) + 0x10))));
            // b158 @0x100009d0
            (*(uint64_t*)((uint64_t*)(((t117 + ((int64_t)((int32_t)((uint32_t)(t118))) * 0x30)) + 0x8)))) = (*(uint64_t*)((uint64_t*)(((t116 + (t114 * 0x30)) + 0x8))));
            // b163 @0x10000a20
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t118 + 0x1;
            goto L_0x10000610;
          }
        } else {
          // b101 @0x10000640
          goto L_0x10000610;
        }
      } else {
        // b94 @0x100005d0
L_0x10000610:
        // b98 @0x10000610
        t119 = (*(uint8_t*)((uint8_t*)(((t116 + (t114 * 0x30)) + 0x14))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t119;
        // b102 @0x10000650
        t121 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t122 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t121))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t122;
        // b106 @0x10000690
        _cse55 = (__entry_x25 + 0x88);
        (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)(_cse55))) + (uint64_t)(t119);
        // b110 @0x100006d0
        if (t122 == 0x0) {
          // b114 @0x10000710
          // b120 @0x10000770
          t129 = (*(uint8_t*)((uint8_t*)(((t116 + (t114 * 0x30)) + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t129;
          // b124 @0x100007b0
          if (t129 == 0x0) {
            // b129 @0x10000800
            // b134 @0x10000850
            t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            t133 = (*(uint64_t*)((uint64_t*)((t132 - 0x18))));
            // b139 @0x100008a0
            t147 = (*(uint32_t*)((uint32_t*)((t133 + t121))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t147;
            // b143 @0x100008e0
            t151 = (*(uint64_t*)((uint64_t*)((t132 - 0x20))));
            // b146 @0x10000910
            t152 = (*(uint32_t*)((uint32_t*)((t151 + t121))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t152;
            // b150 @0x10000950
            if ((int32_t)(t152) > (int32_t)(t147)) {
              // b155 @0x100009a0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t147;
              t15 = 0x1a;
              t16 = t147;
            } else {
              t15 = 0x17f670;
              t16 = 0x1a;
            }
            // b154 @0x10000990
            // b159 @0x100009e0
            (*(uint32_t*)((uint32_t*)((t132 - 0x4)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))));
            // b164 @0x10000a30
            (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t132 - 0x4))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62099e80;
            // b167 @0x10000a60
            t161 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff6c, 0x1b, 0x1a, 0xfffffffffffffffc, t15, t16);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t161;
            // b170 @0x10000a90
            (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t161 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62099eb0;
            // b174 @0x10000ad0
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t165 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff74, 0x1a, /*undef*/0x0, t161, 0x8, 0x21b);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t165;
            // b177 @0x10000b00
            t167 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t165 + t167))));
            // b180 @0x10000b30
            (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)((double)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
            // b183 @0x10000b60
            t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18)))) = (*(uint32_t*)((uint32_t*)((t171 + 0xc))));
            // b187 @0x10000ba0
            (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
            // b191 @0x10000be0
            if (!(xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))) ? 0x1 : (((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))) < (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))) ? 0x1 : ((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))) == (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))))))))) {
              // b196 @0x10000c30
              (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
            }
            // b195 @0x10000c20
            // b200 @0x10000c70
            (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)((float)((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
            // b203 @0x10000ca0
            if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : !((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x18))))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))) {
              // b206 @0x10000cd0
              // b210 @0x10000d10
              t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
              t193 = (*(uint64_t*)((uint64_t*)((t192 - 0x28))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t193;
              // b214 @0x10000d50
              (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t193 + t167))));
              // b217 @0x10000d80
              if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : !((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))) {
                // b220 @0x10000db0
                // b224 @0x10000df0
                t197 = (*(uint64_t*)((uint64_t*)((t171 + t167))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t197;
                // b227 @0x10000e20
                t198 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((t192 - 0x38)))) + t167))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t198;
                // b230 @0x10000e50
                t199 = (*(uint64_t*)((uint64_t*)((t197 + t167))));
                // b234 @0x10000e90
                t200 = (*(uint64_t*)((uint64_t*)((t198 + t167))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t200;
                // b237 @0x10000ec0
                t201 = (*(uint64_t*)((uint64_t*)((t199 + 0x10))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t201;
                t202 = (*(uint64_t*)((uint64_t*)((t200 + 0x10))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t202;
                // b241 @0x10000f00
                (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t201 + t167))));
                // b243 @0x10000f20
                t203 = (*(uint32_t*)((uint32_t*)((t202 + t167))));
                (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = t203;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209a030;
                // b246 @0x10000f50
                t204 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff7c, t202, 0x0, (uint64_t)(t203), t199, 0x10);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t204;
                // b248 @0x10000f70
                t206 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t204 + t206))));
                // b250 @0x10000f90
                _cse56 = (__entry_x24 + 0x4);
                (*(uint32_t*)((uint32_t*)(_cse56))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse56)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
                // b252 @0x10000fb0
                _cse57 = (__entry_x24 + 0x4);
                (*(uint32_t*)((uint32_t*)(_cse57))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fabs32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse57))))))))));
                // b255 @0x10000fe0
                if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
                  // b257 @0x10001000
                  // b260 @0x10001030
                  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) + 0x4))));
                  // b262 @0x10001050
                  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) + 0x4))));
                  // b264 @0x10001070
                  _cse58 = (__entry_x24 + 0x4);
                  (*(uint32_t*)((uint32_t*)(_cse58))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse58)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
                  // b266 @0x10001090
                  _cse59 = (__entry_x24 + 0x4);
                  (*(uint32_t*)((uint32_t*)(_cse59))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fabs32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse59))))))))));
                  // b268 @0x100010b0
                  if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
                    // b270 @0x100010d0
                    // b273 @0x10001100
                    t215 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x8))));
                    t216 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + 0x8))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t216;
                    // b275 @0x10001120
                    t219 = (*(uint64_t*)((uint64_t*)((t215 + 0x10))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t219;
                    t220 = (*(uint64_t*)((uint64_t*)((t216 + 0x10))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t220;
                    // b277 @0x10001140
                    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t219 + t206))));
                    // b279 @0x10001160
                    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t220 + t206))));
                    // b281 @0x10001180
                    _cse60 = (__entry_x24 + 0x4);
                    (*(uint32_t*)((uint32_t*)(_cse60))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse60)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
                    // b284 @0x100011b0
                    _cse61 = (__entry_x24 + 0x4);
                    (*(uint32_t*)((uint32_t*)(_cse61))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fabs32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse61))))))))));
                    // b287 @0x100011e0
                    if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
                      // b289 @0x10001200
                      // b292 @0x10001230
                      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t219 + 0x4))));
                      // b294 @0x10001250
                      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t220 + 0x4))));
                      // b296 @0x10001270
                      _cse62 = (__entry_x24 + 0x4);
                      (*(uint32_t*)((uint32_t*)(_cse62))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse62)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
                      // b299 @0x100012a0
                      _cse63 = (__entry_x24 + 0x4);
                      (*(uint32_t*)((uint32_t*)(_cse63))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fabs32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse63))))))))));
                      // b301 @0x100012c0
                      if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
                        // b303 @0x100012e0
                        // b306 @0x10001310
                        t225 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                        t226 = (*(uint32_t*)((uint32_t*)((t225 + 0x1c))));
                        // b308 @0x10001330
                        // b310 @0x10001350
                        (*(uint32_t*)((uint32_t*)((t225 + 0x1c)))) = (uint32_t)(((uint64_t)(t226) + 0x1));
                        // b312 @0x10001370
                        t228 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x40))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t228;
                        // b314 @0x10001390
                        t229 = (*(uint32_t*)((uint32_t*)((t228 + t206))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t229;
                        // b317 @0x100013c0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t229) + 0x1;
                        // b319 @0x100013e0
                        (*(uint32_t*)((uint32_t*)((t228 + t206)))) = (uint32_t)(((uint64_t)(t229) + 0x1));
                        // b321 @0x10001400
                        if (0x2 <= (int32_t)(t229)) {
                          // b323 @0x10001420
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209a290;
                          // b326 @0x10001450
                          _cse64 = t229;
                          t230 = sub_16e220(__entry_x27, _cse64, _cse64 + 0x1, 0x19, 0x283, 0x2, 0x12, 0x170cd4);
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6209a290;
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ee40;
                          goto L_0x10000300;
                        } else {
                          // b324 @0x10001430
                          goto L_0x10000560;
                        }
                      } else {
                        // b304 @0x100012f0
                        goto L_0x10000560;
                      }
                    } else {
                      // b290 @0x10001210
                      goto L_0x10000560;
                    }
                  } else {
                    // b271 @0x100010e0
                    goto L_0x10000560;
                  }
                } else {
                  // b258 @0x10001010
                  goto L_0x10000560;
                }
              } else {
                // b221 @0x10000dc0
                goto L_0x10000560;
              }
            } else {
              // b207 @0x10000ce0
              goto L_0x10000560;
            }
          } else {
            // b130 @0x10000810
            goto L_0x10000560;
          }
        } else {
          // b115 @0x10000720
          goto L_0x10000560;
        }
      }
    } else {
      // b85 @0x10000540
L_0x10000560:
      // b87 @0x10000560
      _cse65 = __entry_x25 + 0x90;
      t115 = (*(uint64_t*)((uint64_t*)(_cse65)));
      (*(uint64_t*)((uint64_t*)(_cse65))) = t115 + 0x1;
      // b89 @0x10000580
      if ((t115 + 0x1) != (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))))) {
        // b91 @0x100005a0
        // b95 @0x100005e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        continue;
      } else {
        // b92 @0x100005b0
        // b96 @0x100005f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x30))));
        // b99 @0x10000620
        t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        if (0x3 <= (int32_t)((uint32_t)(t120))) {
          // b103 @0x10000660
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209a350;
          // b107 @0x100006a0
          t123 = sub_16e220(__entry_x27, t120, 0x10, 0x11, 0x17f670, 0x3, 0x12, 0x170cd4);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6209a350;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ee40;
          goto L_0x10000300;
        } else {
          // b104 @0x10000670
          // b108 @0x100006b0
          t124 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t124;
          // b111 @0x100006e0
          t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          if (t125 != 0x0) {
            // b117 @0x10000740
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
          }
          // b116 @0x10000730
          // b121 @0x10000780
          if (t125 != 0x0) {
            // b125 @0x100007c0
            // b131 @0x10000820
            if ((int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))))) <= 0x5) {
              // b135 @0x10000860
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209a430;
              // b140 @0x100008b0
              t148 = sub_16e220(__entry_x27, 0x170cd4, 0x0, 0x12, t124, 0x18, 0x292, 0x179);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6209a430;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ee40;
              goto L_0x10000300;
            } else {
              // b136 @0x10000870
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209a4a0;
              t5 = 0x2cf;
              t6 = 0x17a1f4;
              t7 = 0x18;
              t8 = 0x292;
              t9 = 0x179;
              goto L_0x10000240;
            }
          } else {
            // b126 @0x100007d0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209a4a0;
            t5 = 0xb;
            t6 = t124;
            t7 = 0x18;
            t8 = 0x292;
            t9 = 0x0;
            goto L_0x10000240;
          }
        }
      }
    }
  }
L_0x100003f0:
  // b64 @0x100003f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209a630;
  // b68 @0x10000430
  _cse66 = __entry_x25 + 0xf0;
  t77 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = t71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse67;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51;
  _cse68 = __entry_x25 + 0xd8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t78;
  _cse69 = __entry_x25 + 0xe8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t79;
  _cse71 = __entry_x25 + 0xf8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t77 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t77 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t77 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t77 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t77 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t77 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t77 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t77 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t77 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t77 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t88;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t77;
  t89 = sub_16e25c(__entry_x27, _cse67, 0x249, 0x18, 0x0, 0x1);
  _cse72 = t80 + 0x10;
  t90 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse72)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse72;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %640 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%638)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000500:
  // b81 @0x10000500
  t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t110)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t110;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %803 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%801)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004f0:
  // b80 @0x100004f0
  _cse73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse73)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse73;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %795 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%793)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003a0:
  // b59 @0x100003a0
  t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t70)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t70;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %516 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%514)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000390:
  // b58 @0x10000390
  _cse74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
  t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
  __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %508 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%506)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000460:
  // b71 @0x10000460
  t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t75)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t75;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %665 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%663)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000450:
  // b70 @0x10000450
  _cse75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse75)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse75;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %657 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%655)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ee0:
  // b239 @0x10000ee0
  t17 = 0x4e;
  t18 = 0x3;
L_0x10000bd0:
  // b190 @0x10000bd0
  t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620978e0;
  // b194 @0x10000c10
  _cse76 = __entry_x25 + 0xf0;
  t176 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xc8;
  t177 = (*(uint64_t*)((uint64_t*)(_cse77)));
  _cse79 = (uint32_t)(t175);
  _cse78 = _cse79 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t177;
  _cse80 = __entry_x25 + 0xd8;
  t178 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t178;
  _cse82 = __entry_x25 + 0xe8;
  t179 = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t175;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t179;
  _cse83 = __entry_x25 + 0xf8;
  t180 = (*(uint64_t*)((uint64_t*)(_cse83)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t176 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t185;
  t186 = (*(uint64_t*)((uint64_t*)((t176 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t176 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t186;
  t187 = (*(uint64_t*)((uint64_t*)((t176 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t176 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t187;
  t188 = (*(uint64_t*)((uint64_t*)((t176 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t176 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t188;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t176;
  t189 = sub_16e25c(__entry_x27, _cse78, 0x249, 0x1c, 0x0, t17, 0x187594, t18);
  _cse84 = t180 + 0x10;
  t190 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse84)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse84;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1680 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1678)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000200:
  // b33 @0x10000200
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t44;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %252 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%250)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
  // b32 @0x100001f0
  _cse85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse85)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse85;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %244 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%242)), const:i64(0x3)), const:i64(0x63000000))");
}
