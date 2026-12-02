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
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134;
  uint64_t t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146;
  uint64_t t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158;
  uint64_t t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170;
  uint64_t t171, t172, t173, t174, t175, t176, t177, t178, t179, t180, t181, t182;
  uint64_t t183, t184, t185, t186, t187, t188, t189, t190, t191, t192, t193, t194;
  uint64_t t195, t196, t197, t198, t199, t200, t201, t202, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51;
  uint64_t _cse52, _cse53, _cse56, _cse57, _cse58, _cse60, _cse62, _cse61, _cse64, _cse65, _cse67, _cse68;
  uint64_t _cse70, _cse72, _cse71, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse83;
  uint64_t _cse82, _cse85, _cse84, _cse87, _cse86, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94;
  uint64_t _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106;
  uint64_t _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse118, _cse117, _cse116;
  uint64_t _cse119, _cse120, _cse121, _cse122, _cse123, _cse124, _cse125, _cse126;
  uint32_t t34, t102, _cse59, _cse63, _cse66, _cse69, _cse73;
  uint8_t t87, _cse54, _cse55;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t19 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t19 - 0x210;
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
  t31 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffdf0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6890;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e2dc(__entry_x26, __entry_x27, 0x5af28, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t32;
  // b2 @0x10000010
  t33 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t34 = (*(uint32_t*)((uint32_t*)((t32 + t33))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t34;
  // b3 @0x10000020
  if (t34 != 0xffffffff) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a68e0;
  // b6 @0x10000050
  t35 = sub_16e2dc(__entry_x26, __entry_x27, 0x53b23, (uint64_t)(t34), 0x8, 0x187, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t35;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6910;
  // b11 @0x100000a0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a6910;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018200;
  goto L_0x100000d0;
L_0x10000040:
  // b5 @0x10000040
  // b7 @0x10000060
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (0x1 <= (int32_t)((uint32_t)(t36))) {
    // b9 @0x10000080
    // b12 @0x100000b0
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t38 == 0x0) {
      // b16 @0x100000f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a7790;
      t0 = t36;
      t1 = 0x0;
      t2 = 0xe4;
      t3 = 0x18;
      t4 = 0x292;
      t5 = 0x181aa8;
      goto L_0x100000c0;
    }
    // b15 @0x100000e0
    // b18 @0x10000110
    if (t34 == 0x1) {
      // b20 @0x10000130
      // b23 @0x10000160
      t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      if (t82 != 0x0) {
        // b25 @0x10000180
        // b29 @0x100001c0
        if (0x1 <= (int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))))) {
          // b31 @0x100001e0
          // b34 @0x10000210
          t87 = (*(uint8_t*)((uint8_t*)((t82 + t33))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t87;
          // b36 @0x10000230
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t87) & 0xff;
          // b38 @0x10000250
          if ((uint32_t)(((uint64_t)(t87) & 0xff)) == 0x0) {
            // b40 @0x10000270
            goto L_0x100001d0;
          }
          goto L_0x10000280;
        }
        // b32 @0x100001f0
        goto L_0x100001d0;
      }
      goto L_0x10000190;
    }
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a7790;
    t0 = 0x1;
    t1 = 0x187594;
    t2 = t34;
    t3 = 0xe2;
    t4 = 0x292;
    t5 = 0x187;
    goto L_0x100000c0;
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a7790;
  t0 = t36;
  t1 = 0x249;
  t2 = 0x19;
  t3 = 0x1;
  t4 = t5 = 0x0; /* t4, t5: never set up on this edge */
L_0x100000c0:
  // b13 @0x100000c0
  _cse9 = __entry_x25 + 0xf0;
  t39 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t36;
  _cse11 = __entry_x25 + 0xd8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t40;
  _cse13 = __entry_x25 + 0xe8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t41;
  _cse14 = __entry_x25 + 0xf8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t39 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t39 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t39 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t39 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t39 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t39 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t39 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t39 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t39 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t39 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t39 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t39;
  t51 = sub_16e25c(__entry_x27, t0, t1, t2, 0x8, t3, t4, t5);
  _cse15 = t42 + 0x10;
  t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %206 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%204)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000190:
  // b26 @0x10000190
L_0x100001d0:
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33 | t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t33 | t36;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6a40;
  // b33 @0x10000200
  t86 = sub_16e220(__entry_x27, 0x9, 0x0, 0x12, 0xa, 0x0, t33, t38);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a6a40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5450;
  // b35 @0x10000220
  _cse16 = __entry_x25 + 0x70;
  t88 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t88 - 0xf0;
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t88 + 0x8)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t88 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t88 + 0x18)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t88 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t88 + 0x28)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t88 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t88 + 0x38)))) = t92;
  _cse17 = __entry_x25 + 0xc8;
  t93 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t88 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t88 + 0x48)))) = t93;
  _cse19 = __entry_x25 + 0xd8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t88 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t88 + 0x58)))) = t94;
  _cse21 = __entry_x25 + 0xe8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t88 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t88 + 0x68)))) = t95;
  _cse23 = __entry_x25 + 0xf8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t88 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t88 + 0x78)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t99;
  (*(uint64_t*)((uint64_t*)(_cse24))) = t88;
  (*(uint64_t*)((uint64_t*)(_cse23))) = 0x620a6a40;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t100 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff10);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5460;
  // b37 @0x10000240
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t101 = sub_16e2dc(__entry_x26, __entry_x27, 0x5af28, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101;
  // b39 @0x10000260
  t102 = (*(uint32_t*)((uint32_t*)((t101 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t102;
  // b42 @0x10000290
  if (t102 != 0xffffffff) {
    // b45 @0x100002c0
    // b48 @0x100002f0
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x1 > (int32_t)((uint32_t)(t107))) {
      goto L_0x10000330;
    }
    // b51 @0x10000320
    // b55 @0x10000360
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
      // b59 @0x100003a0
      // b63 @0x100003e0
      if (t102 == 0x1) {
        // b66 @0x10000410
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5560;
        // b70 @0x10000450
        t153 = sub_16e2dc(__entry_x26, __entry_x27, 0x674f4, (uint64_t)(t102), 0x8, 0x19, 0x17a1f4, 0x187);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t153;
        // b73 @0x10000480
        t157 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t158 = (*(uint64_t*)((uint64_t*)((t153 + t157))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t158;
        // b77 @0x100004c0
        if (t158 != 0x0) {
          // b83 @0x10000520
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5780;
          // b88 @0x10000570
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t194 = sub_16e2dc(__entry_x26, __entry_x27, 0x673c4, /*undef*/0x0, 0x1f, t158);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t194;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a57a0;
          // b91 @0x100005a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a57a0;
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t196 = sub_161474(__entry_x28, __entry_x27, 0x43, /*undef*/0x0, /*undef*/0x0, 0x11);
          if (t196 == 0x0) {
            // b95 @0x100005e0
            _cse25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t199 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1239 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1237)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b96 @0x100005f0
          t200 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t196)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t196;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1247 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1245)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000510:
          // b82 @0x10000510
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a55b0;
          // b87 @0x10000560
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t193 = sub_16e220(__entry_x27, t157, 0x1b, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a55b0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001fd0;
          goto L_0x10000400;
        }
        goto L_0x10000510;
      }
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5c30;
      t6 = 0x1;
      t7 = 0x187594;
      t8 = t102;
      t9 = 0x6f;
      t10 = 0x292;
      t11 = 0x187;
      goto L_0x10000370;
    }
    // b60 @0x100003b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5c30;
    t6 = t107;
    t7 = 0x0;
    t8 = 0x71;
    t9 = 0x19;
    t10 = 0x292;
    t11 = 0x181aa8;
    goto L_0x10000370;
  }
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a54b0;
  // b47 @0x100002e0
  t106 = sub_16e2dc(__entry_x26, __entry_x27, 0x53b23, (uint64_t)(t102), 0x8, 0x187, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t106;
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a54e0;
  // b54 @0x10000350
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t109 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a54e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018200;
L_0x100000d0:
  // b14 @0x100000d0
  _cse26 = __entry_x25 + 0x70;
  t53 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t53 - 0xb0;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x18)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x28)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x38)))) = t57;
  _cse27 = __entry_x25 + 0xc8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x48)))) = t58;
  _cse29 = __entry_x25 + 0xd8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x58)))) = t59;
  _cse31 = __entry_x25 + 0xe8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x68)))) = t60;
  _cse33 = __entry_x25 + 0xf8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x78)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t64;
  (*(uint64_t*)((uint64_t*)(_cse34))) = t53;
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t65 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018210;
  // b17 @0x10000100
  /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t66 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62018210;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017d80;
  // b19 @0x10000120
  _cse35 = __entry_x25 + 0x70;
  t67 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t67 - 0xb0;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t67 + 0x8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t67 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t67 + 0x18)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t67 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t67 + 0x28)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t67 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t67 + 0x38)))) = t71;
  _cse36 = __entry_x25 + 0xc8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t67 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t67 + 0x48)))) = t72;
  _cse38 = __entry_x25 + 0xd8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t67 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t67 + 0x58)))) = t73;
  _cse40 = __entry_x25 + 0xe8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t67 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t67 + 0x68)))) = t74;
  _cse42 = __entry_x25 + 0xf8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t67 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t67 + 0x78)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t78;
  (*(uint64_t*)((uint64_t*)(_cse43))) = t67;
  (*(uint64_t*)((uint64_t*)(_cse42))) = 0x62018210;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t79 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017d90;
  // b22 @0x10000150
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t80 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c94c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17698c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81 | t80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017dc0;
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017dc0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t83 = sub_161474(__entry_x28, __entry_x27, 0x43, t81 | t80, 0x0, /*undef*/0x0, 0x18, 0x8);
  if (t83 == 0x0) {
    // b27 @0x100001a0
    _cse44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %421 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%419)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b28 @0x100001b0
  t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t83)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t83;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %429 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%427)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000280:
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6a60;
  // b43 @0x100002a0
  t103 = sub_16e2dc(__entry_x26, __entry_x27, 0x674f4, (uint64_t)(t87) & 0xff, 0x1c, 0x7, 0x1c, 0x1827c4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t103;
  // b46 @0x100002d0
  t104 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t105 = (*(uint64_t*)((uint64_t*)((t103 + t104))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t105;
  // b49 @0x10000300
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t108 - 0x100;
  // b53 @0x10000340
  if (t105 != 0x0) {
    // b57 @0x10000380
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x100;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t104 | (t108 - 0x100);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6af0;
    // b64 @0x100003f0
    t125 = sub_16e220(__entry_x27, 0x0, 0x1d, 0x8, t104 | (t108 - 0x100), 0xa, 0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a6af0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f240;
    // b68 @0x10000430
    _cse45 = __entry_x25 + 0x70;
    t139 = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)(_cse45))) = t139 - 0x80;
    t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t139))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t139 + 0x8)))) = t140;
    t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t139 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t139 + 0x18)))) = t141;
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t139 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t139 + 0x28)))) = t142;
    t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t139 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t139 + 0x38)))) = t143;
    _cse46 = __entry_x25 + 0xc8;
    t144 = (*(uint64_t*)((uint64_t*)(_cse46)));
    _cse47 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t139 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
    (*(uint64_t*)((uint64_t*)((t139 + 0x48)))) = t144;
    _cse48 = __entry_x25 + 0xd8;
    t145 = (*(uint64_t*)((uint64_t*)(_cse48)));
    _cse49 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t139 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)((t139 + 0x58)))) = t145;
    _cse50 = __entry_x25 + 0xe8;
    t146 = (*(uint64_t*)((uint64_t*)(_cse50)));
    _cse51 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t139 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
    (*(uint64_t*)((uint64_t*)((t139 + 0x68)))) = t146;
    _cse52 = __entry_x25 + 0xf8;
    t147 = (*(uint64_t*)((uint64_t*)(_cse52)));
    _cse53 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t139 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
    (*(uint64_t*)((uint64_t*)((t139 + 0x78)))) = t147;
    t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t148;
    t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse48))) = t149;
    t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse50))) = t150;
    (*(uint64_t*)((uint64_t*)(_cse53))) = t139;
    (*(uint64_t*)((uint64_t*)(_cse52))) = 0x620a6af0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t151 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b71 @0x10000460
    t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t154 == 0x0) {
      goto L_0x100004a0;
    }
    // b74 @0x10000490
    // b78 @0x100004d0
    t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t160 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint8_t*)((uint8_t*)((t159 + t160)))) = (uint8_t)(t161);
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t154 + t159;
    // b89 @0x10000580
    (*(uint8_t*)((uint8_t*)(((t154 + t159) - 0x1)))) = (uint8_t)(t161);
    // b92 @0x100005b0
    if (0x3 <= t154) {
      // b97 @0x10000600
      // b99 @0x10000620
      _cse54 = (uint8_t)(t161);
      (*(uint8_t*)((uint8_t*)((t159 + 0x1)))) = _cse54;
      (*(uint8_t*)((uint8_t*)((t159 + 0x2)))) = _cse54;
      (*(uint8_t*)((uint8_t*)(((t154 + t159) - 0x2)))) = _cse54;
      // b100 @0x10000630
      (*(uint8_t*)((uint8_t*)(((t154 + t159) - 0x3)))) = (uint8_t)(t161);
      // b101 @0x10000640
      if (0x7 <= t154) {
        // b102 @0x10000650
        // b104 @0x10000670
        _cse55 = (uint8_t)(t161);
        (*(uint8_t*)((uint8_t*)((t159 + 0x3)))) = _cse55;
        (*(uint8_t*)((uint8_t*)(((t154 + t159) - 0x4)))) = _cse55;
        // b105 @0x10000680
        if (0x9 <= t154) {
          // b106 @0x10000690
          // b108 @0x100006b0
          // b109 @0x100006c0
          // b110 @0x100006d0
          // b111 @0x100006e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t159 + (-t159 & 0x3);
          // b112 @0x100006f0
          // b113 @0x10000700
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t154 - (-t159 & 0x3)) & 0xfffffffffffffffc;
          // b114 @0x10000710
          // b115 @0x10000720
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
          // b116 @0x10000730
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t161 & 0xff) * 0x1010101;
          // b117 @0x10000740
          (*(uint32_t*)((uint32_t*)((t159 + (-t159 & 0x3))))) = (uint32_t)(((t161 & 0xff) * 0x1010101));
          // b118 @0x10000750
          _cse56 = -t159 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t159 + _cse56) + ((t154 - _cse56) & 0xfffffffffffffffc);
          // b119 @0x10000760
          _cse57 = ((-(t159)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t159 + _cse57) + ((t154 - _cse57) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t161 & 0xff) * 0x1010101));
          // b120 @0x10000770
          if (0x9 <= ((t154 - (-t159 & 0x3)) & 0xfffffffffffffffc)) {
            // b121 @0x10000780
            // b123 @0x100007a0
            _cse58 = (t159 + ((-(t159)) & 0x3));
            _cse60 = (t161 & 0xff) * 0x1010101;
            _cse59 = (uint32_t)(_cse60);
            (*(uint32_t*)((uint32_t*)((_cse58 + 0x4)))) = _cse59;
            (*(uint32_t*)((uint32_t*)((_cse58 + 0x8)))) = _cse59;
            // b124 @0x100007b0
            _cse62 = ((-(t159)) & 0x3);
            _cse61 = ((t159 + _cse62) + ((t154 - _cse62) & 0xfffffffffffffffc));
            _cse64 = (t161 & 0xff) * 0x1010101;
            _cse63 = (uint32_t)(_cse64);
            (*(uint32_t*)((uint32_t*)((_cse61 - 0xc)))) = _cse63;
            (*(uint32_t*)((uint32_t*)((_cse61 - 0x8)))) = _cse63;
            // b125 @0x100007c0
            if (0x19 <= ((t154 - (-t159 & 0x3)) & 0xfffffffffffffffc)) {
              // b126 @0x100007d0
              // b128 @0x100007f0
              _cse65 = (t159 + ((-(t159)) & 0x3));
              _cse67 = (t161 & 0xff) * 0x1010101;
              _cse66 = (uint32_t)(_cse67);
              (*(uint32_t*)((uint32_t*)((_cse65 + 0xc)))) = _cse66;
              (*(uint32_t*)((uint32_t*)((_cse65 + 0x10)))) = _cse66;
              // b129 @0x10000800
              _cse68 = (t159 + ((-(t159)) & 0x3));
              _cse70 = (t161 & 0xff) * 0x1010101;
              _cse69 = (uint32_t)(_cse70);
              (*(uint32_t*)((uint32_t*)((_cse68 + 0x14)))) = _cse69;
              (*(uint32_t*)((uint32_t*)((_cse68 + 0x18)))) = _cse69;
              // b130 @0x10000810
              _cse72 = ((-(t159)) & 0x3);
              _cse71 = ((t159 + _cse72) + ((t154 - _cse72) & 0xfffffffffffffffc));
              _cse74 = (t161 & 0xff) * 0x1010101;
              _cse73 = (uint32_t)(_cse74);
              (*(uint32_t*)((uint32_t*)((_cse71 - 0x1c)))) = _cse73;
              (*(uint32_t*)((uint32_t*)((_cse71 - 0x18)))) = _cse73;
              // b131 @0x10000820
              _cse75 = ((-(t159)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t159 + _cse75) + ((t154 - _cse75) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t161 & 0xff) * 0x1010101));
              // b132 @0x10000830
              // b133 @0x10000840
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t159 + (-t159 & 0x3)) & 0x4) | 0x18;
              // b134 @0x10000850
              _cse76 = -t159 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t154 - _cse76) & 0xfffffffffffffffc) - (((t159 + _cse76) & 0x4) | 0x18);
              // b135 @0x10000860
              _cse77 = ((-(t159)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t159 + _cse77) + ((t154 - _cse77) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t161 & 0xff) * 0x1010101));
              // b136 @0x10000870
              _cse78 = -t159 & 0x3;
              if (0x20 <= (((t154 - _cse78) & 0xfffffffffffffffc) - (((t159 + _cse78) & 0x4) | 0x18))) {
                // b137 @0x10000880
                // b139 @0x100008a0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t161 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                // b140 @0x100008b0
                _cse79 = (uint64_t)((uint32_t)(((t161 & 0xff) * 0x1010101))) & 0xffffffff;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse79 << 0x20) | _cse79;
                // b141 @0x100008c0
                _cse80 = t159 + (-t159 & 0x3);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse80 + ((_cse80 & 0x4) | 0x18);
                goto L_0x100008d0;
              }
              // b138 @0x10000890
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
              t12 = 0x17c8e0;
              _cse81 = -t159 & 0x3;
              t13 = ((t154 - _cse81) & 0xfffffffffffffffc) - (((t159 + _cse81) & 0x4) | 0x18);
              t14 = 0x20;
              t15 = 0x1b;
              t16 = 0xfffffffffffffff0;
              t17 = 0x17c008;
              t18 = 0x187594;
              goto L_0x100004e0;
            }
            // b127 @0x100007e0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
            t12 = 0x1c;
            _cse83 = -t159 & 0x3;
            _cse82 = (t154 - _cse83) & 0xfffffffffffffffc;
            t13 = _cse82;
            t14 = 0x19;
            t15 = 0xfffffffffffffff4;
            _cse85 = t159 + _cse83;
            _cse84 = _cse85 + _cse82;
            t16 = _cse84;
            t17 = _cse84;
            t18 = 0x187594;
            goto L_0x100004e0;
          }
          // b122 @0x10000790
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
          t12 = 0x17c8e0;
          _cse87 = -t159;
          _cse86 = _cse87 & 0x3;
          t13 = (t154 - _cse86) & 0xfffffffffffffffc;
          t14 = 0x9;
          t15 = 0x1010101;
          t16 = 0xfffffffffffffffc;
          t17 = _cse86;
          t18 = 0x187594;
          goto L_0x100004e0;
        }
        // b107 @0x100006a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
        t12 = 0x18;
        t13 = t154;
        t14 = 0x9;
        t15 = 0x19;
        t16 = t161;
        t17 = 0x1b;
        t18 = 0x187594;
        goto L_0x100004e0;
      }
      // b103 @0x10000660
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t12 = 0x186208;
      t13 = t154;
      t14 = 0x7;
      t15 = t161;
      t16 = t161;
      t17 = 0x1b;
      t18 = 0x187594;
      goto L_0x100004e0;
    }
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
    t12 = 0x0; /* t12: never set up on this edge */
    t13 = t154;
    t14 = 0x3;
    t15 = 0x19;
    t16 = 0x1a;
    t17 = 0x1b;
    t18 = 0x187594;
    goto L_0x100004e0;
  }
  // b58 @0x10000390
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6b20;
  // b62 @0x100003d0
  t124 = sub_16e220(__entry_x27, 0xffffffffffffff00, 0x0, 0x8, 0x292, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a6b20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001fd0;
L_0x10000400:
  // b65 @0x10000400
  _cse88 = __entry_x25 + 0x70;
  t126 = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t126 - 0x130;
  t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t126))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t126 + 0x8)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t126 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t126 + 0x18)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t126 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t126 + 0x28)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t126 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t126 + 0x38)))) = t130;
  _cse89 = __entry_x25 + 0xc8;
  t131 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t126 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((t126 + 0x48)))) = t131;
  _cse91 = __entry_x25 + 0xd8;
  t132 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t126 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((t126 + 0x58)))) = t132;
  _cse93 = __entry_x25 + 0xe8;
  t133 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t126 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((t126 + 0x68)))) = t133;
  _cse95 = __entry_x25 + 0xf8;
  t134 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse96 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t126 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((t126 + 0x78)))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t137;
  (*(uint64_t*)((uint64_t*)(_cse96))) = t126;
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t138 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffed0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001fe0;
  // b69 @0x10000440
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t152 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c61c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t152;
  // b72 @0x10000470
  t155 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t156 = (*(uint64_t*)((uint64_t*)((t152 + t155))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t156;
  // b76 @0x100004b0
  if (t156 == 0x0) {
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62002030;
    // b85 @0x10000540
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t177 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c624, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t177;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62002050;
    // b90 @0x10000590
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62002050;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t195 = sub_161474(__entry_x28, __entry_x27, 0x43, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t195 == 0x0) {
      // b93 @0x100005c0
      _cse97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t197 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse97)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse97;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1221 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1219)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b94 @0x100005d0
    t198 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t195)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t195;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1229 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1227)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b81 @0x10000500
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620024a0;
  // b86 @0x10000550
  _cse98 = __entry_x25 + 0xf0;
  t178 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse99 = __entry_x25 + 0xc8;
  t179 = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t156;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t179;
  _cse100 = __entry_x25 + 0xd8;
  t180 = (*(uint64_t*)((uint64_t*)(_cse100)));
  _cse101 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t180;
  _cse102 = __entry_x25 + 0xe8;
  t181 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t181;
  _cse104 = __entry_x25 + 0xf8;
  t182 = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t182;
  t183 = (*(uint64_t*)((uint64_t*)((t178 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t178)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t183;
  t184 = (*(uint64_t*)((uint64_t*)((t178 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t178 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t184;
  t185 = (*(uint64_t*)((uint64_t*)((t178 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t178 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t185;
  t186 = (*(uint64_t*)((uint64_t*)((t178 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t178 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t186;
  t187 = (*(uint64_t*)((uint64_t*)((t178 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t178 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t187;
  t188 = (*(uint64_t*)((uint64_t*)((t178 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((t178 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t188;
  t189 = (*(uint64_t*)((uint64_t*)((t178 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = (*(uint64_t*)((uint64_t*)((t178 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = t189;
  t190 = (*(uint64_t*)((uint64_t*)((t178 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t178 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t190;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t178;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t191 = sub_16e25c(__entry_x27, t155, 0x18, /*undef*/0x0, 0x49, t156);
  _cse105 = t182 + 0x10;
  t192 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse105)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse105;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1177 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1175)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004a0:
  // b75 @0x100004a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
  t12 = 0x0; /* t12: never set up on this edge */
  t13 = 0x0;
  t14 = 0x3f;
  t15 = 0x0; /* t15: never set up on this edge */
  t16 = 0x1a;
  t17 = 0x0; /* t17: never set up on this edge */
  t18 = 0x181aa8;
L_0x100004e0:
  // b79 @0x100004e0
  _cse106 = __entry_x25 + 0xf0;
  t162 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse107 = __entry_x25 + 0xc8;
  t163 = (*(uint64_t*)((uint64_t*)(_cse107)));
  _cse108 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t163;
  _cse109 = __entry_x25 + 0xd8;
  t164 = (*(uint64_t*)((uint64_t*)(_cse109)));
  _cse110 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t164;
  _cse111 = __entry_x25 + 0xe8;
  t165 = (*(uint64_t*)((uint64_t*)(_cse111)));
  _cse112 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t165;
  _cse113 = __entry_x25 + 0xf8;
  t166 = (*(uint64_t*)((uint64_t*)(_cse113)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t166;
  t167 = (*(uint64_t*)((uint64_t*)((t162 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t162)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t167;
  t168 = (*(uint64_t*)((uint64_t*)((t162 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t162 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t168;
  t169 = (*(uint64_t*)((uint64_t*)((t162 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t162 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t169;
  t170 = (*(uint64_t*)((uint64_t*)((t162 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t162 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t170;
  t171 = (*(uint64_t*)((uint64_t*)((t162 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((t162 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t171;
  t172 = (*(uint64_t*)((uint64_t*)((t162 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((t162 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t172;
  t173 = (*(uint64_t*)((uint64_t*)((t162 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((t162 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t162 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((t162 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = t174;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t162;
  t175 = sub_16e25c(__entry_x27, t12, t13, t14, t15, t16, t17, t18);
  _cse114 = t166 + 0x10;
  t176 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse114)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse114;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1073 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1071)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100008d0:
    // b142 @0x100008d0
    t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse115 = (uint64_t)((uint32_t)(((t161 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t201 + t160)))) = (_cse115 << 0x20) | _cse115;
    // b143 @0x100008e0
    _cse118 = (uint64_t)((uint32_t)(((t161 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse117 = _cse118 << 0x20;
    _cse116 = _cse117 | _cse118;
    (*(uint64_t*)((uint64_t*)((t201 + 0x8)))) = _cse116;
    (*(uint64_t*)((uint64_t*)((t201 + 0x10)))) = _cse116;
    (*(uint64_t*)((uint64_t*)((t201 + 0x18)))) = _cse116;
    // b144 @0x100008f0
    _cse119 = __entry_x25 + 0xd0;
    t202 = (*(uint64_t*)((uint64_t*)(_cse119)));
    (*(uint64_t*)((uint64_t*)(_cse119))) = t202 - 0x20;
    // b145 @0x10000900
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t201 + 0x20;
    // b146 @0x10000910
    if ((t202 - 0x20) <= 0x1f) {
      // b147 @0x10000920
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t12 = 0x18;
      t13 = 0x1b;
      t14 = t201;
      t15 = 0x20;
      t16 = 0x1f;
      t17 = 0x1b;
      t18 = 0x296;
      goto L_0x100004e0;
    } else {
      // b148 @0x10000930
      continue;
    }
  }
L_0x10000330:
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5c30;
  t6 = t107;
  t7 = 0x249;
  t8 = 0x1a;
  t9 = 0x1;
  t10 = t11 = 0x0; /* t10, t11: never set up on this edge */
L_0x10000370:
  // b56 @0x10000370
  _cse120 = __entry_x25 + 0xf0;
  t110 = (*(uint64_t*)((uint64_t*)(_cse120)));
  _cse121 = __entry_x25 + 0xc8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse121)));
  _cse122 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse122)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t111;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t101;
  _cse123 = __entry_x25 + 0xe8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse123)));
  _cse124 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse124)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t112;
  _cse125 = __entry_x25 + 0xf8;
  t113 = (*(uint64_t*)((uint64_t*)(_cse125)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t110 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t110 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t110 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t110 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t110 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = (*(uint64_t*)((uint64_t*)((t110 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t110 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t110 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = (*(uint64_t*)((uint64_t*)((t110 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t110 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = (*(uint64_t*)((uint64_t*)((t110 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = t121;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t110;
  t122 = sub_16e25c(__entry_x27, t6, t7, t8, 0x8, t9, t10, t11);
  _cse126 = t113 + 0x10;
  t123 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse126)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse126;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %729 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%727)), const:i64(0x3)), const:i64(0x63000000))");
}
