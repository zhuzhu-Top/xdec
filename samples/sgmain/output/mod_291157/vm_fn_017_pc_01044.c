#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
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
  uint16_t* t0, t1, t2, t3, t4;
  uint64_t t5, t6, t7, t8, t9, t10, t11, t12, t13, t14, t15, t16;
  uint64_t t17, t18, t19, t20, t21, t22, t23, t24, t25, t26, t27, t28;
  uint64_t t29, t30, t31, t32, t33, t34, t35, t36, t37, t38, t39, t40;
  uint64_t t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51, t52;
  uint64_t t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63, t64;
  uint64_t t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75, t76;
  uint64_t t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87, t88;
  uint64_t t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100;
  uint64_t t101, t102, t103, t104, t106, t107, t108, t109, t110, t111, t112, t113;
  uint64_t t114, t115, t116, t117, t118, t119, t120, t121, t122, t123, t124, t125;
  uint64_t t126, t127, t128, t130, t131, t132, t134, t135, t136, t138, t139, t140;
  uint64_t t143, t144, t145, t146, t147, t148, t149, t150, t151, t152, t153, t154;
  uint64_t t155, t156, t157, t158, t159, t160, t161, t162, t163, t164, t165, t166;
  uint64_t t167, t168, t169, t170, t171, t172, t173, t174, t175, t176, t177, t178;
  uint64_t t179, t180, t181, t182, t183, t184, t185, t186, t187, t188, t189, t190;
  uint64_t t191, t192, t193, t194, t195, t197, t198, t199, t200, t201, t202, t203;
  uint64_t t204, t205, t206, t207, t208, t209, t210, t211, t212, t213, t214, t215;
  uint64_t t216, t217, t218, t219, t220, t221, t222, t223, t224, t225, t226, t227;
  uint64_t t228, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse24, _cse23, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35;
  uint32_t t105, t129, t133, t137, t141, t142, t196;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xd0;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t5))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x8)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x18)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x28)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x38)))) = t9;
  _cse1 = __entry_x25 + 0xc8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x48)))) = t10;
  _cse3 = __entry_x25 + 0xd8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x58)))) = t11;
  _cse5 = __entry_x25 + 0xe8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x68)))) = t12;
  _cse7 = __entry_x25 + 0xf8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x78)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t5;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b2 @0x10000010
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004770;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0xf0;
  t21 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22;
  _cse11 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t23;
  _cse12 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t24;
  _cse14 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t21 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t21 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t21 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t21 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t21 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t21 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t21 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t21 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t21 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t21 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t21;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x60, /*undef*/0x0, 0x18, 0x0, 0x180ec0);
  _cse15 = t25 + 0x10;
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %194 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%192)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004180;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004180;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_161474(__entry_x28, __entry_x27, 0x6, /*undef*/0x0, /*undef*/0x0, 0x18, /*undef*/0x0, 0x11);
  if (t18 == 0x0) {
    // b7 @0x10000060
    // b10 @0x10000090
    t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t36 != 0x0) {
      // b11 @0x100000a0
      // b13 @0x100000c0
      t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37 | t36;
      // b15 @0x100000e0
      t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t41 = (*(uint64_t*)((uint64_t*)((t40 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t41;
      if (t41 == 0x0) {
        goto L_0x10000110;
      }
      // b17 @0x10000100
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620041f0;
      // b19 @0x10000120
      t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x5f1c, 0x48, t40, t41, 0x18, 0x221);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t57;
      t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58 | t59;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004220;
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004220;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t61 = sub_161474(__entry_x28, __entry_x27, 0xb, t58 | t59, 0x0, /*undef*/0x0, 0x9, 0x8);
      if (t61 != 0x0) {
        // b25 @0x10000180
        t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t61)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t61;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %373 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%371)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
        // b18 @0x10000110
        // b20 @0x10000130
        t60 = (*(uint64_t*)((uint64_t*)((t40 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t60;
        if (t60 != 0x0) {
          // b22 @0x10000150
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004260;
          // b26 @0x10000190
          t63 = sub_16e2dc(__entry_x26, __entry_x27, 0x5f3c, 0x38, t40, t60, 0x18, 0x221);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t63;
          t64 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t64 | t65;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004290;
          // b29 @0x100001c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004290;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t69 = sub_161474(__entry_x28, __entry_x27, 0xb, t64 | t65, 0x0, /*undef*/0x0, 0x9, 0x8);
          if (t69 == 0x0) {
            goto L_0x10000210;
          } else {
            t0 = t69;
          }
          goto L_0x10000220;
        }
        // b23 @0x10000160
        // b27 @0x100001a0
        t66 = (*(uint64_t*)((uint64_t*)((t40 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t66;
        if (t66 != 0x0) {
          // b30 @0x100001d0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620042d0;
          // b36 @0x10000230
          t71 = sub_16e2dc(__entry_x26, __entry_x27, 0x613f, 0x28, t40, t66, 0x18, 0x221);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t71;
          t72 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t72 | t73;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004300;
          // b41 @0x10000280
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004300;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t81 = sub_161474(__entry_x28, __entry_x27, 0xb, t72 | t73, 0x0, /*undef*/0x0, 0x9, 0x8);
          if (t81 == 0x0) {
            goto L_0x10000300;
          } else {
            t1 = t81;
          }
          goto L_0x10000310;
        }
        // b31 @0x100001e0
        // b37 @0x10000240
        t74 = (*(uint64_t*)((uint64_t*)((t40 + 0x50))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t74;
        if (t74 != 0x0) {
          // b42 @0x10000290
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004340;
          // b51 @0x10000320
          t84 = sub_16e2dc(__entry_x26, __entry_x27, 0x616e, 0x50, t40, t74, 0x18, 0x221);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t84;
          t85 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t85 | t86;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004370;
          // b58 @0x10000390
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004370;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t98 = sub_161474(__entry_x28, __entry_x27, 0xb, t85 | t86, 0x0, /*undef*/0x0, 0x9, 0x8);
          if (t98 == 0x0) {
            goto L_0x10000440;
          } else {
            t2 = t98;
          }
          goto L_0x10000450;
        }
        // b43 @0x100002a0
        // b52 @0x10000330
        t87 = (*(uint64_t*)((uint64_t*)((t40 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t87;
        if (t87 != 0x0) {
          // b59 @0x100003a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620043b0;
          // b71 @0x10000460
          t102 = sub_16e2dc(__entry_x26, __entry_x27, 0x629a, 0x40, t40, t87, 0x18, 0x221);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t102;
          t103 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t103 | t104;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620043e0;
          // b80 @0x100004f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620043e0;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t120 = sub_161474(__entry_x28, __entry_x27, 0xb, t103 | t104, 0x0, /*undef*/0x0, 0x9, 0x8);
          if (t120 == 0x0) {
            goto L_0x100005c0;
          } else {
            t3 = t120;
          }
          goto L_0x100005d0;
        }
        // b60 @0x100003b0
        // b72 @0x10000470
        t105 = (*(uint32_t*)((uint32_t*)((t40 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t105;
        // b81 @0x10000500
        t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        // b95 @0x100005e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t121 - 0x8) | 0x4;
        // b105 @0x10000680
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x43300000;
        // b115 @0x10000720
        (*(uint32_t*)((uint32_t*)((((t121 - 0x8) | 0x4) + t37)))) = 0x43300000;
        // b121 @0x10000780
        (*(uint32_t*)((uint32_t*)((t121 - 0x8)))) = t105;
        // b127 @0x100007e0
        (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t121 - 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004470;
        // b133 @0x10000840
        t157 = sub_16e2dc(__entry_x26, __entry_x27, 0x64e0, 0x1b, 0x17a1f4, 0xfffffffffffffff8, t37, 0x0);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t157;
        // b139 @0x100008a0
        (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t157 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b145 @0x10000900
        (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620044b0;
        // b151 @0x10000960
        t163 = sub_16e2dc(__entry_x26, __entry_x27, 0x6279, 0x1a, 0x17698c, t157, 0x8, 0x64);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t163;
        t164 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t164 | t165;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620044e0;
        // b157 @0x100009c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620044e0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t166 = sub_161474(__entry_x28, __entry_x27, 0x5, t164 | t165, 0x0, /*undef*/0x0, 0x9, 0x8);
        if (t166 == 0x0) {
          goto L_0x10000a20;
        } else {
          t4 = t166;
          goto L_0x10000a30;
        }
      }
      // b24 @0x10000170
      // b28 @0x100001b0
      t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t68 = (*(uint64_t*)((uint64_t*)((t67 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t68;
      if (t68 != 0x0) {
        // b32 @0x100001f0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004260;
        // b38 @0x10000250
        t75 = sub_16e2dc(__entry_x26, __entry_x27, 0x5f3c, 0x38, t67, t68, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t75;
        t76 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t76 | t77;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004290;
        // b44 @0x100002b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004290;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t82 = sub_161474(__entry_x28, __entry_x27, 0xb, t76 | t77, 0x0, /*undef*/0x0, 0x9, 0x8);
        if (t82 != 0x0) {
          t0 = t82;
          goto L_0x10000220;
        }
        goto L_0x10000210;
      }
      // b33 @0x10000200
      // b39 @0x10000260
      t78 = (*(uint64_t*)((uint64_t*)((t67 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t78;
      if (t78 == 0x0) {
        // b46 @0x100002d0
        // b54 @0x10000350
        t91 = (*(uint64_t*)((uint64_t*)((t67 + 0x50))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t91;
        if (t91 != 0x0) {
          // b62 @0x100003d0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004340;
          // b73 @0x10000480
          t106 = sub_16e2dc(__entry_x26, __entry_x27, 0x616e, 0x50, t67, t91, 0x18);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t106;
          t107 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t107 | t108;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004370;
          // b82 @0x10000510
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004370;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t122 = sub_161474(__entry_x28, __entry_x27, 0xb, t107 | t108, 0x0, /*undef*/0x0, 0x9, 0x8);
          if (t122 == 0x0) {
            goto L_0x10000440;
          } else {
            t2 = t122;
          }
          goto L_0x10000450;
        }
        // b63 @0x100003e0
        // b74 @0x10000490
        t109 = (*(uint64_t*)((uint64_t*)((t67 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t109;
        if (t109 != 0x0) {
          // b83 @0x10000520
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620043b0;
          // b96 @0x100005f0
          t126 = sub_16e2dc(__entry_x26, __entry_x27, 0x629a, 0x40, t67, t109, 0x18);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t126;
          t127 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t127 | t128;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620043e0;
          // b106 @0x10000690
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620043e0;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t143 = sub_161474(__entry_x28, __entry_x27, 0xb, t127 | t128, 0x0, /*undef*/0x0, 0x9, 0x8);
          if (t143 == 0x0) {
            goto L_0x100005c0;
          } else {
            t3 = t143;
          }
          goto L_0x100005d0;
        }
        // b84 @0x10000530
        // b97 @0x10000600
        t129 = (*(uint32_t*)((uint32_t*)((t67 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t129;
        // b107 @0x100006a0
        t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        // b116 @0x10000730
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t144 - 0x8) | 0x4;
        // b122 @0x10000790
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x43300000;
        // b128 @0x100007f0
        t152 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint32_t*)((uint32_t*)((((t144 - 0x8) | 0x4) + t152)))) = 0x43300000;
        // b134 @0x10000850
        (*(uint32_t*)((uint32_t*)((t144 - 0x8)))) = t129;
        // b140 @0x100008b0
        (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t144 - 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004470;
        // b146 @0x10000910
        t158 = sub_16e2dc(__entry_x26, __entry_x27, 0x64e0, 0x1b, 0x17a1f4, 0xfffffffffffffff8, t152, 0x0);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t158;
        // b152 @0x10000970
        (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t158 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b158 @0x100009d0
        (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620044b0;
        // b165 @0x10000a40
        t168 = sub_16e2dc(__entry_x26, __entry_x27, 0x6279, 0x1a, 0x17698c, t158, 0x8, 0x64);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t168;
        t169 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t169 | t170;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620044e0;
        // b171 @0x10000aa0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620044e0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t184 = sub_161474(__entry_x28, __entry_x27, 0x5, t169 | t170, 0x0, /*undef*/0x0, 0x9, 0x8);
        if (t184 == 0x0) {
          goto L_0x10000a20;
        } else {
          t4 = t184;
          goto L_0x10000a30;
        }
      }
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620042d0;
      // b53 @0x10000340
      t88 = sub_16e2dc(__entry_x26, __entry_x27, 0x613f, 0x28, t67, t78, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t88;
      t89 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t89 | t90;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004300;
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004300;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t99 = sub_161474(__entry_x28, __entry_x27, 0xb, t89 | t90, 0x0, /*undef*/0x0, 0x9, 0x8);
      if (t99 != 0x0) {
        t1 = t99;
        goto L_0x10000310;
      }
      goto L_0x10000300;
    }
    // b12 @0x100000b0
    // b14 @0x100000d0
    t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004770;
    // b16 @0x100000f0
    _cse16 = __entry_x25 + 0xf0;
    t42 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xc8;
    t43 = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38 | t39;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t43;
    _cse18 = __entry_x25 + 0xd8;
    t44 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t39;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t44;
    _cse19 = __entry_x25 + 0xe8;
    t45 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t45;
    _cse21 = __entry_x25 + 0xf8;
    t46 = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((t42 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t42)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((t42 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t48;
    t49 = (*(uint64_t*)((uint64_t*)((t42 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((t42 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((t42 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((t42 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((t42 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t42 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((t42 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t42 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t54;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t42;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t55 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x5d, /*undef*/0x0, 0x8, t39);
    _cse22 = t46 + 0x10;
    t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %318 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%316)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b8 @0x10000070
  t20 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t18;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %109 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%107)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000220:
  // b35 @0x10000220
  t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %443 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%441)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
  // b34 @0x10000210
  // b40 @0x10000270
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t80 = (*(uint64_t*)((uint64_t*)((t79 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t80;
  if (t80 != 0x0) {
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620042d0;
    // b55 @0x10000360
    t92 = sub_16e2dc(__entry_x26, __entry_x27, 0x613f, 0x28, t79, t80, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t92;
    t93 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t93 | t94;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004300;
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004300;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t100 = sub_161474(__entry_x28, __entry_x27, 0xb, t93 | t94, 0x0, /*undef*/0x0, 0x9, 0x8);
    if (t100 == 0x0) {
      goto L_0x10000300;
    } else {
      t1 = t100;
    }
    goto L_0x10000310;
  }
  // b48 @0x100002f0
  // b56 @0x10000370
  t95 = (*(uint64_t*)((uint64_t*)((t79 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t95;
  if (t95 != 0x0) {
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004340;
    // b75 @0x100004a0
    t110 = sub_16e2dc(__entry_x26, __entry_x27, 0x616e, 0x50, t79, t95, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t110;
    t111 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t111 | t112;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004370;
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004370;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t123 = sub_161474(__entry_x28, __entry_x27, 0xb, t111 | t112, 0x0, /*undef*/0x0, 0x9, 0x8);
    if (t123 == 0x0) {
      goto L_0x10000440;
    } else {
      t2 = t123;
    }
    goto L_0x10000450;
  }
  // b66 @0x10000410
  // b76 @0x100004b0
  t113 = (*(uint64_t*)((uint64_t*)((t79 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t113;
  if (t113 != 0x0) {
    // b86 @0x10000550
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620043b0;
    // b98 @0x10000610
    t130 = sub_16e2dc(__entry_x26, __entry_x27, 0x629a, 0x40, t79, t113, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t130;
    t131 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t131 | t132;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620043e0;
    // b108 @0x100006b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620043e0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t145 = sub_161474(__entry_x28, __entry_x27, 0xb, t131 | t132, 0x0, /*undef*/0x0, 0x9, 0x8);
    if (t145 == 0x0) {
      goto L_0x100005c0;
    } else {
      t3 = t145;
    }
    goto L_0x100005d0;
  }
  // b87 @0x10000560
  // b99 @0x10000620
  t133 = (*(uint32_t*)((uint32_t*)((t79 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t133;
  // b109 @0x100006c0
  t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  // b117 @0x10000740
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t146 - 0x8) | 0x4;
  // b123 @0x100007a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x43300000;
  // b129 @0x10000800
  t153 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((((t146 - 0x8) | 0x4) + t153)))) = 0x43300000;
  // b135 @0x10000860
  (*(uint32_t*)((uint32_t*)((t146 - 0x8)))) = t133;
  // b141 @0x100008c0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t146 - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004470;
  // b147 @0x10000920
  t159 = sub_16e2dc(__entry_x26, __entry_x27, 0x64e0, 0x1b, 0x17a1f4, 0xfffffffffffffff8, t153, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t159;
  // b153 @0x10000980
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t159 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b159 @0x100009e0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620044b0;
  // b166 @0x10000a50
  t171 = sub_16e2dc(__entry_x26, __entry_x27, 0x6279, 0x1a, 0x17698c, t159, 0x8, 0x64);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t171;
  t172 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t172 | t173;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620044e0;
  // b172 @0x10000ab0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620044e0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t185 = sub_161474(__entry_x28, __entry_x27, 0x5, t172 | t173, 0x0, /*undef*/0x0, 0x9, 0x8);
  if (t185 == 0x0) {
    goto L_0x10000a20;
  } else {
    t4 = t185;
  }
  goto L_0x10000a30;
L_0x10000310:
  // b50 @0x10000310
  t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t1))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t1;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %556 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%554)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000300:
  // b49 @0x10000300
  // b57 @0x10000380
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t97 = (*(uint64_t*)((uint64_t*)((t96 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t97;
  if (t97 != 0x0) {
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004340;
    // b77 @0x100004c0
    t114 = sub_16e2dc(__entry_x26, __entry_x27, 0x616e, 0x50, t96, t97, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t114;
    t115 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t115 | t116;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004370;
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004370;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t124 = sub_161474(__entry_x28, __entry_x27, 0xb, t115 | t116, 0x0, /*undef*/0x0, 0x9, 0x8);
    if (t124 == 0x0) {
      goto L_0x10000440;
    } else {
      t2 = t124;
    }
    goto L_0x10000450;
  }
  // b68 @0x10000430
  // b78 @0x100004d0
  t117 = (*(uint64_t*)((uint64_t*)((t96 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t117;
  if (t117 != 0x0) {
    // b89 @0x10000580
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620043b0;
    // b100 @0x10000630
    t134 = sub_16e2dc(__entry_x26, __entry_x27, 0x629a, 0x40, t96, t117, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t134;
    t135 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t135 | t136;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620043e0;
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620043e0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t147 = sub_161474(__entry_x28, __entry_x27, 0xb, t135 | t136, 0x0, /*undef*/0x0, 0x9, 0x8);
    if (t147 == 0x0) {
      goto L_0x100005c0;
    } else {
      t3 = t147;
    }
    goto L_0x100005d0;
  }
  // b90 @0x10000590
  // b101 @0x10000640
  t137 = (*(uint32_t*)((uint32_t*)((t96 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t137;
  // b111 @0x100006e0
  t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  // b118 @0x10000750
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t148 - 0x8) | 0x4;
  // b124 @0x100007b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x43300000;
  // b130 @0x10000810
  t154 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((((t148 - 0x8) | 0x4) + t154)))) = 0x43300000;
  // b136 @0x10000870
  (*(uint32_t*)((uint32_t*)((t148 - 0x8)))) = t137;
  // b142 @0x100008d0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t148 - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004470;
  // b148 @0x10000930
  t160 = sub_16e2dc(__entry_x26, __entry_x27, 0x64e0, 0x1b, 0x17a1f4, 0xfffffffffffffff8, t154, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t160;
  // b154 @0x10000990
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t160 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b160 @0x100009f0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620044b0;
  // b167 @0x10000a60
  t174 = sub_16e2dc(__entry_x26, __entry_x27, 0x6279, 0x1a, 0x17698c, t160, 0x8, 0x64);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t175 | t176;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620044e0;
  // b173 @0x10000ac0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620044e0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t186 = sub_161474(__entry_x28, __entry_x27, 0x5, t175 | t176, 0x0, /*undef*/0x0, 0x9, 0x8);
  if (t186 == 0x0) {
    goto L_0x10000a20;
  } else {
    t4 = t186;
  }
  goto L_0x10000a30;
L_0x10000450:
  // b70 @0x10000450
  t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t2))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t2;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %712 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%710)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000440:
  // b69 @0x10000440
  // b79 @0x100004e0
  t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t119 = (*(uint64_t*)((uint64_t*)((t118 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t119;
  if (t119 != 0x0) {
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620043b0;
    // b102 @0x10000650
    t138 = sub_16e2dc(__entry_x26, __entry_x27, 0x629a, 0x40, t118, t119, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t138;
    t139 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t139 | t140;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620043e0;
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620043e0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t149 = sub_161474(__entry_x28, __entry_x27, 0xb, t139 | t140, 0x0, /*undef*/0x0, 0x9, 0x8);
    if (t149 == 0x0) {
      goto L_0x100005c0;
    } else {
      t3 = t149;
    }
    goto L_0x100005d0;
  }
  // b92 @0x100005b0
  // b103 @0x10000660
  t141 = (*(uint32_t*)((uint32_t*)((t118 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t141;
  // b113 @0x10000700
  t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  // b119 @0x10000760
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t150 - 0x8) | 0x4;
  // b125 @0x100007c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x43300000;
  // b131 @0x10000820
  t155 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((((t150 - 0x8) | 0x4) + t155)))) = 0x43300000;
  // b137 @0x10000880
  (*(uint32_t*)((uint32_t*)((t150 - 0x8)))) = t141;
  // b143 @0x100008e0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t150 - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004470;
  // b149 @0x10000940
  t161 = sub_16e2dc(__entry_x26, __entry_x27, 0x64e0, 0x1b, 0x17a1f4, 0xfffffffffffffff8, t155, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t161;
  // b155 @0x100009a0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t161 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b161 @0x10000a00
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620044b0;
  // b168 @0x10000a70
  t177 = sub_16e2dc(__entry_x26, __entry_x27, 0x6279, 0x1a, 0x17698c, t161, 0x8, 0x64);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t178 | t179;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620044e0;
  // b174 @0x10000ad0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620044e0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t187 = sub_161474(__entry_x28, __entry_x27, 0x5, t178 | t179, 0x0, /*undef*/0x0, 0x9, 0x8);
  if (t187 == 0x0) {
    goto L_0x10000a20;
  } else {
    t4 = t187;
  }
  goto L_0x10000a30;
L_0x100005d0:
  // b94 @0x100005d0
  t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t3))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t3;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %907 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%905)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005c0:
  // b93 @0x100005c0
  // b104 @0x10000670
  t142 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t142;
  // b114 @0x10000710
  t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  // b120 @0x10000770
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t151 - 0x8) | 0x4;
  // b126 @0x100007d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x43300000;
  // b132 @0x10000830
  t156 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((((t151 - 0x8) | 0x4) + t156)))) = 0x43300000;
  // b138 @0x10000890
  (*(uint32_t*)((uint32_t*)((t151 - 0x8)))) = t142;
  // b144 @0x100008f0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t151 - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004470;
  // b150 @0x10000950
  t162 = sub_16e2dc(__entry_x26, __entry_x27, 0x64e0, 0x1b, 0x17a1f4, 0xfffffffffffffff8, t156, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t162;
  // b156 @0x100009b0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t162 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b162 @0x10000a10
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620044b0;
  // b169 @0x10000a80
  t180 = sub_16e2dc(__entry_x26, __entry_x27, 0x6279, 0x1a, 0x17698c, t162, 0x8, 0x64);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t180;
  t181 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t181 | t182;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620044e0;
  // b175 @0x10000ae0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620044e0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t188 = sub_161474(__entry_x28, __entry_x27, 0x5, t181 | t182, 0x0, /*undef*/0x0, 0x9, 0x8);
  if (t188 == 0x0) {
    goto L_0x10000a20;
  } else {
    t4 = t188;
  }
L_0x10000a30:
  // b164 @0x10000a30
  t167 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t4))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t4;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1454 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1452)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a20:
  // b163 @0x10000a20
  // b170 @0x10000a90
  t183 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x30))));
  // b176 @0x10000af0
  // b177 @0x10000b00
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  // b178 @0x10000b10
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x4530000000000000;
  // b179 @0x10000b20
  t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t189 - 0x10)))) = (t183 >> 0x20) | 0x4530000000000000;
  // b180 @0x10000b30
  // b181 @0x10000b40
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x4330000000000000;
  // b182 @0x10000b50
  _cse24 = (uint64_t)((uint32_t)(t183)) & 0xffffffff;
  _cse23 = _cse24 | 0x4330000000000000;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = _cse23;
  (*(uint64_t*)((uint64_t*)((t189 - 0x18)))) = _cse23;
  // b183 @0x10000b60
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t189 - 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620045f0;
  // b184 @0x10000b70
  t190 = sub_16e2dc(__entry_x26, __entry_x27, 0x64e8, 0x1a, 0x17a1f4, 0x30, 0xffffffffffffffe8, 0x170798);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t190;
  // b185 @0x10000b80
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t190 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b186 @0x10000b90
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x18))));
  // b187 @0x10000ba0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  // b188 @0x10000bb0
  _cse25 = (__entry_x24 + 0x10);
  (*(uint64_t*)((uint64_t*)(_cse25))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse25)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004650;
  // b189 @0x10000bc0
  t191 = sub_16e2dc(__entry_x26, __entry_x27, 0x61c9, 0x0, 0x17dd30, 0x0, 0x10, 0x1d9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t191;
  t192 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t193 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t192 | t193;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004680;
  // b190 @0x10000bd0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004680;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t194 = sub_161474(__entry_x28, __entry_x27, 0x5, t192 | t193, 0x0, /*undef*/0x0, 0x9, 0x8);
  if (t194 == 0x0) {
    // b191 @0x10000be0
    // b193 @0x10000c00
    _cse26 = __entry_x25 + 0xc0;
    t196 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)(_cse26))) + 0x20))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t196;
    // b194 @0x10000c10
    t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint32_t*)((uint32_t*)((t197 - 0x1c)))) = t196;
    // b195 @0x10000c20
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t197 - 0x1c))));
    // b196 @0x10000c30
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)((double)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620046d0;
    // b197 @0x10000c40
    t198 = sub_16e2dc(__entry_x26, __entry_x27, 0x610a, 0x4, 0x27f, 0x10, 0x17698c, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t198;
    t199 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t200 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t199 | t200;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004700;
    // b198 @0x10000c50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004700;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t201 = sub_161474(__entry_x28, __entry_x27, 0x5, t199 | t200, 0x0, /*undef*/0x0, 0x9, 0x8);
    if (t201 == 0x0) {
      // b199 @0x10000c60
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004710;
      // b201 @0x10000c80
      t203 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse27 = t203 | t204;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse27;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004710;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t205 = sub_161474(__entry_x28, __entry_x27, 0x8, 0x0, t203, /*undef*/0x0, 0x62004700, _cse27);
      if (t205 == 0x0) {
        // b202 @0x10000c90
        // b204 @0x10000cb0
        t207 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t207 | t208;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004740;
        // b205 @0x10000cc0
        t209 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        _cse28 = t207 | t209;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004740;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t210 = sub_161474(__entry_x28, __entry_x27, 0x7, 0x0, t207, /*undef*/0x0, t208, _cse28);
        if (t210 == 0x0) {
          // b206 @0x10000cd0
          // b208 @0x10000cf0
          t212 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t213 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004770;
          // b209 @0x10000d00
          _cse29 = __entry_x25 + 0xf0;
          t214 = (*(uint64_t*)((uint64_t*)(_cse29)));
          _cse30 = __entry_x25 + 0xc8;
          t215 = (*(uint64_t*)((uint64_t*)(_cse30)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t212 | t213;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t215;
          _cse31 = __entry_x25 + 0xd8;
          t216 = (*(uint64_t*)((uint64_t*)(_cse31)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t213;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t216;
          _cse32 = __entry_x25 + 0xe8;
          t217 = (*(uint64_t*)((uint64_t*)(_cse32)));
          _cse33 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t217;
          _cse34 = __entry_x25 + 0xf8;
          t218 = (*(uint64_t*)((uint64_t*)(_cse34)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t218;
          t219 = (*(uint64_t*)((uint64_t*)((t214 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t214)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t219;
          t220 = (*(uint64_t*)((uint64_t*)((t214 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t214 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t220;
          t221 = (*(uint64_t*)((uint64_t*)((t214 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t214 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t221;
          t222 = (*(uint64_t*)((uint64_t*)((t214 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t214 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t222;
          t223 = (*(uint64_t*)((uint64_t*)((t214 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t214 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse30))) = t223;
          t224 = (*(uint64_t*)((uint64_t*)((t214 + 0x58))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t214 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse31))) = t224;
          t225 = (*(uint64_t*)((uint64_t*)((t214 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t214 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse32))) = t225;
          t226 = (*(uint64_t*)((uint64_t*)((t214 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t214 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse34))) = t226;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t214;
          /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t227 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t213);
          _cse35 = t218 + 0x10;
          t228 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1990 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1988)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b207 @0x10000ce0
        t211 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t210)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t210;
        __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1896 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1894)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b203 @0x10000ca0
      t206 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t205)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t205;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1857 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1855)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b200 @0x10000c70
    t202 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t201)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t201;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1827 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1825)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b192 @0x10000bf0
  t195 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t194)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t194;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1764 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1762)), const:i64(0x3)), const:i64(0x63000000))");
}
