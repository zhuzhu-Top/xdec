#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
#include "xdec_helpers.h"

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t140, t141, t142, t143, t144, t145, t146, t147;
  uint64_t t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158, t159;
  uint64_t t160, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58;
  uint64_t _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70;
  uint64_t _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse84, _cse83, _cse82, _cse81;
  uint64_t _cse80, _cse79, _cse90, _cse89, _cse88, _cse87, _cse86, _cse92, _cse97, _cse96, _cse95, _cse94;
  uint64_t _cse93, _cse99, _cse105, _cse104, _cse103, _cse102, _cse101, _cse100, _cse111, _cse110, _cse109, _cse108;
  uint64_t _cse107, _cse114, _cse113, _cse119, _cse118, _cse117, _cse116, _cse115, _cse122, _cse121, _cse127, _cse126;
  uint64_t _cse125, _cse124, _cse123, _cse130, _cse129, _cse135, _cse134, _cse133, _cse132, _cse131, _cse138, _cse137;
  uint64_t _cse139, _cse140, _cse141, _cse142, _cse143, _cse144, _cse145, _cse146, _cse147;
  uint32_t t50, t101, t139, _cse85, _cse91, _cse98, _cse106, _cse112, _cse120, _cse128, _cse136;
  uint16_t t138;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t16 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t16 - 0xc0;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x8)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x18)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x28)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x38)))) = t20;
  _cse1 = __entry_x25 + 0xc8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x48)))) = t21;
  _cse3 = __entry_x25 + 0xd8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x58)))) = t22;
  _cse5 = __entry_x25 + 0xe8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x68)))) = t23;
  _cse7 = __entry_x25 + 0xf8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x78)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t27;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206bf50;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e2dc(__entry_x26, __entry_x27, 0x591f0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t29;
  // b2 @0x10000010
  t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t29 + t30))));
  // b3 @0x10000020
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t31 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if ((uint32_t)(t32) == 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c090;
    t0 = 0x249;
    t1 = 0x0;
    t2 = 0xf;
    t3 = 0x0;
    t4 = 0x187594;
    t5 = 0x0; /* t5: never set up on this edge */
    t6 = 0x173;
    goto L_0x10000060;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  if (0x1 > (int32_t)((uint32_t)(t32))) {
    // b12 @0x100000b0
    t4 = 0x1;
    t5 = 0x0; /* t5: never set up on this edge */
    t6 = 0x173;
L_0x100000d0:
    // b14 @0x100000d0
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if ((int32_t)((uint32_t)(t48)) > 0x1) {
      // b17 @0x10000100
      // b20 @0x10000130
      if ((uint32_t)(t48) == 0x2) {
        // b25 @0x10000180
        // b31 @0x100001e0
        if (0x2 <= (int32_t)((uint32_t)(t32))) {
          // b38 @0x10000250
          // b47 @0x100002e0
          (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t29 + t30))));
          // b56 @0x10000370
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)((uint32_t)(t32)) & 0xffffffff;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t30 | t31;
          goto L_0x100003e0;
        }
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c090;
        t0 = t32;
        t1 = 0x249;
        t2 = 0x1a;
        t3 = 0x2;
        t4 = 0x2;
        goto L_0x10000060;
      }
      // b24 @0x10000170
      // b30 @0x100001d0
      if ((uint32_t)(t48) != 0x3) {
        // b36 @0x10000230
        // b45 @0x100002c0
        if ((uint32_t)(t48) == 0x4) {
          // b53 @0x10000340
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c3f0;
          // b61 @0x100003c0
          t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x591f4, t48, 0x18, t4, 0x17a1f4, t6);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t55;
          // b69 @0x10000440
          t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t55 + t59))));
          // b76 @0x100004b0
          t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          if (0x1 > (int32_t)((uint32_t)(t61))) {
            // b83 @0x10000520
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c090;
            t0 = t61;
            t1 = 0x249;
            t2 = 0x1a;
            t3 = 0x0;
            t4 = 0x1;
            t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
            goto L_0x10000060;
          }
          // b82 @0x10000510
          // b88 @0x10000570
          (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t55 + t59))));
          // b93 @0x100005c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)((uint32_t)(t61)) & 0xffffffff;
          goto L_0x10000630;
        }
        // b54 @0x10000350
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c090;
        t0 = 0x4;
        t1 = 0x187594;
        t2 = t48;
        t3 = 0x18;
        t4 = 0xffffffffffffffcc;
        goto L_0x10000060;
      }
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c830;
      // b46 @0x100002d0
      t52 = sub_16e2dc(__entry_x26, __entry_x27, 0x591f8, 0x48, 0x3, 0x17a1f4, t5, t6);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t52;
      // b55 @0x10000360
      t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t52 + t54))));
      // b62 @0x100003d0
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (0x1 <= (int32_t)((uint32_t)(t56))) {
        // b70 @0x10000450
        // b77 @0x100004c0
        (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t52 + t54))));
        // b84 @0x10000530
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)((uint32_t)(t56)) & 0xffffffff;
        goto L_0x10000580;
      }
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c090;
      t0 = t56;
      t1 = 0x249;
      t2 = 0x1a;
      t3 = 0x0;
      t4 = 0x1;
      t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
      goto L_0x10000060;
    }
    // b16 @0x100000f0
    // b19 @0x10000120
    if ((uint32_t)(t48) == 0x0) {
      // b23 @0x10000160
      // b29 @0x100001c0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t29 + t30))));
      // b35 @0x10000220
      if (0x1 <= (int32_t)((uint32_t)(t32))) {
        // b43 @0x100002a0
        // b51 @0x10000320
        (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t29 + t30))));
        // b59 @0x100003a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)((uint32_t)(t32)) & 0xffffffff;
        goto L_0x10000420;
      }
      goto L_0x100002b0;
    }
    // b22 @0x10000150
    // b28 @0x100001b0
    if ((uint32_t)(t48) != 0x1) {
      // b33 @0x10000200
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c090;
      t0 = 0x17e224;
      t1 = 0xe;
      t2 = 0x173;
      t3 = 0x1;
      t5 = 0xfffffffffffffff9;
      goto L_0x10000060;
    }
    // b34 @0x10000210
    // b42 @0x10000290
    if (0x2 <= (int32_t)((uint32_t)(t32))) {
      // b49 @0x10000300
      // b58 @0x10000390
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t29 + t30))));
      // b66 @0x10000410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)((uint32_t)(t32)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t30 | t31;
      goto L_0x10000480;
    }
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c090;
    t0 = t32;
    t1 = 0x249;
    t2 = 0x1a;
    t3 = 0x1;
    t4 = 0x2;
    goto L_0x10000060;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((uint32_t)(t32)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t30 | t31;
  // b15 @0x100000e0
  t5 = 0x5;
  goto L_0x10000110;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c090;
  t0 = t30;
  t1 = 0x0;
  t2 = 0x11;
  t3 = 0x0;
  t4 = 0x19;
  t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
L_0x10000060:
  // b7 @0x10000060
  _cse9 = __entry_x25 + 0xf0;
  t33 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t34;
  _cse12 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t35;
  _cse14 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t36;
  _cse16 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t33 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t33 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t33 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t33 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t33 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t33 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t33 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t33 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t33 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t33 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t33 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t33 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t33;
  t46 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse17 = t37 + 0x10;
  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %187 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%185)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000110:
    // b18 @0x10000110
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t50 = (*(uint32_t*)((uint32_t*)((t49 + t30))));
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = t50;
    // b21 @0x10000140
    _cse18 = __entry_x24 + 0x4;
    if (!xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse18)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse18)))))))) {
      // b26 @0x10000190
      // b32 @0x100001f0
      // b40 @0x10000270
      _cse19 = __entry_x25 + 0xe0;
      t51 = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t51 - 0x1;
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t49 + 0x4;
      // b57 @0x10000380
      if ((t51 - 0x1) != 0x0) {
        // b64 @0x100003f0
        t5 = 0x1d;
        continue;
      } else {
        // b65 @0x10000400
        t4 = 0x1c;
        t5 = 0x1d;
        t6 = 0x292;
        goto L_0x100000d0;
      }
    } else {
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c090;
      t0 = t30;
      t1 = 0x126;
      t2 = t49;
      t3 = 0x0;
      t4 = t50;
      t6 = 0x1;
      goto L_0x10000060;
    }
  }
  while (true) {
L_0x100003e0:
    // b63 @0x100003e0
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t57 + t30))));
    // b72 @0x10000470
    _cse20 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse20))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse20)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    // b78 @0x100004d0
    _cse21 = __entry_x25 + 0xc0;
    t62 = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t62 - 0x1;
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t57 + 0x4;
    // b90 @0x10000590
    if ((t62 - 0x1) == 0x0) {
      // b95 @0x100005e0
      // b103 @0x10000660
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint32_t*)((uint32_t*)((t80 - 0x4)))) = (uint32_t)(t32);
      // b108 @0x100006b0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t80 - 0x4))));
      // b113 @0x10000700
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t29 + t30))));
      // b117 @0x10000740
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)((float)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
      // b122 @0x10000790
      if (0x1 <= (int32_t)((uint32_t)(t32))) {
        // b127 @0x100007e0
        // b133 @0x10000840
        (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t29 + t30))));
        // b138 @0x10000890
        _cse22 = (__entry_x24 + 0x4);
        (*(uint32_t*)((uint32_t*)(_cse22))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse22)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
        // b142 @0x100008d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)((uint32_t)(t32)) & 0xffffffff;
        goto L_0x10000910;
      } else {
        // b128 @0x100007f0
        t6 = 0x185;
L_0x10000850:
        // b134 @0x10000850
        (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
        // b139 @0x100008a0
        (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsqrt32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
        // b143 @0x100008e0
        if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
          // b147 @0x10000920
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c810;
          t7 = 0x0;
          t8 = 0x170cd4;
L_0x10000970:
          // b152 @0x10000970
          t85 = sub_16e220(__entry_x27, 0x164, 0x0, 0x1896f0, 0x1, 0x0, t7, t8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6206c810;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc50;
          // b156 @0x100009b0
          _cse23 = __entry_x25 + 0x70;
          t87 = (*(uint64_t*)((uint64_t*)(_cse23)));
          (*(uint64_t*)((uint64_t*)(_cse23))) = t87 - 0xc0;
          t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t87 + 0x8)))) = t88;
          t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t87 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t87 + 0x18)))) = t89;
          t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t87 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t87 + 0x28)))) = t90;
          t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t87 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t87 + 0x38)))) = t91;
          _cse24 = __entry_x25 + 0xc8;
          t92 = (*(uint64_t*)((uint64_t*)(_cse24)));
          _cse25 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t87 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
          (*(uint64_t*)((uint64_t*)((t87 + 0x48)))) = t92;
          _cse26 = __entry_x25 + 0xd8;
          t93 = (*(uint64_t*)((uint64_t*)(_cse26)));
          _cse27 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t87 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
          (*(uint64_t*)((uint64_t*)((t87 + 0x58)))) = t93;
          _cse28 = __entry_x25 + 0xe8;
          t94 = (*(uint64_t*)((uint64_t*)(_cse28)));
          _cse29 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t87 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
          (*(uint64_t*)((uint64_t*)((t87 + 0x68)))) = t94;
          _cse30 = __entry_x25 + 0xf8;
          t95 = (*(uint64_t*)((uint64_t*)(_cse30)));
          _cse31 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t87 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
          (*(uint64_t*)((uint64_t*)((t87 + 0x78)))) = t95;
          t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse24))) = t96;
          t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse26))) = t97;
          t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse28))) = t98;
          (*(uint64_t*)((uint64_t*)(_cse31))) = t87;
          (*(uint64_t*)((uint64_t*)(_cse30))) = 0x6206c810;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t99 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
          // b160 @0x100009f0
          t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint32_t*)((uint32_t*)((t100 - 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
          // b165 @0x10000a40
          t101 = (*(uint32_t*)((uint32_t*)((t100 - 0x4))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t101;
          // b169 @0x10000a80
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t101) - 0x800000;
          // b172 @0x10000ab0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x7f000000;
          // b175 @0x10000ae0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffff80000000;
          // b178 @0x10000b10
          if (0x7f000000 <= (uint32_t)(((uint64_t)(t101) - 0x800000))) {
            // b182 @0x10000b50
            // b186 @0x10000b90
            (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
            // b190 @0x10000bd0
            if (t101 != 0x80000000) {
              // b193 @0x10000c00
              // b196 @0x10000c30
              if (t101 != 0x0) {
                // b199 @0x10000c60
                // b202 @0x10000c90
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7f800000;
                // b204 @0x10000cb0
                if (t101 != 0x7f800000) {
                  // b206 @0x10000cd0
                  // b209 @0x10000d00
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7f800001;
                  // b212 @0x10000d30
                  if (0x7f800001 <= t101) {
                    // b214 @0x10000d50
                    // b217 @0x10000d80
                    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cdf0;
                    // b220 @0x10000db0
                    t122 = sub_16e220(__entry_x27, 0x207, 0x0, (uint64_t)(t101), 0x184048, 0x1, 0x12, 0x7f800000);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213cdf0;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c030;
                    // b223 @0x10000de0
                    _cse32 = __entry_x25 + 0x70;
                    t123 = (*(uint64_t*)((uint64_t*)(_cse32)));
                    (*(uint64_t*)((uint64_t*)(_cse32))) = t123 - 0x80;
                    t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                    (*(uint64_t*)((uint64_t*)(t123))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                    (*(uint64_t*)((uint64_t*)((t123 + 0x8)))) = t124;
                    t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                    (*(uint64_t*)((uint64_t*)((t123 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                    (*(uint64_t*)((uint64_t*)((t123 + 0x18)))) = t125;
                    t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                    (*(uint64_t*)((uint64_t*)((t123 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                    (*(uint64_t*)((uint64_t*)((t123 + 0x28)))) = t126;
                    t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                    (*(uint64_t*)((uint64_t*)((t123 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                    (*(uint64_t*)((uint64_t*)((t123 + 0x38)))) = t127;
                    _cse33 = __entry_x25 + 0xc8;
                    t128 = (*(uint64_t*)((uint64_t*)(_cse33)));
                    _cse34 = __entry_x25 + 0xc0;
                    (*(uint64_t*)((uint64_t*)((t123 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
                    (*(uint64_t*)((uint64_t*)((t123 + 0x48)))) = t128;
                    _cse35 = __entry_x25 + 0xd8;
                    t129 = (*(uint64_t*)((uint64_t*)(_cse35)));
                    _cse36 = __entry_x25 + 0xd0;
                    (*(uint64_t*)((uint64_t*)((t123 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
                    (*(uint64_t*)((uint64_t*)((t123 + 0x58)))) = t129;
                    _cse37 = __entry_x25 + 0xe8;
                    t130 = (*(uint64_t*)((uint64_t*)(_cse37)));
                    _cse38 = __entry_x25 + 0xe0;
                    (*(uint64_t*)((uint64_t*)((t123 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
                    (*(uint64_t*)((uint64_t*)((t123 + 0x68)))) = t130;
                    _cse39 = __entry_x25 + 0xf8;
                    t131 = (*(uint64_t*)((uint64_t*)(_cse39)));
                    _cse40 = __entry_x25 + 0xf0;
                    (*(uint64_t*)((uint64_t*)((t123 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
                    (*(uint64_t*)((uint64_t*)((t123 + 0x78)))) = t131;
                    t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                    (*(uint64_t*)((uint64_t*)(_cse33))) = t132;
                    t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                    (*(uint64_t*)((uint64_t*)(_cse35))) = t133;
                    t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                    (*(uint64_t*)((uint64_t*)(_cse37))) = t134;
                    (*(uint64_t*)((uint64_t*)(_cse40))) = t123;
                    (*(uint64_t*)((uint64_t*)(_cse39))) = 0x6213cdf0;
                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                    t135 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
                    // b226 @0x10000e10
                    _cse41 = __entry_x24 + 0x4;
                    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse41)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse41))))))))));
                    // b229 @0x10000e40
                    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c060;
                    // b232 @0x10000e70
                    _cse42 = __entry_x25 + 0xf0;
                    t142 = (*(uint64_t*)((uint64_t*)(_cse42)));
                    _cse43 = __entry_x25 + 0xc8;
                    t143 = (*(uint64_t*)((uint64_t*)(_cse43)));
                    _cse44 = __entry_x25 + 0xc0;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t143;
                    _cse45 = __entry_x25 + 0xd8;
                    t144 = (*(uint64_t*)((uint64_t*)(_cse45)));
                    _cse46 = __entry_x25 + 0xd0;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t144;
                    _cse47 = __entry_x25 + 0xe8;
                    t145 = (*(uint64_t*)((uint64_t*)(_cse47)));
                    _cse48 = __entry_x25 + 0xe0;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t145;
                    _cse49 = __entry_x25 + 0xf8;
                    t146 = (*(uint64_t*)((uint64_t*)(_cse49)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t146;
                    t147 = (*(uint64_t*)((uint64_t*)((t142 + 0x8))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t142)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t147;
                    t148 = (*(uint64_t*)((uint64_t*)((t142 + 0x18))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t142 + 0x10))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t148;
                    t149 = (*(uint64_t*)((uint64_t*)((t142 + 0x28))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t142 + 0x20))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t149;
                    t150 = (*(uint64_t*)((uint64_t*)((t142 + 0x38))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t142 + 0x30))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t150;
                    t151 = (*(uint64_t*)((uint64_t*)((t142 + 0x48))));
                    (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t142 + 0x40))));
                    (*(uint64_t*)((uint64_t*)(_cse43))) = t151;
                    t152 = (*(uint64_t*)((uint64_t*)((t142 + 0x58))));
                    (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t142 + 0x50))));
                    (*(uint64_t*)((uint64_t*)(_cse45))) = t152;
                    t153 = (*(uint64_t*)((uint64_t*)((t142 + 0x68))));
                    (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t142 + 0x60))));
                    (*(uint64_t*)((uint64_t*)(_cse47))) = t153;
                    t154 = (*(uint64_t*)((uint64_t*)((t142 + 0x78))));
                    (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t142 + 0x70))));
                    (*(uint64_t*)((uint64_t*)(_cse49))) = t154;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t142;
                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                    t155 = sub_16e25c(__entry_x27, 0x249, /*undef*/0x0, 0x187594, 0x0, /*undef*/0x0, /*undef*/0x0, 0x1);
                    _cse50 = t146 + 0x10;
                    t156 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
                    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1734 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1732)), const:i64(0x3)), const:i64(0x63000000))");
                  }
                  // b215 @0x10000d60
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ce10;
                  // b218 @0x10000d90
                  t121 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c614, (uint64_t)(t101), 0x0, 0x0, 0x19, 0x7f800000);
                  // b221 @0x10000dc0
                  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t121 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                  // b224 @0x10000df0
                  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fmul32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
                  // b227 @0x10000e20
                  t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                  (*(uint32_t*)((uint32_t*)((t137 - 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
                  // b230 @0x10000e50
                  t139 = (*(uint32_t*)((uint32_t*)((t137 - 0x8))));
                  // b233 @0x10000e80
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t139) - 0xb800000;
                  goto L_0x10000ba0;
                } else {
                  // b207 @0x10000ce0
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213d3a0;
                  t9 = 0x207;
                  t10 = 0x207;
                  t11 = t101;
                  t12 = 0x0;
                  t13 = 0x0;
                  t14 = 0x19;
                  t15 = 0x7f800000;
                  goto L_0x10000c40;
                }
              }
              // b200 @0x10000c70
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213d3a0;
              t9 = 0x249;
              t10 = 0x1;
              t11 = 0x66;
              t12 = 0x0;
              t13 = 0x187594;
              t14 = 0x19;
              t15 = 0xffffffff80000000;
              goto L_0x10000c40;
            } else {
              // b194 @0x10000c10
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213d3a0;
              t9 = 0x207;
              t10 = 0x1;
              t11 = t101;
              t12 = 0x184048;
              t13 = 0x0;
              t14 = 0x19;
              t15 = 0xffffffff80000000;
              goto L_0x10000c40;
            }
          }
          // b183 @0x10000b60
L_0x10000ba0:
          // b187 @0x10000ba0
          // b191 @0x10000be0
          t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          // b195 @0x10000c20
          // b198 @0x10000c50
          t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          // b201 @0x10000c80
          // b203 @0x10000ca0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x7fffff80;
          // b205 @0x10000cc0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)(t104) << 0x7)) & 0x7fffff80;
          goto L_0x10000cf0;
        } else {
          // b148 @0x10000930
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c090;
          t0 = 0x164;
          t1 = 0x0;
          t2 = 0x1896f0;
          t3 = 0x1;
          t4 = 0x0;
          t5 = 0xffffffffffffff8a;
          goto L_0x10000060;
        }
      }
    } else {
      // b96 @0x100005f0
      continue;
    }
  }
  while (true) {
L_0x10000910:
    // b146 @0x10000910
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0xc)))) = (*(uint32_t*)((uint32_t*)((t84 + t30))));
    // b151 @0x10000960
    _cse51 = (__entry_x24 + 0xc);
    (*(uint32_t*)((uint32_t*)(_cse51))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse51)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b155 @0x100009a0
    _cse52 = __entry_x24 + 0xc;
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse52))))))))))), (double)((uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse52)))))))))))))));
    // b159 @0x100009e0
    _cse53 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse53))) = (uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse53))))))))));
    // b164 @0x10000a30
    _cse54 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse54))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse54))))))))));
    // b168 @0x10000a70
    _cse55 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse55))) = (uint32_t)((uint128_t)((uint32_t)((float)((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse55))))))))));
    // b171 @0x10000aa0
    _cse56 = __entry_x25 + 0xc0;
    t102 = (*(uint64_t*)((uint64_t*)(_cse56)));
    (*(uint64_t*)((uint64_t*)(_cse56))) = t102 - 0x1;
    // b174 @0x10000ad0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t84 + 0x4;
    // b177 @0x10000b00
    if ((t102 - 0x1) != 0x0) {
      // b180 @0x10000b30
      // b185 @0x10000b80
      continue;
    } else {
      // b181 @0x10000b40
      t6 = 0x292;
      goto L_0x10000850;
    }
  }
  while (true) {
L_0x10000580:
    // b89 @0x10000580
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t78 + t54))));
    // b94 @0x100005d0
    if (!(xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x1 : !((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))) {
      // b102 @0x10000650
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    }
    // b101 @0x10000640
    // b107 @0x100006a0
    _cse57 = __entry_x25 + 0xc0;
    t81 = (*(uint64_t*)((uint64_t*)(_cse57)));
    (*(uint64_t*)((uint64_t*)(_cse57))) = t81 - 0x1;
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78 + 0x4;
    // b116 @0x10000730
    if ((t81 - 0x1) != 0x0) {
      // b120 @0x10000770
      // b126 @0x100007d0
      continue;
    } else {
      // b121 @0x10000780
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c090;
      t0 = 0x17d424;
      t1 = 0x0;
      t2 = 0xffffffffffffff7a;
      t3 = 0x4;
      t4 = 0x18;
      t5 = 0x19;
      t6 = 0x292;
      goto L_0x10000060;
    }
  }
  while (true) {
L_0x10000630:
    // b100 @0x10000630
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t79 + t59))));
    // b106 @0x10000690
    if (!(xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x1 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x1 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))))) {
      // b111 @0x100006e0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
    }
    // b110 @0x100006d0
    // b115 @0x10000720
    _cse58 = __entry_x25 + 0xc0;
    t83 = (*(uint64_t*)((uint64_t*)(_cse58)));
    (*(uint64_t*)((uint64_t*)(_cse58))) = t83 - 0x1;
    // b119 @0x10000760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t79 + 0x4;
    // b125 @0x100007c0
    if ((t83 - 0x1) == 0x0) {
      // b131 @0x10000820
      // b137 @0x10000880
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c090;
      t0 = 0x17d424;
      t1 = 0x19;
      t2 = t79;
      t3 = 0x4;
      t4 = 0x18ac04;
      t5 = 0xffffffffffffffbc;
      t6 = 0x2a0;
      goto L_0x10000060;
    } else {
      // b132 @0x10000830
      continue;
    }
  }
L_0x100002b0:
  // b44 @0x100002b0
L_0x10000330:
  // b52 @0x10000330
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t53 - 0x10)))) = (uint32_t)(t32);
  // b60 @0x100003b0
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t53 - 0x10))));
  // b68 @0x10000430
  _cse59 = (__entry_x24 + 0x4);
  (*(uint32_t*)((uint32_t*)(_cse59))) = (uint32_t)((uint128_t)((uint32_t)((float)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(_cse59))))))))));
  // b75 @0x100004a0
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c5d0;
  // b81 @0x10000500
  _cse60 = __entry_x25 + 0xc8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  _cse62 = __entry_x25 + 0xe8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t65;
  _cse64 = __entry_x25 + 0xf8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t53 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t53 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t53 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t53 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t53 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t53 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t53 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t53 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t53 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t53 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t53;
  t75 = sub_16e25c(__entry_x27, 0x249, t53, 0x187594, 0x0, 0xfffffffffffffff0, t5, 0x15f);
  _cse65 = t66 + 0x10;
  t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %634 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%632)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000420:
    // b67 @0x10000420
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t58 + t30))));
    // b74 @0x10000490
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b80 @0x100004f0
    _cse66 = __entry_x25 + 0xc0;
    t63 = (*(uint64_t*)((uint64_t*)(_cse66)));
    (*(uint64_t*)((uint64_t*)(_cse66))) = t63 - 0x1;
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t58 + 0x4;
    // b92 @0x100005b0
    if ((t63 - 0x1) == 0x0) {
      // b98 @0x10000610
      t5 = 0x19;
      goto L_0x10000330;
    } else {
      // b99 @0x10000620
      continue;
    }
  }
  while (true) {
L_0x10000480:
    // b73 @0x10000480
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t60 + t30))));
    // b79 @0x100004e0
    _cse67 = (__entry_x24 + 0x4);
    (*(uint32_t*)((uint32_t*)(_cse67))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse67)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    // b86 @0x10000550
    _cse68 = __entry_x25 + 0xc0;
    t77 = (*(uint64_t*)((uint64_t*)(_cse68)));
    (*(uint64_t*)((uint64_t*)(_cse68))) = t77 - 0x1;
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t60 + 0x4;
    // b97 @0x10000600
    if ((t77 - 0x1) == 0x0) {
      // b104 @0x10000670
      // b109 @0x100006c0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t29 + t30))));
      // b114 @0x10000710
      t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint32_t*)((uint32_t*)((t82 - 0x8)))) = (uint32_t)(t32);
      // b118 @0x10000750
      if (0x1 <= (int32_t)((uint32_t)(t32))) {
        // b123 @0x100007a0
        // b129 @0x10000800
        (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t82 - 0x8))));
        // b135 @0x10000860
        (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t29 + t30))));
        // b140 @0x100008b0
        _cse69 = (__entry_x24 + 0x8);
        (*(uint32_t*)((uint32_t*)(_cse69))) = (uint32_t)((uint128_t)((uint32_t)((float)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(_cse69))))))))));
        // b144 @0x100008f0
        _cse70 = (__entry_x24 + 0x4);
        (*(uint32_t*)((uint32_t*)(_cse70))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse70)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))))))))));
        // b149 @0x10000940
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)((uint32_t)(t32)) & 0xffffffff;
        goto L_0x10000980;
      } else {
        // b124 @0x100007b0
L_0x10000810:
        // b130 @0x10000810
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t32 - 0x1;
        // b136 @0x10000870
        (*(uint32_t*)((uint32_t*)((t82 - 0xc)))) = (uint32_t)((t32 - 0x1));
        // b141 @0x100008c0
        (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t82 - 0xc))));
        // b145 @0x10000900
        _cse71 = (__entry_x24 + 0x4);
        (*(uint32_t*)((uint32_t*)(_cse71))) = (uint32_t)((uint128_t)((uint32_t)((float)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(_cse71))))))))));
        // b150 @0x10000950
        _cse72 = (__entry_x24 + 0x4);
        (*(uint32_t*)((uint32_t*)(_cse72))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fdiv32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse72))))))))));
        // b154 @0x10000990
        (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsqrt32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
        // b158 @0x100009d0
        if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))))) {
          // b162 @0x10000a10
          // b167 @0x10000a60
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c810;
          t7 = 0x49;
          t8 = 0x18ac04;
          goto L_0x10000970;
        } else {
          // b163 @0x10000a20
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c090;
          t0 = 0x164;
          t1 = 0x0;
          t2 = 0x1896f0;
          t3 = 0x1;
          t4 = 0x0;
          t5 = 0xffffffffffffffd3;
          t6 = 0x15f;
          goto L_0x10000060;
        }
      }
    } else {
      // b105 @0x10000680
      continue;
    }
  }
  while (true) {
L_0x10000980:
    // b153 @0x10000980
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t86 + t30))));
    // b157 @0x100009c0
    _cse73 = (__entry_x24 + 0x8);
    (*(uint32_t*)((uint32_t*)(_cse73))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse73)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
    // b161 @0x10000a00
    _cse74 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse74))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse74))))))))))), (double)((uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse74)))))))))))))));
    // b166 @0x10000a50
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)((double)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    // b170 @0x10000a90
    _cse75 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse75))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse75)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b173 @0x10000ac0
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)((float)((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
    // b176 @0x10000af0
    _cse76 = __entry_x25 + 0xc0;
    t103 = (*(uint64_t*)((uint64_t*)(_cse76)));
    (*(uint64_t*)((uint64_t*)(_cse76))) = t103 - 0x1;
    // b179 @0x10000b20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t86 + 0x4;
    // b184 @0x10000b70
    if ((t103 - 0x1) != 0x0) {
      // b188 @0x10000bb0
      // b192 @0x10000bf0
      continue;
    } else {
      // b189 @0x10000bc0
      goto L_0x10000810;
    }
  }
L_0x10000cf0:
  // b208 @0x10000cf0
  if ((uint32_t)((t104 & 0x800000)) == 0x0) {
    // b211 @0x10000d20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(((uint32_t)(t104) << 0x8)) & 0xffffffff) | t120;
  }
  // b210 @0x10000d10
  // b213 @0x10000d40
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(((uint32_t)(t104) >> 0x1)) & 0xffffffff;
  // b216 @0x10000d70
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1fc00000;
  // b219 @0x10000da0
  // b222 @0x10000dd0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(((uint64_t)(((uint32_t)(t104) >> 0x11)) & 0x7f))) & 0xffffffff) << 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cfc0;
  // b225 @0x10000e00
  _cse77 = (uint64_t)(((uint32_t)(t104) >> 0x11)) & 0x7f;
  _cse78 = (uint32_t)(_cse77);
  t136 = sub_16e2dc(__entry_x26, __entry_x27, 0x5838c, 0x19, _cse77, _cse78, _cse78 & 0xffffffff, 0x1);
  // b228 @0x10000e30
  t138 = (*(uint16_t*)((uint16_t*)((t136 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))));
  // b231 @0x10000e60
  t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b234 @0x10000e90
  // b235 @0x10000ea0
  // b236 @0x10000eb0
  // b237 @0x10000ec0
  t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b238 @0x10000ed0
  // b239 @0x10000ee0
  // b240 @0x10000ef0
  // b241 @0x10000f00
  // b242 @0x10000f10
  // b243 @0x10000f20
  // b244 @0x10000f30
  // b245 @0x10000f40
  // b246 @0x10000f50
  // b247 @0x10000f60
  // b248 @0x10000f70
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xfffffffe;
  // b249 @0x10000f80
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0xfffffffe;
  // b250 @0x10000f90
  // b251 @0x10000fa0
  // b252 @0x10000fb0
  // b253 @0x10000fc0
  // b254 @0x10000fd0
  // b255 @0x10000fe0
  // b256 @0x10000ff0
  // b257 @0x10001000
  // b258 @0x10001010
  // b259 @0x10001020
  // b260 @0x10001030
  // b261 @0x10001040
  // b262 @0x10001050
  // b263 @0x10001060
  // b264 @0x10001070
  // b265 @0x10001080
  _cse84 = (uint64_t)(t138) << 0x10;
  _cse85 = (uint32_t)(t157);
  _cse83 = (_cse84 * ((uint64_t)(_cse85) & 0xffffffff)) >> 0x20;
  _cse82 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse83 * _cse84) >> 0x20)))) & 0xffffffff;
  _cse81 = ((_cse82 * _cse83) >> 0x1f) & 0xfffffffe;
  _cse80 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse81 * (((_cse82 * _cse84) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse81) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse79 = (uint64_t)((uint32_t)(_cse80)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((_cse79 * _cse79) - ((uint64_t)((_cse85 << 0x10)) & 0xffffffff)) + _cse80;
  // b266 @0x10001090
  _cse90 = (uint64_t)(t138) << 0x10;
  _cse91 = (uint32_t)(t157);
  _cse89 = (_cse90 * ((uint64_t)(_cse91) & 0xffffffff)) >> 0x20;
  _cse88 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse89 * _cse90) >> 0x20)))) & 0xffffffff;
  _cse87 = ((_cse88 * _cse89) >> 0x1f) & 0xfffffffe;
  _cse86 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse87 * (((_cse88 * _cse90) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse87) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse92 = (uint64_t)((uint32_t)(_cse86)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (_cse86 + (((_cse92 * _cse92) - ((uint64_t)((_cse91 << 0x10)) & 0xffffffff)) + _cse86)) + 0x1;
  // b267 @0x100010a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b268 @0x100010b0
  _cse97 = (uint64_t)(t138) << 0x10;
  _cse98 = (uint32_t)(t157);
  _cse96 = (_cse97 * ((uint64_t)(_cse98) & 0xffffffff)) >> 0x20;
  _cse95 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse96 * _cse97) >> 0x20)))) & 0xffffffff;
  _cse94 = ((_cse95 * _cse96) >> 0x1f) & 0xfffffffe;
  _cse93 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse94 * (((_cse95 * _cse97) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse94) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse99 = (uint64_t)((uint32_t)(_cse93)) & 0xffffffff;
  if ((uint32_t)(((_cse93 + (((_cse99 * _cse99) - ((uint64_t)((_cse98 << 0x10)) & 0xffffffff)) + _cse93)) + 0x1)) != 0x0) {
    // b270 @0x100010d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  }
  // b269 @0x100010c0
  // b271 @0x100010e0
  // b272 @0x100010f0
  // b273 @0x10001100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x7fffff;
  // b274 @0x10001110
  // b275 @0x10001120
  // b276 @0x10001130
  t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  _cse105 = (uint64_t)(t138) << 0x10;
  _cse106 = (uint32_t)(t157);
  _cse104 = (_cse105 * ((uint64_t)(_cse106) & 0xffffffff)) >> 0x20;
  _cse103 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse104 * _cse105) >> 0x20)))) & 0xffffffff;
  _cse102 = ((_cse103 * _cse104) >> 0x1f) & 0xfffffffe;
  _cse101 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse102 * (((_cse103 * _cse105) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse102) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse100 = (uint64_t)((uint32_t)(_cse101)) & 0xffffffff;
  (*(uint32_t*)((uint32_t*)((t158 - 0x10)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((_cse100 * _cse100) - ((uint64_t)((_cse106 << 0x10)) & 0xffffffff)) + _cse101)) >> 0x1f)) & 0xffffffff) + _cse101) & 0x7fffff) | ((t140 + t141) & 0x7f800000)));
  // b277 @0x10001140
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t158 - 0x10))));
  // b278 @0x10001150
  t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(((uint32_t)(t159) << 0x18)) & 0xffffffff;
  // b279 @0x10001160
  _cse111 = (uint64_t)(t138) << 0x10;
  _cse112 = (uint32_t)(t157);
  _cse110 = (_cse111 * ((uint64_t)(_cse112) & 0xffffffff)) >> 0x20;
  _cse109 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse110 * _cse111) >> 0x20)))) & 0xffffffff;
  _cse108 = ((_cse109 * _cse110) >> 0x1f) & 0xfffffffe;
  _cse107 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse108 * (((_cse109 * _cse111) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse108) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse114 = (uint64_t)((uint32_t)(_cse107)) & 0xffffffff;
  _cse113 = ((_cse114 * _cse114) - ((uint64_t)((_cse112 << 0x10)) & 0xffffffff)) + _cse107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (((_cse107 + _cse113) + 0x1) ^ _cse113) & 0xffffffff;
  // b280 @0x10001170
  t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b281 @0x10001180
  _cse119 = (uint64_t)(t138) << 0x10;
  _cse120 = (uint32_t)(t157);
  _cse118 = (_cse119 * ((uint64_t)(_cse120) & 0xffffffff)) >> 0x20;
  _cse117 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse118 * _cse119) >> 0x20)))) & 0xffffffff;
  _cse116 = ((_cse117 * _cse118) >> 0x1f) & 0xfffffffe;
  _cse115 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse116 * (((_cse117 * _cse119) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse116) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse122 = (uint64_t)((uint32_t)(_cse115)) & 0xffffffff;
  _cse121 = ((_cse122 * _cse122) - ((uint64_t)((_cse120 << 0x10)) & 0xffffffff)) + _cse115;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((uint64_t)(((uint32_t)(t159) << 0x18)) & 0xffffffff) | (((((_cse115 + _cse121) + 0x1) ^ _cse121) & 0xffffffff) & t160);
  // b282 @0x10001190
  _cse127 = (uint64_t)(t138) << 0x10;
  _cse128 = (uint32_t)(t157);
  _cse126 = (_cse127 * ((uint64_t)(_cse128) & 0xffffffff)) >> 0x20;
  _cse125 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse126 * _cse127) >> 0x20)))) & 0xffffffff;
  _cse124 = ((_cse125 * _cse126) >> 0x1f) & 0xfffffffe;
  _cse123 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse124 * (((_cse125 * _cse127) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse124) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse130 = (uint64_t)((uint32_t)(_cse123)) & 0xffffffff;
  _cse129 = ((_cse130 * _cse130) - ((uint64_t)((_cse128 << 0x10)) & 0xffffffff)) + _cse123;
  (*(uint32_t*)((uint32_t*)((t158 - 0xc)))) = (uint32_t)((((uint64_t)(((uint32_t)(t159) << 0x18)) & 0xffffffff) | (((((_cse123 + _cse129) + 0x1) ^ _cse129) & 0xffffffff) & t160)));
  // b283 @0x100011a0
  (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t158 - 0xc))));
  // b284 @0x100011b0
  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fadd32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213d3a0;
  t9 = 0x171880;
  t10 = 0x0;
  t11 = 0x27f;
  _cse135 = (uint64_t)(t138) << 0x10;
  _cse136 = (uint32_t)(t157);
  _cse134 = (_cse135 * ((uint64_t)(_cse136) & 0xffffffff)) >> 0x20;
  _cse133 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse134 * _cse135) >> 0x20)))) & 0xffffffff;
  _cse132 = ((_cse133 * _cse134) >> 0x1f) & 0xfffffffe;
  _cse131 = (uint64_t)(((uint32_t)((((((uint64_t)((uint32_t)((0xc0000000 - ((_cse132 * (((_cse133 * _cse135) >> 0x1f) & 0xfffffffe)) >> 0x20)))) & 0xffffffff) * _cse132) >> 0x20) - 0x1)) >> 0x6)) & 0xffffffff;
  _cse138 = (uint64_t)((uint32_t)(_cse131)) & 0xffffffff;
  _cse137 = ((_cse138 * _cse138) - ((uint64_t)((_cse136 << 0x10)) & 0xffffffff)) + _cse131;
  t12 = ((uint64_t)(((uint32_t)(t159) << 0x18)) & 0xffffffff) | (((((_cse131 + _cse137) + 0x1) ^ _cse137) & 0xffffffff) & t160);
  t13 = 0x1;
  t14 = 0x0;
  t15 = 0x19;
L_0x10000c40:
  // b197 @0x10000c40
  _cse139 = __entry_x25 + 0xf0;
  t105 = (*(uint64_t*)((uint64_t*)(_cse139)));
  _cse140 = __entry_x25 + 0xc8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse140)));
  _cse141 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse141)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t106;
  _cse142 = __entry_x25 + 0xd8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse142)));
  _cse143 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse143)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t107;
  _cse144 = __entry_x25 + 0xe8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse144)));
  _cse145 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse145)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t108;
  _cse146 = __entry_x25 + 0xf8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse146)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t105 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t105 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t105 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t105 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t105 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t105 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t105 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t105 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse141))) = (*(uint64_t*)((uint64_t*)((t105 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse140))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t105 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse143))) = (*(uint64_t*)((uint64_t*)((t105 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse142))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t105 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse145))) = (*(uint64_t*)((uint64_t*)((t105 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse144))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t105 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse139))) = (*(uint64_t*)((uint64_t*)((t105 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse146))) = t117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t105;
  t118 = sub_16e25c(__entry_x27, t9, t10, t11, t12, t13, t14, t15);
  _cse147 = t109 + 0x10;
  t119 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse147)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse147;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1372 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1370)), const:i64(0x3)), const:i64(0x63000000))");
}
