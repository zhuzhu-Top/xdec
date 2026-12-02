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
  uint64_t t146, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158;
  uint64_t t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170;
  uint64_t t171, t172, t173, t174, t175, t176, t177, t178, t179, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse17, _cse16, _cse19, _cse18, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse28, _cse27, _cse30, _cse29, _cse32, _cse31, _cse34, _cse33, _cse36, _cse35, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint32_t t147;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0x130;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x8)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x18)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x28)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x38)))) = t6;
  _cse1 = __entry_x25 + 0xc8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x48)))) = t7;
  _cse3 = __entry_x25 + 0xd8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x58)))) = t8;
  _cse5 = __entry_x25 + 0xe8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x68)))) = t9;
  _cse7 = __entry_x25 + 0xf8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x78)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t2;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffed0);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b2 @0x10000010
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005310;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0xf0;
  t18 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t16;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t19;
  _cse11 = __entry_x25 + 0xd8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t20;
  _cse12 = __entry_x25 + 0xe8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t21;
  _cse14 = __entry_x25 + 0xf8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t18 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t18 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t18 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t18 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t18 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t18 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t18 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t18 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t18 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t18 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t18;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x94, /*undef*/0x0, 0x18, 0x0, 0x180ec0);
  _cse15 = t22 + 0x10;
  t32 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %194 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%192)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620049e0;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620049e0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_161474(__entry_x28, __entry_x27, 0x6, /*undef*/0x0, /*undef*/0x0, 0x18, /*undef*/0x0, 0x11);
  if (t15 == 0x0) {
    // b7 @0x10000060
    // b10 @0x10000090
    t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t33 != 0x0) {
      // b11 @0x100000a0
      // b13 @0x100000c0
      t34 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t34 | t33;
      t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t36 = (*(uint64_t*)((uint64_t*)((t35 + t34))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t36;
      // b15 @0x100000e0
      if (t36 == 0x0) {
        goto L_0x10000110;
      }
      // b17 @0x10000100
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004a50;
      // b19 @0x10000120
      t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x603f, t36, 0x0, 0xa, 0x0, 0x21c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t54;
      t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55 | t56;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004a80;
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004a80;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t58 = sub_161474(__entry_x28, __entry_x27, 0xb, t55 | t56, 0x0, /*undef*/0x0, 0x9, 0x8);
      if (t58 != 0x0) {
        // b25 @0x10000180
        t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t58)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t58;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %377 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%375)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
        // b18 @0x10000110
        // b20 @0x10000130
        t57 = (*(uint64_t*)((uint64_t*)((t35 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t57;
        if (t57 != 0x0) {
          // b22 @0x10000150
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004ac0;
          // b26 @0x10000190
          t60 = sub_16e2dc(__entry_x26, __entry_x27, 0x617b, 0x8, t35, t57, 0x18, t34 | t33);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t60;
          t61 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t61 | t62;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004af0;
          // b29 @0x100001c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004af0;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t66 = sub_161474(__entry_x28, __entry_x27, 0xb, t61 | t62, 0x0, /*undef*/0x0, 0x9, 0x8);
          if (t66 == 0x0) {
            goto L_0x10000200;
          } else {
            t0 = t66;
          }
          goto L_0x10000210;
        }
        // b23 @0x10000160
        // b27 @0x100001a0
        t63 = (*(uint64_t*)((uint64_t*)((t35 + 0x18))));
        // b30 @0x100001d0
        // b35 @0x10000220
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x4530000000000000;
        // b43 @0x100002a0
        t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((t74 - 0x8)))) = (t63 >> 0x20) | 0x4530000000000000;
        // b46 @0x100002d0
        // b49 @0x10000300
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x4330000000000000;
        // b52 @0x10000330
        _cse17 = (uint64_t)((uint32_t)(t63)) & 0xffffffff;
        _cse16 = _cse17 | 0x4330000000000000;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse16;
        (*(uint64_t*)((uint64_t*)((t74 - 0x10)))) = _cse16;
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t74 - 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004c00;
        // b58 @0x10000390
        t77 = sub_16e2dc(__entry_x26, __entry_x27, 0x64f0, 0x1c, 0x17a1f4, 0x18, 0xfffffffffffffff0, 0x170798);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t77;
        // b61 @0x100003c0
        (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t77 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b64 @0x100003f0
        t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((t78 - 0x78)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))));
        // b67 @0x10000420
        (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t78 - 0x10))));
        // b70 @0x10000450
        (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
        // b73 @0x10000480
        (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004c70;
        // b76 @0x100004b0
        t83 = sub_16e2dc(__entry_x26, __entry_x27, 0x61c9, 0x0, 0x17dd30, 0x0, 0x10, 0x274);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83;
        t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t84 | t85;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004ca0;
        // b79 @0x100004e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004ca0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t86 = sub_161474(__entry_x28, __entry_x27, 0x5, t84 | t85, 0x0, /*undef*/0x0, 0x9, 0x8);
        if (t86 == 0x0) {
          goto L_0x10000510;
        } else {
          t1 = t86;
          goto L_0x10000520;
        }
      }
      // b24 @0x10000170
      // b28 @0x100001b0
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t65 = (*(uint64_t*)((uint64_t*)((t64 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t65;
      if (t65 != 0x0) {
        // b31 @0x100001e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004ac0;
        // b36 @0x10000230
        t68 = sub_16e2dc(__entry_x26, __entry_x27, 0x617b, 0x8, t64, t65, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t68;
        t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t69 | t70;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004af0;
        // b40 @0x10000270
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004af0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t73 = sub_161474(__entry_x28, __entry_x27, 0xb, t69 | t70, 0x0, /*undef*/0x0, 0x9, 0x8);
        if (t73 != 0x0) {
          t0 = t73;
          goto L_0x10000210;
        }
        goto L_0x10000200;
      }
      // b32 @0x100001f0
      // b37 @0x10000240
      t71 = (*(uint64_t*)((uint64_t*)((t64 + 0x18))));
      // b41 @0x10000280
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x4530000000000000;
      // b50 @0x10000310
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t75 - 0x8)))) = (t71 >> 0x20) | 0x4530000000000000;
      // b53 @0x10000340
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x4330000000000000;
      // b59 @0x100003a0
      _cse19 = (uint64_t)((uint32_t)(t71)) & 0xffffffff;
      _cse18 = _cse19 | 0x4330000000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse18;
      (*(uint64_t*)((uint64_t*)((t75 - 0x10)))) = _cse18;
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t75 - 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004c00;
      // b65 @0x10000400
      t79 = sub_16e2dc(__entry_x26, __entry_x27, 0x64f0, 0x1c, 0x17a1f4, 0x18, 0xfffffffffffffff0, 0x170798);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t79;
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t79 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b71 @0x10000460
      t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t81 - 0x78)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))));
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t81 - 0x10))));
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004c70;
      // b84 @0x10000530
      t88 = sub_16e2dc(__entry_x26, __entry_x27, 0x61c9, 0x0, 0x17dd30, 0x0, 0x10, 0x274);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t88;
      t89 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t89 | t90;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004ca0;
      // b87 @0x10000560
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004ca0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t95 = sub_161474(__entry_x28, __entry_x27, 0x5, t89 | t90, 0x0, /*undef*/0x0, 0x9, 0x8);
      if (t95 == 0x0) {
        goto L_0x10000510;
      } else {
        t1 = t95;
      }
      goto L_0x10000520;
    }
    // b12 @0x100000b0
    // b14 @0x100000d0
    t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005310;
    // b16 @0x100000f0
    _cse20 = __entry_x25 + 0xf0;
    t39 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xc8;
    t40 = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t37 | t38;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t40;
    _cse22 = __entry_x25 + 0xd8;
    t41 = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t38;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t41;
    _cse23 = __entry_x25 + 0xe8;
    t42 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t42;
    _cse25 = __entry_x25 + 0xf8;
    t43 = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t43;
    t44 = (*(uint64_t*)((uint64_t*)((t39 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t39)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t44;
    t45 = (*(uint64_t*)((uint64_t*)((t39 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)((t39 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((t39 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((t39 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t48;
    t49 = (*(uint64_t*)((uint64_t*)((t39 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((t39 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t39 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((t39 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t39 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t51;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t39;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t52 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x91, /*undef*/0x0, 0x8, t38);
    _cse26 = t43 + 0x10;
    t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %322 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%320)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b8 @0x10000070
  t17 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t15;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %109 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%107)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
  // b34 @0x10000210
  t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %443 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%441)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000200:
  // b33 @0x10000200
  // b38 @0x10000250
  t72 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
  // b42 @0x10000290
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
  // b48 @0x100002f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x4530000000000000;
  // b51 @0x10000320
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t76 - 0x8)))) = (t72 >> 0x20) | 0x4530000000000000;
  // b54 @0x10000350
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x4330000000000000;
  // b60 @0x100003b0
  _cse28 = (uint64_t)((uint32_t)(t72)) & 0xffffffff;
  _cse27 = _cse28 | 0x4330000000000000;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse27;
  (*(uint64_t*)((uint64_t*)((t76 - 0x10)))) = _cse27;
  // b63 @0x100003e0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t76 - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004c00;
  // b66 @0x10000410
  t80 = sub_16e2dc(__entry_x26, __entry_x27, 0x64f0, 0x1c, 0x17a1f4, 0x18, 0xfffffffffffffff0, 0x170798);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t80;
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t80 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b72 @0x10000470
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t82 - 0x78)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))));
  // b75 @0x100004a0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t82 - 0x10))));
  // b78 @0x100004d0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
  // b81 @0x10000500
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004c70;
  // b85 @0x10000540
  t91 = sub_16e2dc(__entry_x26, __entry_x27, 0x61c9, 0x0, 0x17dd30, 0x0, 0x10, 0x274);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92 | t93;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004ca0;
  // b88 @0x10000570
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004ca0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t96 = sub_161474(__entry_x28, __entry_x27, 0x5, t92 | t93, 0x0, /*undef*/0x0, 0x9, 0x8);
  if (t96 == 0x0) {
    goto L_0x10000510;
  } else {
    t1 = t96;
  }
L_0x10000520:
  // b83 @0x10000520
  t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t1))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t1;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %945 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%943)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000510:
  // b82 @0x10000510
  // b86 @0x10000550
  t94 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x10))));
  // b89 @0x10000580
  // b90 @0x10000590
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse30 = t94 >> 0x20;
  _cse29 = _cse30 | t97;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = _cse29;
  t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t98 - 0x18)))) = _cse29;
  // b91 @0x100005a0
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(t94)) & 0xffffffff) | t99;
  // b92 @0x100005b0
  (*(uint64_t*)((uint64_t*)((t98 - 0x20)))) = ((uint64_t)((uint32_t)(t94)) & 0xffffffff) | t99;
  // b93 @0x100005c0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t98 - 0x18))));
  // b94 @0x100005d0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t98 - 0x20))));
  // b95 @0x100005e0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t98 - 0x78))));
  // b96 @0x100005f0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
  // b97 @0x10000600
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004d70;
  // b98 @0x10000610
  t100 = sub_16e2dc(__entry_x26, __entry_x27, 0x5fac, 0x0, 0x17dd30, 0x0, 0x10, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t101 | t102;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004da0;
  // b99 @0x10000620
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004da0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t103 = sub_161474(__entry_x28, __entry_x27, 0x5, t101 | t102, 0x0, /*undef*/0x0, 0x9, 0x8);
  if (t103 == 0x0) {
    // b100 @0x10000630
    // b102 @0x10000650
    t105 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20))));
    // b103 @0x10000660
    // b104 @0x10000670
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    _cse32 = t105 >> 0x20;
    _cse31 = _cse32 | t106;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = _cse31;
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t107 - 0x28)))) = _cse31;
    // b105 @0x10000680
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(t105)) & 0xffffffff) | t108;
    // b106 @0x10000690
    (*(uint64_t*)((uint64_t*)((t107 - 0x30)))) = ((uint64_t)((uint32_t)(t105)) & 0xffffffff) | t108;
    // b107 @0x100006a0
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t107 - 0x28))));
    // b108 @0x100006b0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t107 - 0x30))));
    // b109 @0x100006c0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t107 - 0x78))));
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b111 @0x100006e0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004e70;
    // b112 @0x100006f0
    t109 = sub_16e2dc(__entry_x26, __entry_x27, 0x6200, 0x0, 0x17dd30, 0x0, 0x10, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t109;
    t110 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t110 | t111;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004ea0;
    // b113 @0x10000700
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004ea0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t112 = sub_161474(__entry_x28, __entry_x27, 0x5, t110 | t111, 0x0, /*undef*/0x0, 0x9, 0x8);
    if (t112 == 0x0) {
      // b114 @0x10000710
      // b116 @0x10000730
      t114 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x28))));
      // b117 @0x10000740
      // b118 @0x10000750
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      _cse34 = t114 >> 0x20;
      _cse33 = _cse34 | t115;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = _cse33;
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t116 - 0x38)))) = _cse33;
      // b119 @0x10000760
      t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(t114)) & 0xffffffff) | t117;
      // b120 @0x10000770
      (*(uint64_t*)((uint64_t*)((t116 - 0x40)))) = ((uint64_t)((uint32_t)(t114)) & 0xffffffff) | t117;
      // b121 @0x10000780
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t116 - 0x38))));
      // b122 @0x10000790
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t116 - 0x40))));
      // b123 @0x100007a0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t116 - 0x78))));
      // b124 @0x100007b0
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b125 @0x100007c0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004f70;
      // b126 @0x100007d0
      t118 = sub_16e2dc(__entry_x26, __entry_x27, 0x608f, 0x0, 0x17dd30, 0x0, 0x10, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t118;
      t119 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t119 | t120;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004fa0;
      // b127 @0x100007e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004fa0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t121 = sub_161474(__entry_x28, __entry_x27, 0x5, t119 | t120, 0x0, /*undef*/0x0, 0x9, 0x8);
      if (t121 == 0x0) {
        // b128 @0x100007f0
        // b130 @0x10000810
        t123 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x30))));
        // b131 @0x10000820
        // b132 @0x10000830
        t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        _cse36 = t123 >> 0x20;
        _cse35 = _cse36 | t124;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = _cse35;
        t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((t125 - 0x48)))) = _cse35;
        // b133 @0x10000840
        t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(t123)) & 0xffffffff) | t126;
        // b134 @0x10000850
        (*(uint64_t*)((uint64_t*)((t125 - 0x50)))) = ((uint64_t)((uint32_t)(t123)) & 0xffffffff) | t126;
        // b135 @0x10000860
        (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t125 - 0x48))));
        // b136 @0x10000870
        (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t125 - 0x50))));
        // b137 @0x10000880
        (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t125 - 0x78))));
        // b138 @0x10000890
        (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
        // b139 @0x100008a0
        (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005070;
        // b140 @0x100008b0
        t127 = sub_16e2dc(__entry_x26, __entry_x27, 0x5df0, 0x0, 0x17dd30, 0x0, 0x10, 0x1e);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t127;
        t128 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t128 | t129;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620050a0;
        // b141 @0x100008c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620050a0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t130 = sub_161474(__entry_x28, __entry_x27, 0x5, t128 | t129, 0x0, /*undef*/0x0, 0x9, 0x8);
        if (t130 == 0x0) {
          // b142 @0x100008d0
          // b144 @0x100008f0
          t132 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t132;
          // b145 @0x10000900
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t132 >> 0x20;
          // b146 @0x10000910
          t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t133 - 0x58)))) = (t132 >> 0x20) | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          // b147 @0x10000920
          t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)((uint32_t)(t132)) & 0xffffffff) | t134;
          // b148 @0x10000930
          (*(uint64_t*)((uint64_t*)((t133 - 0x60)))) = ((uint64_t)((uint32_t)(t132)) & 0xffffffff) | t134;
          // b149 @0x10000940
          (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t133 - 0x58))));
          // b150 @0x10000950
          (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t133 - 0x60))));
          // b151 @0x10000960
          (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t133 - 0x78))));
          // b152 @0x10000970
          (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
          // b153 @0x10000980
          (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005170;
          // b154 @0x10000990
          t135 = sub_16e2dc(__entry_x26, __entry_x27, 0x6180, 0x0, 0x17dd30, 0x0, 0x10, 0x1e);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t135;
          t136 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t136 | t137;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620051a0;
          // b155 @0x100009a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620051a0;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t138 = sub_161474(__entry_x28, __entry_x27, 0x5, t136 | t137, 0x0, /*undef*/0x0, 0x9, 0x8);
          if (t138 == 0x0) {
            // b156 @0x100009b0
            // b158 @0x100009d0
            t140 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x40))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t140;
            t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            (*(uint64_t*)((uint64_t*)((t141 - 0x68)))) = t140;
            // b159 @0x100009e0
            (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t141 - 0x68))));
            // b160 @0x100009f0
            (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)((double)((int64_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620051f0;
            // b161 @0x10000a00
            t142 = sub_16e2dc(__entry_x26, __entry_x27, 0x6061, 0x18, 0x18c90c, 0x40, t140, t141);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t142;
            t143 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t143 | t144;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005220;
            // b162 @0x10000a10
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005220;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t145 = sub_161474(__entry_x28, __entry_x27, 0x5, t143 | t144, 0x0, /*undef*/0x0, 0x9, 0x8);
            if (t145 == 0x0) {
              // b163 @0x10000a20
              // b165 @0x10000a40
              _cse37 = __entry_x25 + 0xc0;
              t147 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)(_cse37))) + 0x48))));
              (*(uint64_t*)((uint64_t*)(_cse37))) = t147;
              // b166 @0x10000a50
              t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
              (*(uint32_t*)((uint32_t*)((t148 - 0x6c)))) = t147;
              // b167 @0x10000a60
              (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t148 - 0x6c))));
              // b168 @0x10000a70
              (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)((double)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005270;
              // b169 @0x10000a80
              t149 = sub_16e2dc(__entry_x26, __entry_x27, 0x622a, 0x4, 0x27f, 0x10, 0x17698c, 0x18);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t149;
              t150 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t150 | t151;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620052a0;
              // b170 @0x10000a90
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620052a0;
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t152 = sub_161474(__entry_x28, __entry_x27, 0x5, t150 | t151, 0x0, /*undef*/0x0, 0x9, 0x8);
              if (t152 == 0x0) {
                // b171 @0x10000aa0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620052b0;
                // b173 @0x10000ac0
                t154 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                _cse38 = t154 | t155;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse38;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620052b0;
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t156 = sub_161474(__entry_x28, __entry_x27, 0x8, 0x0, t154, /*undef*/0x0, 0x620052a0, _cse38);
                if (t156 == 0x0) {
                  // b174 @0x10000ad0
                  // b176 @0x10000af0
                  t158 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t158 | t159;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620052e0;
                  // b177 @0x10000b00
                  t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                  _cse39 = t158 | t160;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse39;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620052e0;
                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                  t161 = sub_161474(__entry_x28, __entry_x27, 0x7, 0x0, t158, /*undef*/0x0, t159, _cse39);
                  if (t161 == 0x0) {
                    // b178 @0x10000b10
                    // b180 @0x10000b30
                    t163 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                    t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005310;
                    // b181 @0x10000b40
                    _cse40 = __entry_x25 + 0xf0;
                    t165 = (*(uint64_t*)((uint64_t*)(_cse40)));
                    _cse41 = __entry_x25 + 0xc8;
                    t166 = (*(uint64_t*)((uint64_t*)(_cse41)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t163 | t164;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t166;
                    _cse42 = __entry_x25 + 0xd8;
                    t167 = (*(uint64_t*)((uint64_t*)(_cse42)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t164;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t167;
                    _cse43 = __entry_x25 + 0xe8;
                    t168 = (*(uint64_t*)((uint64_t*)(_cse43)));
                    _cse44 = __entry_x25 + 0xe0;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t168;
                    _cse45 = __entry_x25 + 0xf8;
                    t169 = (*(uint64_t*)((uint64_t*)(_cse45)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t169;
                    t170 = (*(uint64_t*)((uint64_t*)((t165 + 0x8))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t165)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t170;
                    t171 = (*(uint64_t*)((uint64_t*)((t165 + 0x18))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t165 + 0x10))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t171;
                    t172 = (*(uint64_t*)((uint64_t*)((t165 + 0x28))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t165 + 0x20))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t172;
                    t173 = (*(uint64_t*)((uint64_t*)((t165 + 0x38))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t165 + 0x30))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t173;
                    t174 = (*(uint64_t*)((uint64_t*)((t165 + 0x48))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t165 + 0x40))));
                    (*(uint64_t*)((uint64_t*)(_cse41))) = t174;
                    t175 = (*(uint64_t*)((uint64_t*)((t165 + 0x58))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t165 + 0x50))));
                    (*(uint64_t*)((uint64_t*)(_cse42))) = t175;
                    t176 = (*(uint64_t*)((uint64_t*)((t165 + 0x68))));
                    (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t165 + 0x60))));
                    (*(uint64_t*)((uint64_t*)(_cse43))) = t176;
                    t177 = (*(uint64_t*)((uint64_t*)((t165 + 0x78))));
                    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t165 + 0x70))));
                    (*(uint64_t*)((uint64_t*)(_cse45))) = t177;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t165;
                    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                    t178 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t164);
                    _cse46 = t169 + 0x10;
                    t179 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
                    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1975 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1973)), const:i64(0x3)), const:i64(0x63000000))");
                  }
                  // b179 @0x10000b20
                  t162 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t161)))) << 0x3) + 0x63000000))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t161;
                  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1881 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1879)), const:i64(0x3)), const:i64(0x63000000))");
                }
                // b175 @0x10000ae0
                t157 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t156)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t156;
                __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1842 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1840)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b172 @0x10000ab0
              t153 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t152)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t152;
              __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1812 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1810)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b164 @0x10000a30
            t146 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t145)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t145;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1749 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1747)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b157 @0x100009c0
          t139 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t138)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t138;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1682 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1680)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b143 @0x100008e0
        t131 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t130)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t130;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1545 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1543)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b129 @0x10000800
      t122 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t121)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t121;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1408 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1406)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b115 @0x10000720
    t113 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t112)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t112;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1271 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1269)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b101 @0x10000640
  t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t103)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t103;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1134 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1132)), const:i64(0x3)), const:i64(0x63000000))");
}
