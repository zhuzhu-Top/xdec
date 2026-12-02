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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144;
  uint64_t t145, t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156;
  uint64_t t157, t158, t159, t160, t161, t162, t163, t164, t165, t166, t167, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48;
  uint64_t _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60;
  uint64_t _cse61, _cse64, _cse65, _cse66, _cse68, _cse70, _cse69, _cse72, _cse73, _cse75, _cse76, _cse78;
  uint64_t _cse80, _cse79, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse91, _cse90;
  uint64_t _cse93, _cse92, _cse95, _cse94, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103;
  uint64_t _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse115, _cse114, _cse113;
  uint64_t _cse116;
  uint8_t t98, _cse62, _cse63;
  uint32_t _cse67, _cse71, _cse74, _cse77, _cse81;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xb0;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x8)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x18)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x28)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x38)))) = t16;
  _cse1 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x48)))) = t17;
  _cse3 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x58)))) = t18;
  _cse5 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x68)))) = t19;
  _cse7 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023110;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e2dc(__entry_x26, __entry_x27, 0x17538, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023130;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62023130;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t26 == 0x0) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  t27 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t26)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t26;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %98 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%96)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  // b5 @0x10000040
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t28 == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620233d0;
    // b9 @0x10000080
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t30 = sub_16e2dc(__entry_x26, __entry_x27, 0x17538, 0x29, /*undef*/0x0, 0x18, 0x62023130);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t30;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620233f0;
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620233f0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t32 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t32 == 0x0) {
      // b13 @0x100000c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023400;
      // b16 @0x100000f0
      _cse9 = __entry_x25 + 0xf0;
      t48 = (*(uint64_t*)((uint64_t*)(_cse9)));
      _cse10 = __entry_x25 + 0xc8;
      t49 = (*(uint64_t*)((uint64_t*)(_cse10)));
      _cse11 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t49;
      _cse12 = __entry_x25 + 0xd8;
      t50 = (*(uint64_t*)((uint64_t*)(_cse12)));
      _cse13 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t50;
      _cse14 = __entry_x25 + 0xe8;
      t51 = (*(uint64_t*)((uint64_t*)(_cse14)));
      _cse15 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t51;
      _cse16 = __entry_x25 + 0xf8;
      t52 = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t52;
      t53 = (*(uint64_t*)((uint64_t*)((t48 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t48)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t53;
      t54 = (*(uint64_t*)((uint64_t*)((t48 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t54;
      t55 = (*(uint64_t*)((uint64_t*)((t48 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t55;
      t56 = (*(uint64_t*)((uint64_t*)((t48 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t56;
      t57 = (*(uint64_t*)((uint64_t*)((t48 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t48 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t57;
      t58 = (*(uint64_t*)((uint64_t*)((t48 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t48 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t58;
      t59 = (*(uint64_t*)((uint64_t*)((t48 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t48 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t59;
      t60 = (*(uint64_t*)((uint64_t*)((t48 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t48 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = t60;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t48;
      /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t61 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x620233f0);
      _cse17 = t52 + 0x10;
      t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %319 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%317)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b14 @0x100000d0
    t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t32)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t32;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %225 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%223)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b6 @0x10000050
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x23;
  t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t29 | t28;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023180;
  // b10 @0x10000090
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e220(__entry_x27, t29, t28, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x23);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62023180;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016e00;
  // b12 @0x100000b0
  _cse18 = __entry_x25 + 0x70;
  t33 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t33 - 0xc0;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x18)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x28)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x38)))) = t37;
  _cse19 = __entry_x25 + 0xc8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x48)))) = t38;
  _cse21 = __entry_x25 + 0xd8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x58)))) = t39;
  _cse23 = __entry_x25 + 0xe8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x68)))) = t40;
  _cse25 = __entry_x25 + 0xf8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x78)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t33;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62023180;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b15 @0x100000e0
  t47 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t47;
  // b17 @0x10000100
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint16_t*)((uint16_t*)((t63 - 0x2)))) = (uint16_t)(t47);
  // b18 @0x10000110
  (*(uint8_t*)((uint8_t*)((t63 - 0x2)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t63 - 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016e50;
  // b20 @0x10000130
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse27 = t47 | t64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse27;
  t65 = sub_16e220(__entry_x27, 0x0, _cse27, t47, _cse27, 0x17ca50, 0x1e, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016e50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016750;
  // b21 @0x10000140
  _cse28 = __entry_x25 + 0x70;
  t66 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t66 - 0xb0;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x18)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x28)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x38)))) = t70;
  _cse29 = __entry_x25 + 0xc8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x48)))) = t71;
  _cse31 = __entry_x25 + 0xd8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x58)))) = t72;
  _cse33 = __entry_x25 + 0xe8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x68)))) = t73;
  _cse35 = __entry_x25 + 0xf8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x78)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t77;
  (*(uint64_t*)((uint64_t*)(_cse36))) = t66;
  (*(uint64_t*)((uint64_t*)(_cse35))) = 0x62016e50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t78 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b23 @0x10000160
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t79 != 0x0) {
    // b24 @0x10000170
    // b26 @0x10000190
    t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80 | t81;
    if (t81 == 0x0) {
      // b29 @0x100001c0
      t0 = 0x65;
      t1 = 0x19;
      t2 = t80 | t81;
      t3 = 0x19;
      t4 = 0x0;
      goto L_0x100001a0;
    }
    // b28 @0x100001b0
    // b31 @0x100001e0
    t98 = (*(uint8_t*)((uint8_t*)((t79 + t80))));
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t98) & 0xff;
    // b33 @0x10000200
    if ((uint32_t)(((uint64_t)(t98) & 0xff)) != 0x0) {
      // b34 @0x10000210
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016820;
      // b37 @0x10000240
      t99 = sub_16e220(__entry_x27, t80, 0x0, (uint64_t)(t98) & 0xffffffff, 0x0, 0x19, 0x0, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016820;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016370;
      // b38 @0x10000250
      _cse37 = __entry_x25 + 0x70;
      t100 = (*(uint64_t*)((uint64_t*)(_cse37)));
      (*(uint64_t*)((uint64_t*)(_cse37))) = t100 - 0xb0;
      t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t100))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t100 + 0x8)))) = t101;
      t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t100 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t100 + 0x18)))) = t102;
      t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t100 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t100 + 0x28)))) = t103;
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t100 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t100 + 0x38)))) = t104;
      _cse38 = __entry_x25 + 0xc8;
      t105 = (*(uint64_t*)((uint64_t*)(_cse38)));
      _cse39 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t100 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
      (*(uint64_t*)((uint64_t*)((t100 + 0x48)))) = t105;
      _cse40 = __entry_x25 + 0xd8;
      t106 = (*(uint64_t*)((uint64_t*)(_cse40)));
      _cse41 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t100 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
      (*(uint64_t*)((uint64_t*)((t100 + 0x58)))) = t106;
      _cse42 = __entry_x25 + 0xe8;
      t107 = (*(uint64_t*)((uint64_t*)(_cse42)));
      _cse43 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t100 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
      (*(uint64_t*)((uint64_t*)((t100 + 0x68)))) = t107;
      _cse44 = __entry_x25 + 0xf8;
      t108 = (*(uint64_t*)((uint64_t*)(_cse44)));
      _cse45 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t100 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
      (*(uint64_t*)((uint64_t*)((t100 + 0x78)))) = t108;
      t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse38))) = t109;
      t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse40))) = t110;
      t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse42))) = t111;
      (*(uint64_t*)((uint64_t*)(_cse45))) = t100;
      (*(uint64_t*)((uint64_t*)(_cse44))) = 0x62016820;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t112 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x40;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016390;
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016390;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t113 = sub_161474(__entry_x28, __entry_x27, 0x2c, /*undef*/0x0, /*undef*/0x0, 0x40, /*undef*/0x0, 0x180ec0);
      if (t113 != 0x0) {
        goto L_0x10000290;
      }
      // b41 @0x10000280
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
      // b44 @0x100002b0
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if (t115 == 0x0) {
        // b46 @0x100002d0
        // b48 @0x100002f0
        t117 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016660;
        // b50 @0x10000310
        _cse46 = __entry_x25 + 0xf0;
        t118 = (*(uint64_t*)((uint64_t*)(_cse46)));
        _cse47 = __entry_x25 + 0xc8;
        t119 = (*(uint64_t*)((uint64_t*)(_cse47)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t117;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t119;
        _cse48 = __entry_x25 + 0xd8;
        t120 = (*(uint64_t*)((uint64_t*)(_cse48)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t120;
        _cse49 = __entry_x25 + 0xe8;
        t121 = (*(uint64_t*)((uint64_t*)(_cse49)));
        _cse50 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t121;
        _cse51 = __entry_x25 + 0xf8;
        t122 = (*(uint64_t*)((uint64_t*)(_cse51)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t122;
        t123 = (*(uint64_t*)((uint64_t*)((t118 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t118)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t123;
        t124 = (*(uint64_t*)((uint64_t*)((t118 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t124;
        t125 = (*(uint64_t*)((uint64_t*)((t118 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t125;
        t126 = (*(uint64_t*)((uint64_t*)((t118 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t126;
        t127 = (*(uint64_t*)((uint64_t*)((t118 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse47))) = t127;
        t128 = (*(uint64_t*)((uint64_t*)((t118 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse48))) = t128;
        t129 = (*(uint64_t*)((uint64_t*)((t118 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t118 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse49))) = t129;
        t130 = (*(uint64_t*)((uint64_t*)((t118 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t118 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse51))) = t130;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t118;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t131 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x2a, /*undef*/0x0, 0x8, 0x0);
        _cse52 = t122 + 0x10;
        t132 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %832 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%830)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000290:
        // b42 @0x10000290
        t114 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t113)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t113;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %698 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%696)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000220:
        // b35 @0x10000220
        t0 = 0x221;
        t1 = 0x60;
        t2 = 0x0;
        t3 = 0x179d00;
        t4 = 0x0;
        goto L_0x100001a0;
      }
      // b45 @0x100002c0
      // b47 @0x100002e0
      t116 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116 | t115;
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x40;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t116;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016410;
      // b51 @0x10000320
      t133 = sub_16e220(__entry_x27, 0x0, 0x1a, 0x9, t116, 0xa, 0x0, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016410;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
      // b52 @0x10000330
      _cse53 = __entry_x25 + 0x70;
      t134 = (*(uint64_t*)((uint64_t*)(_cse53)));
      (*(uint64_t*)((uint64_t*)(_cse53))) = t134 - 0x80;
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
      _cse54 = __entry_x25 + 0xc8;
      t139 = (*(uint64_t*)((uint64_t*)(_cse54)));
      _cse55 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t134 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
      (*(uint64_t*)((uint64_t*)((t134 + 0x48)))) = t139;
      _cse56 = __entry_x25 + 0xd8;
      t140 = (*(uint64_t*)((uint64_t*)(_cse56)));
      _cse57 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t134 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
      (*(uint64_t*)((uint64_t*)((t134 + 0x58)))) = t140;
      _cse58 = __entry_x25 + 0xe8;
      t141 = (*(uint64_t*)((uint64_t*)(_cse58)));
      _cse59 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t134 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
      (*(uint64_t*)((uint64_t*)((t134 + 0x68)))) = t141;
      _cse60 = __entry_x25 + 0xf8;
      t142 = (*(uint64_t*)((uint64_t*)(_cse60)));
      _cse61 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t134 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
      (*(uint64_t*)((uint64_t*)((t134 + 0x78)))) = t142;
      t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse54))) = t143;
      t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse56))) = t144;
      t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse58))) = t145;
      (*(uint64_t*)((uint64_t*)(_cse61))) = t134;
      (*(uint64_t*)((uint64_t*)(_cse60))) = 0x62016410;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t146 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b53 @0x10000340
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t147 != 0x0) {
        // b54 @0x10000350
        // b56 @0x10000370
        t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t149 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint8_t*)((uint8_t*)((t148 + t149)))) = (uint8_t)(t150);
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t147 + t148;
        // b59 @0x100003a0
        (*(uint8_t*)((uint8_t*)(((t147 + t148) - 0x1)))) = (uint8_t)(t150);
        // b60 @0x100003b0
        if (0x3 <= t147) {
          // b61 @0x100003c0
          // b63 @0x100003e0
          _cse62 = (uint8_t)(t150);
          (*(uint8_t*)((uint8_t*)((t148 + 0x1)))) = _cse62;
          (*(uint8_t*)((uint8_t*)((t148 + 0x2)))) = _cse62;
          (*(uint8_t*)((uint8_t*)(((t147 + t148) - 0x2)))) = _cse62;
          // b64 @0x100003f0
          (*(uint8_t*)((uint8_t*)(((t147 + t148) - 0x3)))) = (uint8_t)(t150);
          // b65 @0x10000400
          if (0x7 <= t147) {
            // b66 @0x10000410
            // b68 @0x10000430
            _cse63 = (uint8_t)(t150);
            (*(uint8_t*)((uint8_t*)((t148 + 0x3)))) = _cse63;
            (*(uint8_t*)((uint8_t*)(((t147 + t148) - 0x4)))) = _cse63;
            // b69 @0x10000440
            if (0x9 <= t147) {
              // b70 @0x10000450
              // b72 @0x10000470
              // b73 @0x10000480
              // b74 @0x10000490
              // b75 @0x100004a0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t148 + (-t148 & 0x3);
              // b76 @0x100004b0
              // b77 @0x100004c0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t147 - (-t148 & 0x3)) & 0xfffffffffffffffc;
              // b78 @0x100004d0
              // b79 @0x100004e0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
              // b80 @0x100004f0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t150 & 0xff) * 0x1010101;
              // b81 @0x10000500
              (*(uint32_t*)((uint32_t*)((t148 + (-t148 & 0x3))))) = (uint32_t)(((t150 & 0xff) * 0x1010101));
              // b82 @0x10000510
              _cse64 = -t148 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t148 + _cse64) + ((t147 - _cse64) & 0xfffffffffffffffc);
              // b83 @0x10000520
              _cse65 = ((-(t148)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t148 + _cse65) + ((t147 - _cse65) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t150 & 0xff) * 0x1010101));
              // b84 @0x10000530
              if (0x9 <= ((t147 - (-t148 & 0x3)) & 0xfffffffffffffffc)) {
                // b85 @0x10000540
                // b87 @0x10000560
                _cse66 = (t148 + ((-(t148)) & 0x3));
                _cse68 = (t150 & 0xff) * 0x1010101;
                _cse67 = (uint32_t)(_cse68);
                (*(uint32_t*)((uint32_t*)((_cse66 + 0x4)))) = _cse67;
                (*(uint32_t*)((uint32_t*)((_cse66 + 0x8)))) = _cse67;
                // b88 @0x10000570
                _cse70 = ((-(t148)) & 0x3);
                _cse69 = ((t148 + _cse70) + ((t147 - _cse70) & 0xfffffffffffffffc));
                _cse72 = (t150 & 0xff) * 0x1010101;
                _cse71 = (uint32_t)(_cse72);
                (*(uint32_t*)((uint32_t*)((_cse69 - 0xc)))) = _cse71;
                (*(uint32_t*)((uint32_t*)((_cse69 - 0x8)))) = _cse71;
                // b89 @0x10000580
                if (0x19 <= ((t147 - (-t148 & 0x3)) & 0xfffffffffffffffc)) {
                  // b90 @0x10000590
                  // b92 @0x100005b0
                  _cse73 = (t148 + ((-(t148)) & 0x3));
                  _cse75 = (t150 & 0xff) * 0x1010101;
                  _cse74 = (uint32_t)(_cse75);
                  (*(uint32_t*)((uint32_t*)((_cse73 + 0xc)))) = _cse74;
                  (*(uint32_t*)((uint32_t*)((_cse73 + 0x10)))) = _cse74;
                  // b93 @0x100005c0
                  _cse76 = (t148 + ((-(t148)) & 0x3));
                  _cse78 = (t150 & 0xff) * 0x1010101;
                  _cse77 = (uint32_t)(_cse78);
                  (*(uint32_t*)((uint32_t*)((_cse76 + 0x14)))) = _cse77;
                  (*(uint32_t*)((uint32_t*)((_cse76 + 0x18)))) = _cse77;
                  // b94 @0x100005d0
                  _cse80 = ((-(t148)) & 0x3);
                  _cse79 = ((t148 + _cse80) + ((t147 - _cse80) & 0xfffffffffffffffc));
                  _cse82 = (t150 & 0xff) * 0x1010101;
                  _cse81 = (uint32_t)(_cse82);
                  (*(uint32_t*)((uint32_t*)((_cse79 - 0x1c)))) = _cse81;
                  (*(uint32_t*)((uint32_t*)((_cse79 - 0x18)))) = _cse81;
                  // b95 @0x100005e0
                  _cse83 = ((-(t148)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t148 + _cse83) + ((t147 - _cse83) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t150 & 0xff) * 0x1010101));
                  // b96 @0x100005f0
                  // b97 @0x10000600
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t148 + (-t148 & 0x3)) & 0x4) | 0x18;
                  // b98 @0x10000610
                  _cse84 = -t148 & 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t147 - _cse84) & 0xfffffffffffffffc) - (((t148 + _cse84) & 0x4) | 0x18);
                  // b99 @0x10000620
                  _cse85 = ((-(t148)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t148 + _cse85) + ((t147 - _cse85) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t150 & 0xff) * 0x1010101));
                  // b100 @0x10000630
                  _cse86 = -t148 & 0x3;
                  if (0x20 <= (((t147 - _cse86) & 0xfffffffffffffffc) - (((t148 + _cse86) & 0x4) | 0x18))) {
                    // b101 @0x10000640
                    // b103 @0x10000660
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t150 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                    // b104 @0x10000670
                    _cse87 = (uint64_t)((uint32_t)(((t150 & 0xff) * 0x1010101))) & 0xffffffff;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse87 << 0x20) | _cse87;
                    // b105 @0x10000680
                    _cse88 = t148 + (-t148 & 0x3);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse88 + ((_cse88 & 0x4) | 0x18);
                    goto L_0x10000690;
                  }
                  // b102 @0x10000650
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                  t5 = 0x17c8e0;
                  _cse89 = -t148 & 0x3;
                  t6 = ((t147 - _cse89) & 0xfffffffffffffffc) - (((t148 + _cse89) & 0x4) | 0x18);
                  t7 = 0x20;
                  t8 = 0x1b;
                  t9 = 0xfffffffffffffff0;
                  t10 = 0x17c008;
                  t11 = 0x187594;
                  goto L_0x10000380;
                }
                // b91 @0x100005a0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                t5 = 0x1c;
                _cse91 = -t148 & 0x3;
                _cse90 = (t147 - _cse91) & 0xfffffffffffffffc;
                t6 = _cse90;
                t7 = 0x19;
                t8 = 0xfffffffffffffff4;
                _cse93 = t148 + _cse91;
                _cse92 = _cse93 + _cse90;
                t9 = _cse92;
                t10 = _cse92;
                t11 = 0x187594;
                goto L_0x10000380;
              }
              // b86 @0x10000550
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t5 = 0x17c8e0;
              _cse95 = -t148;
              _cse94 = _cse95 & 0x3;
              t6 = (t147 - _cse94) & 0xfffffffffffffffc;
              t7 = 0x9;
              t8 = 0x1010101;
              t9 = 0xfffffffffffffffc;
              t10 = _cse94;
              t11 = 0x187594;
              goto L_0x10000380;
            }
            // b71 @0x10000460
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t5 = 0x18;
            t6 = t147;
            t7 = 0x9;
            t8 = 0x19;
            t9 = t150;
            t10 = 0x1b;
            t11 = 0x187594;
            goto L_0x10000380;
          }
          // b67 @0x10000420
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t5 = 0x186208;
          t6 = t147;
          t7 = 0x7;
          t8 = t150;
          t9 = t150;
          t10 = 0x1b;
          t11 = 0x187594;
          goto L_0x10000380;
        }
        // b62 @0x100003d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t5 = 0x0; /* t5: never set up on this edge */
        t6 = t147;
        t7 = 0x3;
        t8 = 0x19;
        t9 = 0x1a;
        t10 = 0x1b;
        t11 = 0x187594;
        goto L_0x10000380;
      }
      goto L_0x10000360;
    }
    goto L_0x10000220;
  }
  // b25 @0x10000180
  t0 = 0x1a;
  t1 = 0x67;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x180ec0;
L_0x100001a0:
  // b27 @0x100001a0
  t82 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016df0;
  // b30 @0x100001d0
  _cse96 = __entry_x25 + 0xf0;
  t83 = (*(uint64_t*)((uint64_t*)(_cse96)));
  _cse97 = __entry_x25 + 0xc8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t82;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t84;
  _cse98 = __entry_x25 + 0xd8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t85;
  _cse99 = __entry_x25 + 0xe8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse100 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t86;
  _cse101 = __entry_x25 + 0xf8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t83 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t83 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t83 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t83 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t83 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t83 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t83 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((t83 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t83 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((t83 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t95;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t83;
  t96 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0x0, t4);
  _cse102 = t87 + 0x10;
  t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse102)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse102;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %558 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%556)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000360:
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x0;
  t7 = 0x3f;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x1a;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x181aa8;
L_0x10000380:
  // b57 @0x10000380
  _cse103 = __entry_x25 + 0xf0;
  t151 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse104 = __entry_x25 + 0xc8;
  t152 = (*(uint64_t*)((uint64_t*)(_cse104)));
  _cse105 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t152;
  _cse106 = __entry_x25 + 0xd8;
  t153 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse107 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t153;
  _cse108 = __entry_x25 + 0xe8;
  t154 = (*(uint64_t*)((uint64_t*)(_cse108)));
  _cse109 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t154;
  _cse110 = __entry_x25 + 0xf8;
  t155 = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t151 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t151)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t151 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t151 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t151 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t151 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t151 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t151 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((t151 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((t151 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t160;
  t161 = (*(uint64_t*)((uint64_t*)((t151 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((t151 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t161;
  t162 = (*(uint64_t*)((uint64_t*)((t151 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = (*(uint64_t*)((uint64_t*)((t151 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t162;
  t163 = (*(uint64_t*)((uint64_t*)((t151 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = (*(uint64_t*)((uint64_t*)((t151 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = t163;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t151;
  t164 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse111 = t155 + 0x10;
  t165 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse111)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse111;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1016 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1014)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000690:
    // b106 @0x10000690
    t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse112 = (uint64_t)((uint32_t)(((t150 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t166 + t149)))) = (_cse112 << 0x20) | _cse112;
    // b107 @0x100006a0
    _cse115 = (uint64_t)((uint32_t)(((t150 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse114 = _cse115 << 0x20;
    _cse113 = _cse114 | _cse115;
    (*(uint64_t*)((uint64_t*)((t166 + 0x8)))) = _cse113;
    (*(uint64_t*)((uint64_t*)((t166 + 0x10)))) = _cse113;
    (*(uint64_t*)((uint64_t*)((t166 + 0x18)))) = _cse113;
    // b108 @0x100006b0
    _cse116 = __entry_x25 + 0xd0;
    t167 = (*(uint64_t*)((uint64_t*)(_cse116)));
    (*(uint64_t*)((uint64_t*)(_cse116))) = t167 - 0x20;
    // b109 @0x100006c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t166 + 0x20;
    // b110 @0x100006d0
    if ((t167 - 0x20) <= 0x1f) {
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t5 = 0x18;
      t6 = 0x1b;
      t7 = t166;
      t8 = 0x20;
      t9 = 0x1f;
      t10 = 0x1b;
      t11 = 0x296;
      goto L_0x10000380;
    } else {
      // b112 @0x100006f0
      continue;
    }
  }
}
