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
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t112;
  uint64_t t113, t114, t115, t116, t117, t118, t119, t120, t122, t123, t124, t125;
  uint64_t t126, t128, t129, t130, t131, t133, t134, t135, t136, t137, t138, t139;
  uint64_t t140, t141, t142, t143, t144, t145, t146, t147, t148, t149, t150, t151;
  uint64_t t152, t153, t154, t155, t156, t157, t158, t159, t160, t161, t162, t163;
  uint64_t t164, t165, t166, t167, t168, t169, t170, t171, t172, t173, t174, t175;
  uint64_t t176, t177, t178, t179, t180, t181, t182, t183, t184, t185, t186, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse19, _cse18, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse31, _cse32, _cse33, _cse35, _cse37, _cse36, _cse39, _cse40;
  uint64_t _cse42, _cse43, _cse45, _cse47, _cse46, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse56, _cse58, _cse57, _cse60, _cse59, _cse62, _cse61, _cse63, _cse64, _cse65, _cse66, _cse67;
  uint64_t _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse76, _cse75, _cse74, _cse77, _cse78, _cse79;
  uint64_t _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91;
  uint64_t _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98;
  uint16_t* t4, t13;
  uint32_t t46, t89, t111, t121, t127, t132, _cse34, _cse38, _cse41, _cse44, _cse48;
  uint8_t _cse29, _cse30;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t25 - 0x130;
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
  t37 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffed0);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t38;
  // b2 @0x10000010
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t39 == 0x0) {
    // b4 @0x10000030
    goto L_0x10000050;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201df20;
  // b5 @0x10000040
  _cse9 = t38 | t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = _cse9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201df20;
  t40 = sub_161474(__entry_x28, __entry_x27, 0x43, 0x0, t38, 0x18, 0x0, _cse9);
  if (t40 != 0x0) {
    // b8 @0x10000070
    t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t40)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t40;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %132 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%130)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b7 @0x10000060
  // b11 @0x100000a0
  t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t43 | t44;
  // b14 @0x100000d0
  (*(uint32_t*)((uint32_t*)((t44 + t43)))) = (uint32_t)(t43);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201df60;
  // b19 @0x10000120
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x16826, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t43, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201df80;
  // b23 @0x10000160
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x16602, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t48;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  goto L_0x100001f0;
L_0x10000050:
  // b6 @0x10000050
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t41 != 0x0) {
    // b9 @0x10000080
    // b12 @0x100000b0
    // b15 @0x100000e0
    // b20 @0x10000130
    t46 = (*(uint32_t*)((uint32_t*)((t41 + t38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t46;
    // b24 @0x10000170
    if (t46 == 0x0) {
      // b29 @0x100001c0
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xde2b0;
      // b37 @0x10000240
      (*(uint32_t*)((uint32_t*)((t41 + t38)))) = 0xde2b0;
      t0 = 0xde2b0;
      t1 = 0x18;
      t2 = t38;
      t3 = 0x0;
    } else {
      // b30 @0x100001d0
      t0 = 0x0;
      t1 = 0x18;
      t2 = 0x0;
      t3 = 0x2a0;
    }
  } else {
    // b10 @0x10000090
    t0 = t38;
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x0;
    t3 = 0x0;
  }
  // b13 @0x100000c0
  if (t38 == 0x0) {
    goto L_0x10000110;
  }
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e340;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e340;
  t47 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t38, 0x1d, t2, t38);
  if (t47 == 0x0) {
    goto L_0x10000180;
  } else {
    t4 = t47;
  }
  goto L_0x10000190;
L_0x10000110:
  // b18 @0x10000110
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e370;
  // b27 @0x100001a0
  _cse10 = __entry_x25 + 0xf0;
  t50 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51;
  _cse12 = __entry_x25 + 0xd8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t38;
  _cse13 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t50 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t50 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t50 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t50 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t50 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t50 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t50 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t50 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t50 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t50;
  t62 = sub_16e25c(__entry_x27, t0, 0x0, 0x4, t1, 0x1d, 0x0, t3);
  _cse14 = t53 + 0x10;
  t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %315 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%313)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
  // b32 @0x100001f0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x1) {
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t48;
    t5 = 0x9;
  } else {
    t5 = 0x1;
  }
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dfd0;
  // b38 @0x10000250
  t81 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  _cse15 = t81 | t82;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse15;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201dfd0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t83 = sub_161474(__entry_x28, __entry_x27, 0x32, 0x0, t81, t5, /*undef*/0x0, _cse15);
  if (t83 != 0x0) {
    goto L_0x10000270;
  }
  // b39 @0x10000260
  // b41 @0x10000280
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t85 != 0x0) {
    // b43 @0x100002a0
    // b45 @0x100002c0
    t86 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t86 | t85;
    // b47 @0x100002e0
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t86)))) = (uint32_t)(t86);
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x80;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e0f0;
    // b53 @0x10000340
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    _cse16 = t86 | t91;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse16;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e0f0;
    t92 = sub_161474(__entry_x28, __entry_x27, 0x3d, 0x0, t86, 0x18f2dc, t86, _cse16);
    if (t92 != 0x0) {
      // b57 @0x10000380
      t108 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t92)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t92;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %652 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%650)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b56 @0x10000370
    // b59 @0x100003a0
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
      // b61 @0x100003c0
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
      t109 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t109;
      // b67 @0x10000420
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
        // b71 @0x10000460
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e1d0;
        t11 = 0x1a;
        goto L_0x100004c0;
      }
      // b70 @0x10000450
      // b76 @0x100004b0
      t111 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t109))));
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t111) + 0xe09c0;
      t11 = 0x19;
      goto L_0x100005a0;
    }
    // b62 @0x100003d0
    // b65 @0x10000400
    t110 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t110;
    // b68 @0x10000430
    if ((int64_t)(t110) <= (int64_t)(0xffffffffffffffff)) {
      // b72 @0x10000470
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      // b85 @0x10000540
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
        // b94 @0x100005d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e1d0;
        t11 = 0x1a;
L_0x100004c0:
        // b77 @0x100004c0
        t112 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        _cse17 = t112 | t113;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse17;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e1d0;
        t114 = sub_161474(__entry_x28, __entry_x27, 0x2f, 0x0, t112, t11, 0x0, _cse17);
        if (t114 == 0x0) {
          goto L_0x10000520;
        } else {
          t13 = t114;
        }
        goto L_0x10000530;
      }
      // b93 @0x100005c0
      // b102 @0x10000650
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xdbba0;
      // b107 @0x100006a0
      t11 = 0x1a;
L_0x100005a0:
      // b91 @0x100005a0
      t118 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t118)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t118;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e1d0;
      goto L_0x100004c0;
    }
    // b73 @0x10000480
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t110 + 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e430;
    // b86 @0x10000550
    t116 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse19 = t110 + 0x1;
    _cse18 = t116 | _cse19;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e430;
    t117 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x0, t116, _cse19, 0x11, _cse18);
    if (t117 != 0x0) {
      // b96 @0x100005f0
      t120 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t117)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t117;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %860 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%858)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b95 @0x100005e0
    // b103 @0x10000660
    t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t123 != 0x0) {
      // b108 @0x100006b0
      // b116 @0x10000730
      t124 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t124 | t123;
      // b122 @0x10000790
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t124;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t124 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e4b0;
      // b130 @0x10000810
      t130 = sub_16e220(__entry_x27, 0x9, 0x0, 0x12, 0xa, 0x0, t124, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e4b0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
      // b137 @0x10000880
      _cse20 = __entry_x25 + 0x70;
      t137 = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t137 - 0x80;
      t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t137))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t137 + 0x8)))) = t138;
      t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t137 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t137 + 0x18)))) = t139;
      t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t137 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t137 + 0x28)))) = t140;
      t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t137 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t137 + 0x38)))) = t141;
      _cse21 = __entry_x25 + 0xc8;
      t142 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t137 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((t137 + 0x48)))) = t142;
      _cse23 = __entry_x25 + 0xd8;
      t143 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t137 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((t137 + 0x58)))) = t143;
      _cse25 = __entry_x25 + 0xe8;
      t144 = (*(uint64_t*)((uint64_t*)(_cse25)));
      _cse26 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t137 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((t137 + 0x68)))) = t144;
      _cse27 = __entry_x25 + 0xf8;
      t145 = (*(uint64_t*)((uint64_t*)(_cse27)));
      _cse28 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t137 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)((t137 + 0x78)))) = t145;
      t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t146;
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t147;
      t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t148;
      (*(uint64_t*)((uint64_t*)(_cse28))) = t137;
      (*(uint64_t*)((uint64_t*)(_cse27))) = 0x6201e4b0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t149 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b142 @0x100008d0
      t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t166 == 0x0) {
        goto L_0x10000920;
      }
      // b146 @0x10000910
      // b150 @0x10000950
      t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t168 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t167 + t168)))) = (uint8_t)(t169);
      // b153 @0x10000980
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t166 + t167;
      // b154 @0x10000990
      (*(uint8_t*)((uint8_t*)(((t166 + t167) - 0x1)))) = (uint8_t)(t169);
      // b155 @0x100009a0
      if (0x3 <= t166) {
        // b156 @0x100009b0
        // b158 @0x100009d0
        _cse29 = (uint8_t)(t169);
        (*(uint8_t*)((uint8_t*)((t167 + 0x1)))) = _cse29;
        (*(uint8_t*)((uint8_t*)((t167 + 0x2)))) = _cse29;
        (*(uint8_t*)((uint8_t*)(((t166 + t167) - 0x2)))) = _cse29;
        // b159 @0x100009e0
        (*(uint8_t*)((uint8_t*)(((t166 + t167) - 0x3)))) = (uint8_t)(t169);
        // b160 @0x100009f0
        if (0x7 <= t166) {
          // b161 @0x10000a00
          // b163 @0x10000a20
          _cse30 = (uint8_t)(t169);
          (*(uint8_t*)((uint8_t*)((t167 + 0x3)))) = _cse30;
          (*(uint8_t*)((uint8_t*)(((t166 + t167) - 0x4)))) = _cse30;
          // b164 @0x10000a30
          if (0x9 <= t166) {
            // b165 @0x10000a40
            // b167 @0x10000a60
            // b168 @0x10000a70
            // b169 @0x10000a80
            // b170 @0x10000a90
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t167 + (-t167 & 0x3);
            // b171 @0x10000aa0
            // b172 @0x10000ab0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t166 - (-t167 & 0x3)) & 0xfffffffffffffffc;
            // b173 @0x10000ac0
            // b174 @0x10000ad0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
            // b175 @0x10000ae0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t169 & 0xff) * 0x1010101;
            // b176 @0x10000af0
            (*(uint32_t*)((uint32_t*)((t167 + (-t167 & 0x3))))) = (uint32_t)(((t169 & 0xff) * 0x1010101));
            // b177 @0x10000b00
            _cse31 = -t167 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t167 + _cse31) + ((t166 - _cse31) & 0xfffffffffffffffc);
            // b178 @0x10000b10
            _cse32 = ((-(t167)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t167 + _cse32) + ((t166 - _cse32) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t169 & 0xff) * 0x1010101));
            // b179 @0x10000b20
            if (0x9 <= ((t166 - (-t167 & 0x3)) & 0xfffffffffffffffc)) {
              // b180 @0x10000b30
              // b182 @0x10000b50
              _cse33 = (t167 + ((-(t167)) & 0x3));
              _cse35 = (t169 & 0xff) * 0x1010101;
              _cse34 = (uint32_t)(_cse35);
              (*(uint32_t*)((uint32_t*)((_cse33 + 0x4)))) = _cse34;
              (*(uint32_t*)((uint32_t*)((_cse33 + 0x8)))) = _cse34;
              // b183 @0x10000b60
              _cse37 = ((-(t167)) & 0x3);
              _cse36 = ((t167 + _cse37) + ((t166 - _cse37) & 0xfffffffffffffffc));
              _cse39 = (t169 & 0xff) * 0x1010101;
              _cse38 = (uint32_t)(_cse39);
              (*(uint32_t*)((uint32_t*)((_cse36 - 0xc)))) = _cse38;
              (*(uint32_t*)((uint32_t*)((_cse36 - 0x8)))) = _cse38;
              // b184 @0x10000b70
              if (0x19 <= ((t166 - (-t167 & 0x3)) & 0xfffffffffffffffc)) {
                // b185 @0x10000b80
                // b187 @0x10000ba0
                _cse40 = (t167 + ((-(t167)) & 0x3));
                _cse42 = (t169 & 0xff) * 0x1010101;
                _cse41 = (uint32_t)(_cse42);
                (*(uint32_t*)((uint32_t*)((_cse40 + 0xc)))) = _cse41;
                (*(uint32_t*)((uint32_t*)((_cse40 + 0x10)))) = _cse41;
                // b188 @0x10000bb0
                _cse43 = (t167 + ((-(t167)) & 0x3));
                _cse45 = (t169 & 0xff) * 0x1010101;
                _cse44 = (uint32_t)(_cse45);
                (*(uint32_t*)((uint32_t*)((_cse43 + 0x14)))) = _cse44;
                (*(uint32_t*)((uint32_t*)((_cse43 + 0x18)))) = _cse44;
                // b189 @0x10000bc0
                _cse47 = ((-(t167)) & 0x3);
                _cse46 = ((t167 + _cse47) + ((t166 - _cse47) & 0xfffffffffffffffc));
                _cse49 = (t169 & 0xff) * 0x1010101;
                _cse48 = (uint32_t)(_cse49);
                (*(uint32_t*)((uint32_t*)((_cse46 - 0x1c)))) = _cse48;
                (*(uint32_t*)((uint32_t*)((_cse46 - 0x18)))) = _cse48;
                // b190 @0x10000bd0
                _cse50 = ((-(t167)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t167 + _cse50) + ((t166 - _cse50) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t169 & 0xff) * 0x1010101));
                // b191 @0x10000be0
                // b192 @0x10000bf0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t167 + (-t167 & 0x3)) & 0x4) | 0x18;
                // b193 @0x10000c00
                _cse51 = -t167 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t166 - _cse51) & 0xfffffffffffffffc) - (((t167 + _cse51) & 0x4) | 0x18);
                // b194 @0x10000c10
                _cse52 = ((-(t167)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t167 + _cse52) + ((t166 - _cse52) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t169 & 0xff) * 0x1010101));
                // b195 @0x10000c20
                _cse53 = -t167 & 0x3;
                if (0x20 <= (((t166 - _cse53) & 0xfffffffffffffffc) - (((t167 + _cse53) & 0x4) | 0x18))) {
                  // b196 @0x10000c30
                  // b198 @0x10000c50
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t169 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                  // b199 @0x10000c60
                  _cse54 = (uint64_t)((uint32_t)(((t169 & 0xff) * 0x1010101))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse54 << 0x20) | _cse54;
                  // b200 @0x10000c70
                  _cse55 = t167 + (-t167 & 0x3);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse55 + ((_cse55 & 0x4) | 0x18);
                  goto L_0x10000c80;
                }
                // b197 @0x10000c40
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                t18 = 0x17c8e0;
                _cse56 = -t167 & 0x3;
                t19 = ((t166 - _cse56) & 0xfffffffffffffffc) - (((t167 + _cse56) & 0x4) | 0x18);
                t20 = 0x20;
                t21 = 0x1b;
                t22 = 0xfffffffffffffff0;
                t23 = 0x17c008;
                t24 = 0x187594;
                goto L_0x10000960;
              }
              // b186 @0x10000b90
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t18 = 0x1c;
              _cse58 = -t167 & 0x3;
              _cse57 = (t166 - _cse58) & 0xfffffffffffffffc;
              t19 = _cse57;
              t20 = 0x19;
              t21 = 0xfffffffffffffff4;
              _cse60 = t167 + _cse58;
              _cse59 = _cse60 + _cse57;
              t22 = _cse59;
              t23 = _cse59;
              t24 = 0x187594;
              goto L_0x10000960;
            }
            // b181 @0x10000b40
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t18 = 0x17c8e0;
            _cse62 = -t167;
            _cse61 = _cse62 & 0x3;
            t19 = (t166 - _cse61) & 0xfffffffffffffffc;
            t20 = 0x9;
            t21 = 0x1010101;
            t22 = 0xfffffffffffffffc;
            t23 = _cse61;
            t24 = 0x187594;
            goto L_0x10000960;
          }
          // b166 @0x10000a50
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t18 = 0x18;
          t19 = t166;
          t20 = 0x9;
          t21 = 0x19;
          t22 = t169;
          t23 = 0x1b;
          t24 = 0x187594;
          goto L_0x10000960;
        }
        // b162 @0x10000a10
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t18 = 0x186208;
        t19 = t166;
        t20 = 0x7;
        t21 = t169;
        t22 = t169;
        t23 = 0x1b;
        t24 = 0x187594;
        goto L_0x10000960;
      }
      // b157 @0x100009c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t18 = 0x0; /* t18: never set up on this edge */
      t19 = t166;
      t20 = 0x3;
      t21 = 0x19;
      t22 = 0x1a;
      t23 = 0x1b;
      t24 = 0x187594;
      goto L_0x10000960;
    }
    // b109 @0x100006c0
    // b117 @0x10000740
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
    t125 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t125;
    goto L_0x100007a0;
  }
  // b42 @0x10000290
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  // b46 @0x100002d0
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t87 != 0x0) {
    // b48 @0x100002f0
    // b51 @0x10000320
    t88 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t89 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t88))));
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xef420;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)(t89) + 0xef420;
    // b58 @0x10000390
    // b60 @0x100003b0
    (*(uint32_t*)((uint32_t*)((t87 + t88)))) = (uint32_t)(((uint64_t)(t89) + 0xef420));
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t88;
    // b66 @0x10000410
    goto L_0x10000440;
  }
  goto L_0x10000300;
L_0x10000270:
  // b40 @0x10000270
  t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t83)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t83;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %464 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%462)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007a0:
  // b123 @0x100007a0
  t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t129 != 0x0) {
    // b131 @0x10000820
    // b138 @0x10000890
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x4e20;
    // b143 @0x100008e0
    (*(uint32_t*)((uint32_t*)((t129 + t125)))) = 0x4e20;
    // b148 @0x10000930
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e1d0;
  } else {
    // b132 @0x10000830
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e1d0;
  }
  // b139 @0x100008a0
  t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse63 = t125 | t150;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e1d0;
  t151 = sub_161474(__entry_x28, __entry_x27, 0x2f, 0x0, t125, 0x1a, 0x0, _cse63);
  if (t151 == 0x0) {
    goto L_0x10000520;
  } else {
    t13 = t151;
  }
  goto L_0x10000530;
L_0x10000920:
  // b147 @0x10000920
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t18 = 0x0; /* t18: never set up on this edge */
  t19 = 0x0;
  t20 = 0x3f;
  t21 = 0x0; /* t21: never set up on this edge */
  t22 = 0x1a;
  t23 = 0x0; /* t23: never set up on this edge */
  t24 = 0x181aa8;
L_0x10000960:
  // b151 @0x10000960
  _cse64 = __entry_x25 + 0xf0;
  t170 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xc8;
  t171 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t171;
  _cse67 = __entry_x25 + 0xd8;
  t172 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t172;
  _cse69 = __entry_x25 + 0xe8;
  t173 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t173;
  _cse71 = __entry_x25 + 0xf8;
  t174 = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((t170 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t170)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((t170 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((t170 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((t170 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((t170 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t170 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t179;
  t180 = (*(uint64_t*)((uint64_t*)((t170 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t170 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t180;
  t181 = (*(uint64_t*)((uint64_t*)((t170 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t170 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t181;
  t182 = (*(uint64_t*)((uint64_t*)((t170 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t170 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t182;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t170;
  t183 = sub_16e25c(__entry_x27, t18, t19, t20, t21, t22, t23, t24);
  _cse72 = t174 + 0x10;
  t184 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse72)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse72;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1412 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1410)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000c80:
    // b201 @0x10000c80
    t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse73 = (uint64_t)((uint32_t)(((t169 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t185 + t168)))) = (_cse73 << 0x20) | _cse73;
    // b202 @0x10000c90
    _cse76 = (uint64_t)((uint32_t)(((t169 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse75 = _cse76 << 0x20;
    _cse74 = _cse75 | _cse76;
    (*(uint64_t*)((uint64_t*)((t185 + 0x8)))) = _cse74;
    (*(uint64_t*)((uint64_t*)((t185 + 0x10)))) = _cse74;
    (*(uint64_t*)((uint64_t*)((t185 + 0x18)))) = _cse74;
    // b203 @0x10000ca0
    _cse77 = __entry_x25 + 0xd0;
    t186 = (*(uint64_t*)((uint64_t*)(_cse77)));
    (*(uint64_t*)((uint64_t*)(_cse77))) = t186 - 0x20;
    // b204 @0x10000cb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t185 + 0x20;
    // b205 @0x10000cc0
    if ((t186 - 0x20) <= 0x1f) {
      // b206 @0x10000cd0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t18 = 0x18;
      t19 = 0x1b;
      t20 = t185;
      t21 = 0x20;
      t22 = 0x1f;
      t23 = 0x1b;
      t24 = 0x296;
      goto L_0x10000960;
    } else {
      // b207 @0x10000ce0
      continue;
    }
  }
L_0x10000530:
  // b84 @0x10000530
  t115 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t13))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t13;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %806 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%804)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000520:
  // b83 @0x10000520
  // b92 @0x100005b0
  t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t119 != 0x0) {
    // b100 @0x10000630
    // b105 @0x10000680
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
      // b112 @0x100006f0
      // b119 @0x10000760
      t126 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t127 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t126))));
      // b125 @0x100007c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xea600;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)(t127) + 0xea600;
      // b133 @0x10000840
      (*(uint32_t*)((uint32_t*)((t119 + t126)))) = (uint32_t)(((uint64_t)(t127) + 0xea600));
      _cse78 = t127;
      t14 = _cse78 + 0xea600;
      t15 = _cse78 | 0xea600;
      t16 = t126;
      t17 = 0x0;
    } else {
      // b113 @0x10000700
      t14 = 0x292;
      t15 = 0x0;
      t16 = 0x292;
      t17 = 0x173;
    }
  } else {
    // b101 @0x10000640
    t14 = t15 = 0x0; /* t14, t15: never set up on this edge */
    t16 = 0x292;
    t17 = 0x0; /* t17: never set up on this edge */
  }
  // b106 @0x10000690
  if (t119 != 0x0) {
    // b114 @0x10000710
    // b120 @0x10000770
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) == 0x0) {
      // b126 @0x100007d0
      // b134 @0x10000850
      t131 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t132 = (*(uint32_t*)((uint32_t*)((t119 + t131))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t132;
      // b140 @0x100008b0
      if (t132 == 0x0) {
        // b144 @0x100008f0
        // b149 @0x10000940
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xde2b0;
        // b152 @0x10000970
        (*(uint32_t*)((uint32_t*)((t119 + t131)))) = 0xde2b0;
        t14 = 0xde2b0;
        t15 = 0x18;
        t16 = t131;
        t17 = 0x0;
      } else {
        // b145 @0x10000900
        t14 = 0x0;
        t15 = 0x18;
        t17 = 0x2a0;
      }
    } else {
      // b127 @0x100007e0
      t15 = 0x8;
      t17 = 0x2a0;
    }
  } else {
    // b115 @0x10000720
  }
  // b121 @0x10000780
  t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  if (t128 == 0x0) {
    goto L_0x10000800;
  }
  // b128 @0x100007f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e340;
  // b135 @0x10000860
  t133 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse79 = t133 | t128;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e340;
  t134 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t133, 0x1d, t16, _cse79);
  if (t134 == 0x0) {
    goto L_0x10000180;
  } else {
    t4 = t134;
  }
  goto L_0x10000190;
L_0x10000800:
  // b129 @0x10000800
  // b136 @0x10000870
  t135 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e370;
  // b141 @0x100008c0
  _cse80 = __entry_x25 + 0xf0;
  t152 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xc8;
  t153 = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t135 | t136;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t153;
  _cse82 = __entry_x25 + 0xd8;
  t154 = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t119;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t154;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t136;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t128;
  _cse83 = __entry_x25 + 0xf8;
  t155 = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t152 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t152)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t152 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t152 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t152 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t152 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t152 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t152 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((t152 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t152 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t160;
  t161 = (*(uint64_t*)((uint64_t*)((t152 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t152 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t161;
  t162 = (*(uint64_t*)((uint64_t*)((t152 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t152 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t162;
  t163 = (*(uint64_t*)((uint64_t*)((t152 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t152 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t163;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t152;
  t164 = sub_16e25c(__entry_x27, t14, 0x0, 0x4, t15, 0x1d, t136, t17);
  _cse84 = t155 + 0x10;
  t165 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse84)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse84;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1288 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1286)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000300:
  // b49 @0x10000300
  t6 = 0x1c;
  t7 = 0x34;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x1a;
  t10 = 0x0; /* t10: never set up on this edge */
L_0x10000330:
  // b52 @0x10000330
  t90 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e370;
  // b55 @0x10000360
  _cse85 = __entry_x25 + 0xf0;
  t93 = (*(uint64_t*)((uint64_t*)(_cse85)));
  _cse86 = __entry_x25 + 0xc8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t90;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t94;
  _cse87 = __entry_x25 + 0xd8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t87;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t95;
  _cse88 = __entry_x25 + 0xe8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t96;
  _cse89 = __entry_x25 + 0xf8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t93 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t93 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t93 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t93 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t93 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t93 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t93 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t93 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((t93 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t105;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t93;
  t106 = sub_16e25c(__entry_x27, t6, 0x0, t7, t8, t9, 0x0, t10);
  _cse90 = t97 + 0x10;
  t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse90)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse90;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %642 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%640)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000440:
  // b69 @0x10000440
  if (t87 != 0x0) {
    // b74 @0x10000490
    // b80 @0x100004f0
    // b87 @0x10000560
    // b97 @0x10000600
    t121 = (*(uint32_t*)((uint32_t*)((t87 + t88))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t121;
    // b104 @0x10000670
    if (t121 == 0x0) {
      // b110 @0x100006d0
      // b118 @0x10000750
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xde2b0;
      // b124 @0x100007b0
      (*(uint32_t*)((uint32_t*)((t87 + t88)))) = 0xde2b0;
      t6 = 0xde2b0;
      t8 = 0x18;
      t12 = t88;
      t10 = 0x0;
    } else {
      // b111 @0x100006e0
      t6 = 0x0;
      t8 = 0x18;
      t12 = 0x1d;
      t10 = 0x2a0;
    }
  } else {
    // b75 @0x100004a0
    _cse91 = t89;
    t6 = _cse91 + 0xef420;
    t8 = _cse91 | 0xef420;
    t12 = 0x1d;
    t10 = 0x0;
  }
  // b81 @0x10000500
  if (t88 == 0x0) {
    // b90 @0x10000590
    t7 = 0x4;
    t9 = 0x1d;
    goto L_0x10000330;
  }
  // b89 @0x10000580
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e340;
  // b98 @0x10000610
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t88;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e340;
  t122 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t88, 0x1d, t12, t88);
  if (t122 == 0x0) {
    goto L_0x10000180;
  } else {
    t4 = t122;
  }
L_0x10000190:
  // b26 @0x10000190
  t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t4))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t4;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %230 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%228)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
  // b25 @0x10000180
  // b31 @0x100001e0
  t64 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e370;
  // b34 @0x10000210
  _cse92 = __entry_x25 + 0xf0;
  t66 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xc8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t64 | t65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67;
  _cse94 = __entry_x25 + 0xd8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse94)));
  _cse95 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t68;
  _cse96 = __entry_x25 + 0xe8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t69;
  _cse97 = __entry_x25 + 0xf8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t66 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t66 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t66 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t66 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t66 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t66 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t66 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t66 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t66 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t66 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t66;
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t79 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t65);
  _cse98 = t70 + 0x10;
  t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse98)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse98;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %419 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%417)), const:i64(0x3)), const:i64(0x63000000))");
}
