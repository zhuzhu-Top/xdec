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
  uint64_t t0, t1, t2, t3, t5, t6, t7, t8, t9, t10, t11, t12;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t106, t107, t108, t109, t110, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t124, t125, t126, t128, t129, t130, t131, t132, t133, t134, t135, t136;
  uint64_t t138, t139, t140, t141, t142, t144, t145, t146, t147, t149, t150, t151;
  uint64_t t152, t153, t154, t155, t156, t157, t158, t159, t160, t161, t162, t163;
  uint64_t t164, t165, t166, t167, t168, t169, t170, t171, t172, t173, t174, t175;
  uint64_t t176, t177, t178, t179, t180, t181, t182, t183, t184, t185, t186, t187;
  uint64_t t188, t189, t190, t191, t192, t193, t194, t195, t196, t197, t198, t199;
  uint64_t t200, t201, t202, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse28, _cse27, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37, _cse40, _cse41, _cse42, _cse44, _cse46, _cse45, _cse48;
  uint64_t _cse49, _cse51, _cse52, _cse54, _cse56, _cse55, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63;
  uint64_t _cse64, _cse65, _cse67, _cse66, _cse69, _cse68, _cse71, _cse70, _cse72, _cse73, _cse74, _cse75;
  uint64_t _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse85, _cse84, _cse83, _cse86, _cse87;
  uint64_t _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99;
  uint64_t _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107;
  uint16_t* t4, t13;
  uint32_t t62, t105, t127, t137, t143, t148, _cse43, _cse47, _cse50, _cse53, _cse57;
  uint8_t _cse38, _cse39;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t25 - 0xb0;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x18)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x28)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x38)))) = t29;
  _cse1 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x48)))) = t30;
  _cse3 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x58)))) = t31;
  _cse5 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x68)))) = t32;
  _cse7 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38 | t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t38 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e760;
  // b2 @0x10000010
  t40 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0xa, 0x0, t38, t39);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e760;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ded0;
  // b3 @0x10000020
  _cse9 = __entry_x25 + 0x70;
  t41 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t41 - 0x130;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x18)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x28)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x38)))) = t45;
  _cse10 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
  _cse12 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
  _cse14 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
  _cse16 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6201e760;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffed0);
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t54;
  // b5 @0x10000040
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t55 == 0x0) {
    // b7 @0x10000060
    goto L_0x10000080;
  }
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201df20;
  // b8 @0x10000070
  _cse18 = t54 | t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = _cse18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201df20;
  t56 = sub_161474(__entry_x28, __entry_x27, 0x43, 0x0, t54, 0x18, 0x0, _cse18);
  if (t56 != 0x0) {
    // b11 @0x100000a0
    t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t56)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t56;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %245 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%243)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b10 @0x10000090
  // b14 @0x100000d0
  t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t59 | t60;
  // b17 @0x10000100
  (*(uint32_t*)((uint32_t*)((t60 + t59)))) = (uint32_t)(t59);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201df60;
  // b22 @0x10000150
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x16826, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t59, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t61;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201df80;
  // b26 @0x10000190
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t64 = sub_16e2dc(__entry_x26, __entry_x27, 0x16602, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t64;
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  goto L_0x10000220;
L_0x10000080:
  // b9 @0x10000080
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t57 != 0x0) {
    // b12 @0x100000b0
    // b15 @0x100000e0
    // b18 @0x10000110
    // b23 @0x10000160
    t62 = (*(uint32_t*)((uint32_t*)((t57 + t54))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t62;
    // b27 @0x100001a0
    if (t62 == 0x0) {
      // b32 @0x100001f0
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xde2b0;
      // b40 @0x10000270
      (*(uint32_t*)((uint32_t*)((t57 + t54)))) = 0xde2b0;
      t0 = 0xde2b0;
      t1 = 0x18;
      t2 = t54;
      t3 = 0x0;
    } else {
      // b33 @0x10000200
      t0 = 0x0;
      t1 = 0x18;
      t2 = 0x0;
      t3 = 0x2a0;
    }
  } else {
    // b13 @0x100000c0
    t0 = t54;
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x0;
    t3 = 0x0;
  }
  // b16 @0x100000f0
  if (t54 == 0x0) {
    goto L_0x10000140;
  }
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e340;
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e340;
  t63 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t54, 0x1d, t2, t54);
  if (t63 == 0x0) {
    goto L_0x100001b0;
  } else {
    t4 = t63;
  }
  goto L_0x100001c0;
L_0x10000140:
  // b21 @0x10000140
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e370;
  // b30 @0x100001d0
  _cse19 = __entry_x25 + 0xf0;
  t66 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67;
  _cse21 = __entry_x25 + 0xd8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t54;
  _cse22 = __entry_x25 + 0xf8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t66 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t66 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t66 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t66 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t66 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t66 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t66 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t66 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t66 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t77;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t66;
  t78 = sub_16e25c(__entry_x27, t0, 0x0, 0x4, t1, 0x1d, 0x0, t3);
  _cse23 = t69 + 0x10;
  t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %428 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%426)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000220:
  // b35 @0x10000220
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x1) {
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64;
    t5 = 0x9;
  } else {
    t5 = 0x1;
  }
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dfd0;
  // b41 @0x10000280
  t97 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  _cse24 = t97 | t98;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201dfd0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t99 = sub_161474(__entry_x28, __entry_x27, 0x32, 0x0, t97, t5, /*undef*/0x0, _cse24);
  if (t99 != 0x0) {
    goto L_0x100002a0;
  }
  // b42 @0x10000290
  // b44 @0x100002b0
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t101 != 0x0) {
    // b46 @0x100002d0
    // b48 @0x100002f0
    t102 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t102 | t101;
    // b50 @0x10000310
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t102)))) = (uint32_t)(t102);
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x80;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e0f0;
    // b56 @0x10000370
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    _cse25 = t102 | t107;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e0f0;
    t108 = sub_161474(__entry_x28, __entry_x27, 0x3d, 0x0, t102, 0x18f2dc, t102, _cse25);
    if (t108 != 0x0) {
      // b60 @0x100003b0
      t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t108)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t108;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %765 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%763)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b59 @0x100003a0
    // b62 @0x100003d0
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
      // b64 @0x100003f0
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
      t125 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t125;
      // b70 @0x10000450
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
        // b74 @0x10000490
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e1d0;
        t11 = 0x1a;
        goto L_0x100004f0;
      }
      // b73 @0x10000480
      // b79 @0x100004e0
      t127 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t125))));
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t127) + 0xe09c0;
      t11 = 0x19;
      goto L_0x100005d0;
    }
    // b65 @0x10000400
    // b68 @0x10000430
    t126 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t126;
    // b71 @0x10000460
    if ((int64_t)(t126) <= (int64_t)(0xffffffffffffffff)) {
      // b75 @0x100004a0
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      // b88 @0x10000570
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
        // b97 @0x10000600
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e1d0;
        t11 = 0x1a;
L_0x100004f0:
        // b80 @0x100004f0
        t128 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        _cse26 = t128 | t129;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse26;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e1d0;
        t130 = sub_161474(__entry_x28, __entry_x27, 0x2f, 0x0, t128, t11, 0x0, _cse26);
        if (t130 == 0x0) {
          goto L_0x10000550;
        } else {
          t13 = t130;
        }
        goto L_0x10000560;
      }
      // b96 @0x100005f0
      // b105 @0x10000680
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xdbba0;
      // b110 @0x100006d0
      t11 = 0x1a;
L_0x100005d0:
      // b94 @0x100005d0
      t134 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t134)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
      // b102 @0x10000650
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t134;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e1d0;
      goto L_0x100004f0;
    }
    // b76 @0x100004b0
    // b82 @0x10000510
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t126 + 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e430;
    // b89 @0x10000580
    t132 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse28 = t126 + 0x1;
    _cse27 = t132 | _cse28;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse27;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e430;
    t133 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x0, t132, _cse28, 0x11, _cse27);
    if (t133 != 0x0) {
      // b99 @0x10000620
      t136 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t133)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t133;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %973 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%971)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b98 @0x10000610
    // b106 @0x10000690
    t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t139 != 0x0) {
      // b111 @0x100006e0
      // b119 @0x10000760
      t140 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t140 | t139;
      // b125 @0x100007c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t140;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t140 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e4b0;
      // b133 @0x10000840
      t146 = sub_16e220(__entry_x27, 0x9, 0x0, 0x12, 0xa, 0x0, t140, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e4b0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
      // b140 @0x100008b0
      _cse29 = __entry_x25 + 0x70;
      t153 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t153 - 0x80;
      t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t153))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t153 + 0x8)))) = t154;
      t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t153 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t153 + 0x18)))) = t155;
      t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t153 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t153 + 0x28)))) = t156;
      t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t153 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t153 + 0x38)))) = t157;
      _cse30 = __entry_x25 + 0xc8;
      t158 = (*(uint64_t*)((uint64_t*)(_cse30)));
      _cse31 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t153 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)((t153 + 0x48)))) = t158;
      _cse32 = __entry_x25 + 0xd8;
      t159 = (*(uint64_t*)((uint64_t*)(_cse32)));
      _cse33 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t153 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)((t153 + 0x58)))) = t159;
      _cse34 = __entry_x25 + 0xe8;
      t160 = (*(uint64_t*)((uint64_t*)(_cse34)));
      _cse35 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t153 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
      (*(uint64_t*)((uint64_t*)((t153 + 0x68)))) = t160;
      _cse36 = __entry_x25 + 0xf8;
      t161 = (*(uint64_t*)((uint64_t*)(_cse36)));
      _cse37 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t153 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
      (*(uint64_t*)((uint64_t*)((t153 + 0x78)))) = t161;
      t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t162;
      t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t163;
      t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = t164;
      (*(uint64_t*)((uint64_t*)(_cse37))) = t153;
      (*(uint64_t*)((uint64_t*)(_cse36))) = 0x6201e4b0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t165 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b145 @0x10000900
      t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t182 == 0x0) {
        goto L_0x10000950;
      }
      // b149 @0x10000940
      // b153 @0x10000980
      t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t184 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t183 + t184)))) = (uint8_t)(t185);
      // b156 @0x100009b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t182 + t183;
      // b157 @0x100009c0
      (*(uint8_t*)((uint8_t*)(((t182 + t183) - 0x1)))) = (uint8_t)(t185);
      // b158 @0x100009d0
      if (0x3 <= t182) {
        // b159 @0x100009e0
        // b161 @0x10000a00
        _cse38 = (uint8_t)(t185);
        (*(uint8_t*)((uint8_t*)((t183 + 0x1)))) = _cse38;
        (*(uint8_t*)((uint8_t*)((t183 + 0x2)))) = _cse38;
        (*(uint8_t*)((uint8_t*)(((t182 + t183) - 0x2)))) = _cse38;
        // b162 @0x10000a10
        (*(uint8_t*)((uint8_t*)(((t182 + t183) - 0x3)))) = (uint8_t)(t185);
        // b163 @0x10000a20
        if (0x7 <= t182) {
          // b164 @0x10000a30
          // b166 @0x10000a50
          _cse39 = (uint8_t)(t185);
          (*(uint8_t*)((uint8_t*)((t183 + 0x3)))) = _cse39;
          (*(uint8_t*)((uint8_t*)(((t182 + t183) - 0x4)))) = _cse39;
          // b167 @0x10000a60
          if (0x9 <= t182) {
            // b168 @0x10000a70
            // b170 @0x10000a90
            // b171 @0x10000aa0
            // b172 @0x10000ab0
            // b173 @0x10000ac0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t183 + (-t183 & 0x3);
            // b174 @0x10000ad0
            // b175 @0x10000ae0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t182 - (-t183 & 0x3)) & 0xfffffffffffffffc;
            // b176 @0x10000af0
            // b177 @0x10000b00
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
            // b178 @0x10000b10
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t185 & 0xff) * 0x1010101;
            // b179 @0x10000b20
            (*(uint32_t*)((uint32_t*)((t183 + (-t183 & 0x3))))) = (uint32_t)(((t185 & 0xff) * 0x1010101));
            // b180 @0x10000b30
            _cse40 = -t183 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t183 + _cse40) + ((t182 - _cse40) & 0xfffffffffffffffc);
            // b181 @0x10000b40
            _cse41 = ((-(t183)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t183 + _cse41) + ((t182 - _cse41) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t185 & 0xff) * 0x1010101));
            // b182 @0x10000b50
            if (0x9 <= ((t182 - (-t183 & 0x3)) & 0xfffffffffffffffc)) {
              // b183 @0x10000b60
              // b185 @0x10000b80
              _cse42 = (t183 + ((-(t183)) & 0x3));
              _cse44 = (t185 & 0xff) * 0x1010101;
              _cse43 = (uint32_t)(_cse44);
              (*(uint32_t*)((uint32_t*)((_cse42 + 0x4)))) = _cse43;
              (*(uint32_t*)((uint32_t*)((_cse42 + 0x8)))) = _cse43;
              // b186 @0x10000b90
              _cse46 = ((-(t183)) & 0x3);
              _cse45 = ((t183 + _cse46) + ((t182 - _cse46) & 0xfffffffffffffffc));
              _cse48 = (t185 & 0xff) * 0x1010101;
              _cse47 = (uint32_t)(_cse48);
              (*(uint32_t*)((uint32_t*)((_cse45 - 0xc)))) = _cse47;
              (*(uint32_t*)((uint32_t*)((_cse45 - 0x8)))) = _cse47;
              // b187 @0x10000ba0
              if (0x19 <= ((t182 - (-t183 & 0x3)) & 0xfffffffffffffffc)) {
                // b188 @0x10000bb0
                // b190 @0x10000bd0
                _cse49 = (t183 + ((-(t183)) & 0x3));
                _cse51 = (t185 & 0xff) * 0x1010101;
                _cse50 = (uint32_t)(_cse51);
                (*(uint32_t*)((uint32_t*)((_cse49 + 0xc)))) = _cse50;
                (*(uint32_t*)((uint32_t*)((_cse49 + 0x10)))) = _cse50;
                // b191 @0x10000be0
                _cse52 = (t183 + ((-(t183)) & 0x3));
                _cse54 = (t185 & 0xff) * 0x1010101;
                _cse53 = (uint32_t)(_cse54);
                (*(uint32_t*)((uint32_t*)((_cse52 + 0x14)))) = _cse53;
                (*(uint32_t*)((uint32_t*)((_cse52 + 0x18)))) = _cse53;
                // b192 @0x10000bf0
                _cse56 = ((-(t183)) & 0x3);
                _cse55 = ((t183 + _cse56) + ((t182 - _cse56) & 0xfffffffffffffffc));
                _cse58 = (t185 & 0xff) * 0x1010101;
                _cse57 = (uint32_t)(_cse58);
                (*(uint32_t*)((uint32_t*)((_cse55 - 0x1c)))) = _cse57;
                (*(uint32_t*)((uint32_t*)((_cse55 - 0x18)))) = _cse57;
                // b193 @0x10000c00
                _cse59 = ((-(t183)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t183 + _cse59) + ((t182 - _cse59) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t185 & 0xff) * 0x1010101));
                // b194 @0x10000c10
                // b195 @0x10000c20
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t183 + (-t183 & 0x3)) & 0x4) | 0x18;
                // b196 @0x10000c30
                _cse60 = -t183 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t182 - _cse60) & 0xfffffffffffffffc) - (((t183 + _cse60) & 0x4) | 0x18);
                // b197 @0x10000c40
                _cse61 = ((-(t183)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t183 + _cse61) + ((t182 - _cse61) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t185 & 0xff) * 0x1010101));
                // b198 @0x10000c50
                _cse62 = -t183 & 0x3;
                if (0x20 <= (((t182 - _cse62) & 0xfffffffffffffffc) - (((t183 + _cse62) & 0x4) | 0x18))) {
                  // b199 @0x10000c60
                  // b201 @0x10000c80
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t185 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                  // b202 @0x10000c90
                  _cse63 = (uint64_t)((uint32_t)(((t185 & 0xff) * 0x1010101))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse63 << 0x20) | _cse63;
                  // b203 @0x10000ca0
                  _cse64 = t183 + (-t183 & 0x3);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse64 + ((_cse64 & 0x4) | 0x18);
                  goto L_0x10000cb0;
                }
                // b200 @0x10000c70
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                t18 = 0x17c8e0;
                _cse65 = -t183 & 0x3;
                t19 = ((t182 - _cse65) & 0xfffffffffffffffc) - (((t183 + _cse65) & 0x4) | 0x18);
                t20 = 0x20;
                t21 = 0x1b;
                t22 = 0xfffffffffffffff0;
                t23 = 0x17c008;
                t24 = 0x187594;
                goto L_0x10000990;
              }
              // b189 @0x10000bc0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t18 = 0x1c;
              _cse67 = -t183 & 0x3;
              _cse66 = (t182 - _cse67) & 0xfffffffffffffffc;
              t19 = _cse66;
              t20 = 0x19;
              t21 = 0xfffffffffffffff4;
              _cse69 = t183 + _cse67;
              _cse68 = _cse69 + _cse66;
              t22 = _cse68;
              t23 = _cse68;
              t24 = 0x187594;
              goto L_0x10000990;
            }
            // b184 @0x10000b70
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t18 = 0x17c8e0;
            _cse71 = -t183;
            _cse70 = _cse71 & 0x3;
            t19 = (t182 - _cse70) & 0xfffffffffffffffc;
            t20 = 0x9;
            t21 = 0x1010101;
            t22 = 0xfffffffffffffffc;
            t23 = _cse70;
            t24 = 0x187594;
            goto L_0x10000990;
          }
          // b169 @0x10000a80
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t18 = 0x18;
          t19 = t182;
          t20 = 0x9;
          t21 = 0x19;
          t22 = t185;
          t23 = 0x1b;
          t24 = 0x187594;
          goto L_0x10000990;
        }
        // b165 @0x10000a40
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t18 = 0x186208;
        t19 = t182;
        t20 = 0x7;
        t21 = t185;
        t22 = t185;
        t23 = 0x1b;
        t24 = 0x187594;
        goto L_0x10000990;
      }
      // b160 @0x100009f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t18 = 0x0; /* t18: never set up on this edge */
      t19 = t182;
      t20 = 0x3;
      t21 = 0x19;
      t22 = 0x1a;
      t23 = 0x1b;
      t24 = 0x187594;
      goto L_0x10000990;
    }
    // b112 @0x100006f0
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
    t141 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t141;
    goto L_0x100007d0;
  }
  // b45 @0x100002c0
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  // b49 @0x10000300
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t103 != 0x0) {
    // b51 @0x10000320
    // b54 @0x10000350
    t104 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t105 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t104))));
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xef420;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)(t105) + 0xef420;
    // b61 @0x100003c0
    // b63 @0x100003e0
    (*(uint32_t*)((uint32_t*)((t103 + t104)))) = (uint32_t)(((uint64_t)(t105) + 0xef420));
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t104;
    // b69 @0x10000440
    goto L_0x10000470;
  }
  goto L_0x10000330;
L_0x100002a0:
  // b43 @0x100002a0
  t100 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t99)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t99;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %577 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%575)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007d0:
  // b126 @0x100007d0
  t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t145 != 0x0) {
    // b134 @0x10000850
    // b141 @0x100008c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x4e20;
    // b146 @0x10000910
    (*(uint32_t*)((uint32_t*)((t145 + t141)))) = 0x4e20;
    // b151 @0x10000960
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e1d0;
  } else {
    // b135 @0x10000860
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e1d0;
  }
  // b142 @0x100008d0
  t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse72 = t141 | t166;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e1d0;
  t167 = sub_161474(__entry_x28, __entry_x27, 0x2f, 0x0, t141, 0x1a, 0x0, _cse72);
  if (t167 == 0x0) {
    goto L_0x10000550;
  } else {
    t13 = t167;
  }
  goto L_0x10000560;
L_0x10000950:
  // b150 @0x10000950
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t18 = 0x0; /* t18: never set up on this edge */
  t19 = 0x0;
  t20 = 0x3f;
  t21 = 0x0; /* t21: never set up on this edge */
  t22 = 0x1a;
  t23 = 0x0; /* t23: never set up on this edge */
  t24 = 0x181aa8;
L_0x10000990:
  // b154 @0x10000990
  _cse73 = __entry_x25 + 0xf0;
  t186 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xc8;
  t187 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t187;
  _cse76 = __entry_x25 + 0xd8;
  t188 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t188;
  _cse78 = __entry_x25 + 0xe8;
  t189 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t189;
  _cse80 = __entry_x25 + 0xf8;
  t190 = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t190;
  t191 = (*(uint64_t*)((uint64_t*)((t186 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t186)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t191;
  t192 = (*(uint64_t*)((uint64_t*)((t186 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t186 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t192;
  t193 = (*(uint64_t*)((uint64_t*)((t186 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t186 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t193;
  t194 = (*(uint64_t*)((uint64_t*)((t186 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t186 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t194;
  t195 = (*(uint64_t*)((uint64_t*)((t186 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t186 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t195;
  t196 = (*(uint64_t*)((uint64_t*)((t186 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t186 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t196;
  t197 = (*(uint64_t*)((uint64_t*)((t186 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t186 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t197;
  t198 = (*(uint64_t*)((uint64_t*)((t186 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t186 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t198;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t186;
  t199 = sub_16e25c(__entry_x27, t18, t19, t20, t21, t22, t23, t24);
  _cse81 = t190 + 0x10;
  t200 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse81)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse81;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1525 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1523)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000cb0:
    // b204 @0x10000cb0
    t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse82 = (uint64_t)((uint32_t)(((t185 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t201 + t184)))) = (_cse82 << 0x20) | _cse82;
    // b205 @0x10000cc0
    _cse85 = (uint64_t)((uint32_t)(((t185 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse84 = _cse85 << 0x20;
    _cse83 = _cse84 | _cse85;
    (*(uint64_t*)((uint64_t*)((t201 + 0x8)))) = _cse83;
    (*(uint64_t*)((uint64_t*)((t201 + 0x10)))) = _cse83;
    (*(uint64_t*)((uint64_t*)((t201 + 0x18)))) = _cse83;
    // b206 @0x10000cd0
    _cse86 = __entry_x25 + 0xd0;
    t202 = (*(uint64_t*)((uint64_t*)(_cse86)));
    (*(uint64_t*)((uint64_t*)(_cse86))) = t202 - 0x20;
    // b207 @0x10000ce0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t201 + 0x20;
    // b208 @0x10000cf0
    if ((t202 - 0x20) <= 0x1f) {
      // b209 @0x10000d00
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t18 = 0x18;
      t19 = 0x1b;
      t20 = t201;
      t21 = 0x20;
      t22 = 0x1f;
      t23 = 0x1b;
      t24 = 0x296;
      goto L_0x10000990;
    } else {
      // b210 @0x10000d10
      continue;
    }
  }
L_0x10000560:
  // b87 @0x10000560
  t131 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t13))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t13;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %919 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%917)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000550:
  // b86 @0x10000550
  // b95 @0x100005e0
  t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t135 != 0x0) {
    // b103 @0x10000660
    // b108 @0x100006b0
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
      // b115 @0x10000720
      // b122 @0x10000790
      t142 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t143 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t142))));
      // b128 @0x100007f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xea600;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)(t143) + 0xea600;
      // b136 @0x10000870
      (*(uint32_t*)((uint32_t*)((t135 + t142)))) = (uint32_t)(((uint64_t)(t143) + 0xea600));
      _cse87 = t143;
      t14 = _cse87 + 0xea600;
      t15 = _cse87 | 0xea600;
      t16 = t142;
      t17 = 0x0;
    } else {
      // b116 @0x10000730
      t14 = 0x292;
      t15 = 0x0;
      t16 = 0x292;
      t17 = 0x173;
    }
  } else {
    // b104 @0x10000670
    t14 = t15 = 0x0; /* t14, t15: never set up on this edge */
    t16 = 0x292;
    t17 = 0x0; /* t17: never set up on this edge */
  }
  // b109 @0x100006c0
  if (t135 != 0x0) {
    // b117 @0x10000740
    // b123 @0x100007a0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) == 0x0) {
      // b129 @0x10000800
      // b137 @0x10000880
      t147 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t148 = (*(uint32_t*)((uint32_t*)((t135 + t147))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t148;
      // b143 @0x100008e0
      if (t148 == 0x0) {
        // b147 @0x10000920
        // b152 @0x10000970
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xde2b0;
        // b155 @0x100009a0
        (*(uint32_t*)((uint32_t*)((t135 + t147)))) = 0xde2b0;
        t14 = 0xde2b0;
        t15 = 0x18;
        t16 = t147;
        t17 = 0x0;
      } else {
        // b148 @0x10000930
        t14 = 0x0;
        t15 = 0x18;
        t17 = 0x2a0;
      }
    } else {
      // b130 @0x10000810
      t15 = 0x8;
      t17 = 0x2a0;
    }
  } else {
    // b118 @0x10000750
  }
  // b124 @0x100007b0
  t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  if (t144 == 0x0) {
    goto L_0x10000830;
  }
  // b131 @0x10000820
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e340;
  // b138 @0x10000890
  t149 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse88 = t149 | t144;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse88;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e340;
  t150 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t149, 0x1d, t16, _cse88);
  if (t150 == 0x0) {
    goto L_0x100001b0;
  } else {
    t4 = t150;
  }
  goto L_0x100001c0;
L_0x10000830:
  // b132 @0x10000830
  // b139 @0x100008a0
  t151 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e370;
  // b144 @0x100008f0
  _cse89 = __entry_x25 + 0xf0;
  t168 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xc8;
  t169 = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t151 | t152;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t169;
  _cse91 = __entry_x25 + 0xd8;
  t170 = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t135;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t170;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t152;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t144;
  _cse92 = __entry_x25 + 0xf8;
  t171 = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t171;
  t172 = (*(uint64_t*)((uint64_t*)((t168 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t168)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t172;
  t173 = (*(uint64_t*)((uint64_t*)((t168 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t168 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t168 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t168 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((t168 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t168 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((t168 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t168 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((t168 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t168 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((t168 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t168 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((t168 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t168 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t179;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t168;
  t180 = sub_16e25c(__entry_x27, t14, 0x0, 0x4, t15, 0x1d, t152, t17);
  _cse93 = t171 + 0x10;
  t181 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse93)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse93;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1401 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1399)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000330:
  // b52 @0x10000330
  t6 = 0x1c;
  t7 = 0x34;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x1a;
  t10 = 0x0; /* t10: never set up on this edge */
L_0x10000360:
  // b55 @0x10000360
  t106 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e370;
  // b58 @0x10000390
  _cse94 = __entry_x25 + 0xf0;
  t109 = (*(uint64_t*)((uint64_t*)(_cse94)));
  _cse95 = __entry_x25 + 0xc8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t106;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t110;
  _cse96 = __entry_x25 + 0xd8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t103;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t111;
  _cse97 = __entry_x25 + 0xe8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t112;
  _cse98 = __entry_x25 + 0xf8;
  t113 = (*(uint64_t*)((uint64_t*)(_cse98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t109 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t109 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t109 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t109 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t109 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t109 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t109 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t109 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((t109 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t121;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t109;
  t122 = sub_16e25c(__entry_x27, t6, 0x0, t7, t8, t9, 0x0, t10);
  _cse99 = t113 + 0x10;
  t123 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse99)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse99;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %755 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%753)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000470:
  // b72 @0x10000470
  if (t103 != 0x0) {
    // b77 @0x100004c0
    // b83 @0x10000520
    // b90 @0x10000590
    // b100 @0x10000630
    t137 = (*(uint32_t*)((uint32_t*)((t103 + t104))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t137;
    // b107 @0x100006a0
    if (t137 == 0x0) {
      // b113 @0x10000700
      // b121 @0x10000780
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xde2b0;
      // b127 @0x100007e0
      (*(uint32_t*)((uint32_t*)((t103 + t104)))) = 0xde2b0;
      t6 = 0xde2b0;
      t8 = 0x18;
      t12 = t104;
      t10 = 0x0;
    } else {
      // b114 @0x10000710
      t6 = 0x0;
      t8 = 0x18;
      t12 = 0x1d;
      t10 = 0x2a0;
    }
  } else {
    // b78 @0x100004d0
    _cse100 = t105;
    t6 = _cse100 + 0xef420;
    t8 = _cse100 | 0xef420;
    t12 = 0x1d;
    t10 = 0x0;
  }
  // b84 @0x10000530
  if (t104 == 0x0) {
    // b93 @0x100005c0
    t7 = 0x4;
    t9 = 0x1d;
    goto L_0x10000360;
  }
  // b92 @0x100005b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e340;
  // b101 @0x10000640
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e340;
  t138 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t104, 0x1d, t12, t104);
  if (t138 == 0x0) {
    goto L_0x100001b0;
  } else {
    t4 = t138;
  }
L_0x100001c0:
  // b29 @0x100001c0
  t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t4))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t4;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %343 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%341)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001b0:
  // b28 @0x100001b0
  // b34 @0x10000210
  t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e370;
  // b37 @0x10000240
  _cse101 = __entry_x25 + 0xf0;
  t82 = (*(uint64_t*)((uint64_t*)(_cse101)));
  _cse102 = __entry_x25 + 0xc8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80 | t81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83;
  _cse103 = __entry_x25 + 0xd8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse104 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t84;
  _cse105 = __entry_x25 + 0xe8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t85;
  _cse106 = __entry_x25 + 0xf8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse106)));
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
  (*(uint64_t*)((uint64_t*)(_cse102))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t82 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t82 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t82 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t82 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((t82 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t94;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t82;
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t95 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t81);
  _cse107 = t86 + 0x10;
  t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse107)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse107;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %532 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%530)), const:i64(0x3)), const:i64(0x63000000))");
}
