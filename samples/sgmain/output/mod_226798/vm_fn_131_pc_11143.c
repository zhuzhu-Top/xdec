#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t96, t97;
  uint64_t t98, t99, t101, t104, t107, t109, t111, t113, t116, t119, t121, t123;
  uint64_t t124, t126, t129, t133, t135, t137, t138, t141, t144, t149, t150, t151;
  uint64_t t152, t153, t154, t155, t156, t157, t158, t159, t160, t161, t162, t163;
  uint64_t t164, t165, t168, t170, t174, t175, t178, t183, t185, t187, t194, t199;
  uint64_t t203, t205, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse11, _cse10, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58;
  uint64_t _cse59, _cse60, _cse61, _cse62, _cse63, _cse64;
  uint32_t t19, t100, t102, t103, t105, t106, t108, t112, t114, t120, t122, t136;
  uint32_t t145, t169, t179, t180, t184, t190, t191, t192, t196, t197, t201, _cse39;
  uint8_t t95, t110, t115, t117, t118, t125, t127, t128, t130, t131, t132, t134;
  uint8_t t139, t140, t142, t143, t146, t147, t148, t166, t167, t171, t172, t173;
  uint8_t t176, t177, t181, t182, t186, t188, t189, t193, t195, t198, t200, t202;
  uint8_t t204;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0x2e0;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x8)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x18)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x28)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x38)))) = t10;
  _cse1 = __entry_x25 + 0xc8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x48)))) = t11;
  _cse3 = __entry_x25 + 0xd8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x58)))) = t12;
  _cse5 = __entry_x25 + 0xe8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x68)))) = t13;
  _cse7 = __entry_x25 + 0xf8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x78)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t6;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffd20);
  // b1 @0x10000000
  t19 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t19;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x190)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(t19) + 0x1;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t19) + 0x1))));
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t19) + 0x1)))) + 0x5;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b8e0;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202b8e0;
  _cse9 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t19) + 0x1))));
  t20 = sub_161474(__entry_x28, __entry_x27, 0x2c, _cse9, 0x5, _cse9 + 0x5, 0x8, 0x11);
  if (t20 != 0x0) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = 0x0;
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t22 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t22;
  // b10 @0x10000090
  if (t23 == 0x0) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202c120;
    // b14 @0x100000d0
    _cse11 = t22 | t23;
    _cse10 = t22 | _cse11;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
    t25 = sub_16e220(__entry_x27, 0x0, _cse10, t22, _cse10, 0x8, t22, 0x13);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202c120;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c230;
    // b16 @0x100000f0
    _cse12 = __entry_x25 + 0x70;
    t26 = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t26 - 0xb0;
    t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t26 + 0x8)))) = t27;
    t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t26 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t26 + 0x18)))) = t28;
    t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t26 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t26 + 0x28)))) = t29;
    t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t26 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t26 + 0x38)))) = t30;
    _cse13 = __entry_x25 + 0xc8;
    t31 = (*(uint64_t*)((uint64_t*)(_cse13)));
    _cse14 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t26 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((t26 + 0x48)))) = t31;
    _cse15 = __entry_x25 + 0xd8;
    t32 = (*(uint64_t*)((uint64_t*)(_cse15)));
    _cse16 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t26 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((t26 + 0x58)))) = t32;
    _cse17 = __entry_x25 + 0xe8;
    t33 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t26 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t26 + 0x68)))) = t33;
    _cse19 = __entry_x25 + 0xf8;
    t34 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t26 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((t26 + 0x78)))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t37;
    (*(uint64_t*)((uint64_t*)(_cse20))) = t26;
    (*(uint64_t*)((uint64_t*)(_cse19))) = 0x6202c120;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t38 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b18 @0x10000110
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t39 == 0x0) {
      goto L_0x10000140;
    }
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c260;
    // b23 @0x10000160
    t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse21 = t40 | t39;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c260;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t41 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t40, 0x18, /*undef*/0x0, _cse21);
    if (t41 == 0x0) {
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c280;
      // b29 @0x100001c0
      _cse22 = __entry_x25 + 0xf0;
      t58 = (*(uint64_t*)((uint64_t*)(_cse22)));
      _cse23 = __entry_x25 + 0xc8;
      t59 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t59;
      _cse25 = __entry_x25 + 0xd8;
      t60 = (*(uint64_t*)((uint64_t*)(_cse25)));
      _cse26 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t60;
      _cse27 = __entry_x25 + 0xe8;
      t61 = (*(uint64_t*)((uint64_t*)(_cse27)));
      _cse28 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t61;
      _cse29 = __entry_x25 + 0xf8;
      t62 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t62;
      t63 = (*(uint64_t*)((uint64_t*)((t58 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t58)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t63;
      t64 = (*(uint64_t*)((uint64_t*)((t58 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t64;
      t65 = (*(uint64_t*)((uint64_t*)((t58 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t65;
      t66 = (*(uint64_t*)((uint64_t*)((t58 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t66;
      t67 = (*(uint64_t*)((uint64_t*)((t58 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t58 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t67;
      t68 = (*(uint64_t*)((uint64_t*)((t58 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t58 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t68;
      t69 = (*(uint64_t*)((uint64_t*)((t58 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t58 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t69;
      t70 = (*(uint64_t*)((uint64_t*)((t58 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t58 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t70;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t58;
      /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t71 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
      _cse30 = t62 + 0x10;
      t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %561 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%559)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b27 @0x100001a0
    t57 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t41)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t41;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %466 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%464)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c280;
    // b24 @0x10000170
    _cse31 = __entry_x25 + 0xf0;
    t42 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse32 = __entry_x25 + 0xc8;
    t43 = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t43;
    _cse33 = __entry_x25 + 0xd8;
    t44 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t44;
    _cse35 = __entry_x25 + 0xe8;
    t45 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t45;
    _cse37 = __entry_x25 + 0xf8;
    t46 = (*(uint64_t*)((uint64_t*)(_cse37)));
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
    (*(uint64_t*)((uint64_t*)(_cse32))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((t42 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t42 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((t42 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t42 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((t42 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t42 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t54;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t42;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t55 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x4, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
    _cse38 = t46 + 0x10;
    t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %443 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%441)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000a0:
    // b11 @0x100000a0
    // b13 @0x100000c0
    t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint8_t*)((uint8_t*)(((t22 | t23) + t22)))) = (uint8_t)(t24);
    // b15 @0x100000e0
    // b17 @0x10000100
    (*(uint8_t*)((uint8_t*)(((t22 | t23) + 0x3)))) = (uint8_t)(((uint64_t)(((uint32_t)(t24) >> 0x18)) & 0xffffffff));
    // b19 @0x10000120
    _cse39 = (uint32_t)(t24);
    (*(uint8_t*)((uint8_t*)(((t22 | t23) + 0x2)))) = (uint8_t)(((uint64_t)((_cse39 >> 0x10)) & 0xffffffff));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)((_cse39 >> 0x8)) & 0xffffffff;
    // b22 @0x10000150
    (*(uint8_t*)((uint8_t*)(((t22 | t23) + 0x1)))) = (uint8_t)(((uint64_t)(((uint32_t)(t24) >> 0x8)) & 0xffffffff));
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x5;
    (*(uint8_t*)((uint8_t*)(((t22 | t23) + 0x4)))) = 0x5;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t22))));
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (t22 | t23) + 0x5;
    // b31 @0x100001e0
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)(t73)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202ba00;
    // b32 @0x100001f0
    t74 = sub_16e220(__entry_x27, (uint64_t)((uint32_t)(t73)) & 0xffffffff, 0x12, 0x10, 0x0, (t22 | t23) + 0x5, 0x170cd4, 0x264);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202ba00;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052540;
    // b33 @0x10000200
    _cse40 = __entry_x25 + 0x70;
    t75 = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)(_cse40))) = t75 - 0x80;
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x8)))) = t76;
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x18)))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x28)))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x38)))) = t79;
    _cse41 = __entry_x25 + 0xc8;
    t80 = (*(uint64_t*)((uint64_t*)(_cse41)));
    _cse42 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t75 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((t75 + 0x48)))) = t80;
    _cse43 = __entry_x25 + 0xd8;
    t81 = (*(uint64_t*)((uint64_t*)(_cse43)));
    _cse44 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t75 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)((t75 + 0x58)))) = t81;
    _cse45 = __entry_x25 + 0xe8;
    t82 = (*(uint64_t*)((uint64_t*)(_cse45)));
    _cse46 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t75 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
    (*(uint64_t*)((uint64_t*)((t75 + 0x68)))) = t82;
    _cse47 = __entry_x25 + 0xf8;
    t83 = (*(uint64_t*)((uint64_t*)(_cse47)));
    _cse48 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t75 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
    (*(uint64_t*)((uint64_t*)((t75 + 0x78)))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = t86;
    (*(uint64_t*)((uint64_t*)(_cse48))) = t75;
    (*(uint64_t*)((uint64_t*)(_cse47))) = 0x6202ba00;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t87 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b34 @0x10000210
    t88 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88 | t89;
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
      // b36 @0x10000230
      t0 = 0x13;
L_0x10000250:
      // b38 @0x10000250
      t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b40 @0x10000270
      if ((t91 & 0x3) == 0x0) {
        // b43 @0x100002a0
        // b46 @0x100002d0
        t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t88 | t92;
        if (0x10 <= t92) {
          // b49 @0x10000300
          // b54 @0x10000350
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t92 - 0x10;
          goto L_0x100003a0;
        }
        // b50 @0x10000310
        t0 = 0x10;
L_0x10000360:
        // b55 @0x10000360
        t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        goto L_0x100003b0;
      }
      // b44 @0x100002b0
      // b47 @0x100002e0
      t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (0x20 <= t93) {
        // b51 @0x10000320
        // b56 @0x10000370
        if ((t91 & 0x3) == 0x3) {
          // b62 @0x100003d0
          // b69 @0x10000440
          t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t105 = (*(uint32_t*)((uint32_t*)((t104 + t88))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t105;
          // b78 @0x100004d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t91 + 0x1;
          // b87 @0x10000560
          (*(uint8_t*)((uint8_t*)((t91 + t88)))) = (uint8_t)(t105);
          // b98 @0x10000610
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t93 - 0x1;
          // b110 @0x100006d0
          // b121 @0x10000780
          // b133 @0x10000840
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104 + 0x10;
          goto L_0x10000910;
        }
        // b61 @0x100003c0
        // b68 @0x10000430
        if ((t91 & 0x3) != 0x2) {
          // b76 @0x100004b0
          // b85 @0x10000540
          if ((t91 & 0x3) == 0x1) {
            // b95 @0x100005e0
            // b108 @0x100006b0
            t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t122 = (*(uint32_t*)((uint32_t*)((t121 + t88))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t122;
            // b119 @0x10000760
            t127 = (*(uint8_t*)((uint8_t*)((t121 + 0x1))));
            // b131 @0x10000820
            t130 = (*(uint8_t*)((uint8_t*)((t121 + 0x2))));
            // b144 @0x100008f0
            (*(uint8_t*)((uint8_t*)((t91 + t88)))) = (uint8_t)(t122);
            // b154 @0x10000990
            (*(uint8_t*)((uint8_t*)((t91 + 0x1)))) = t127;
            // b166 @0x10000a50
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t91 + 0x3;
            // b177 @0x10000b00
            (*(uint8_t*)((uint8_t*)((t91 + 0x2)))) = t130;
            // b187 @0x10000ba0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t93 - 0x3;
            // b197 @0x10000c40
            // b207 @0x10000ce0
            // b214 @0x10000d50
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121 + 0x10;
            goto L_0x10000dc0;
          }
          // b96 @0x100005f0
          goto L_0x10000380;
        }
        // b77 @0x100004c0
        // b86 @0x10000550
        t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t114 = (*(uint32_t*)((uint32_t*)((t113 + t88))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t114;
        // b97 @0x10000600
        t117 = (*(uint8_t*)((uint8_t*)((t113 + 0x1))));
        // b109 @0x100006c0
        (*(uint8_t*)((uint8_t*)((t91 + t88)))) = (uint8_t)(t114);
        // b120 @0x10000770
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t91 + 0x2;
        // b132 @0x10000830
        (*(uint8_t*)((uint8_t*)((t91 + 0x1)))) = t117;
        // b145 @0x10000900
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t93 - 0x2;
        // b155 @0x100009a0
        // b167 @0x10000a60
        // b178 @0x10000b10
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t113 + 0x10;
        goto L_0x10000bb0;
      }
      // b52 @0x10000330
L_0x10000380:
      // b57 @0x10000380
      t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      goto L_0x100003e0;
    }
    // b35 @0x10000220
    // b37 @0x10000240
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b39 @0x10000260
    if ((t90 & 0x3) != 0x0) {
      // b41 @0x10000280
      // b45 @0x100002c0
      goto L_0x100002f0;
    }
    // b42 @0x10000290
    t0 = 0xf;
    goto L_0x10000250;
L_0x10000070:
    // b8 @0x10000070
    t21 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t20)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t20;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %139 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%137)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x100002f0:
      // b48 @0x100002f0
      t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t95 = (*(uint8_t*)((uint8_t*)((t94 + t88))));
      // b53 @0x10000340
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t88 | t96;
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t94 + 0x1;
      // b64 @0x100003f0
      t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t101 + t88)))) = t95;
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 + 0x1;
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t96 - 0x1;
      // b90 @0x10000590
      if ((t88 | t96) != 0x1) {
        // b102 @0x10000650
        // b114 @0x10000710
        // b125 @0x100007c0
        if (((t94 + 0x1) & 0x3) == 0x0) {
          // b138 @0x10000890
          t0 = 0xe0;
          goto L_0x10000250;
        } else {
          // b139 @0x100008a0
          continue;
        }
      } else {
        // b103 @0x10000660
        t0 = 0xe0;
        goto L_0x10000250;
      }
    }
    while (true) {
L_0x10000910:
      // b146 @0x10000910
      t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t136 = (*(uint32_t*)((uint32_t*)((t135 - 0xc))));
      // b156 @0x100009b0
      t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b168 @0x10000a70
      t145 = (*(uint32_t*)((uint32_t*)((t135 - 0x8))));
      // b179 @0x10000b20
      // b189 @0x10000bc0
      t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t170 + t88)))) = (uint32_t)((((uint64_t)((t136 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t141) >> 0x8)) & 0xffffffff)));
      // b199 @0x10000c60
      // b209 @0x10000d00
      t180 = (*(uint32_t*)((uint32_t*)((t135 - 0x4))));
      // b216 @0x10000d70
      // b223 @0x10000de0
      (*(uint32_t*)((uint32_t*)((t170 + 0x4)))) = (uint32_t)((((uint64_t)((t145 << 0x18)) & 0xffffffff) | ((uint64_t)((t136 >> 0x8)) & 0xffffffff)));
      // b230 @0x10000e50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t180 << 0x18)) & 0xffffffff;
      // b237 @0x10000ec0
      t192 = (*(uint32_t*)((uint32_t*)((t135 + t88))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t192;
      // b243 @0x10000f20
      // b248 @0x10000f70
      (*(uint32_t*)((uint32_t*)((t170 + 0x8)))) = (uint32_t)((((uint64_t)((t180 << 0x18)) & 0xffffffff) | ((uint64_t)((t145 >> 0x8)) & 0xffffffff)));
      // b253 @0x10000fc0
      _cse49 = (uint64_t)((t192 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse49;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse49 | ((uint64_t)((t180 >> 0x8)) & 0xffffffff);
      // b258 @0x10001010
      (*(uint32_t*)((uint32_t*)((t170 + 0xc)))) = (uint32_t)((((uint64_t)((t192 << 0x18)) & 0xffffffff) | ((uint64_t)((t180 >> 0x8)) & 0xffffffff)));
      // b263 @0x10001060
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t170 + 0x10;
      // b267 @0x100010a0
      _cse50 = __entry_x25 + 0xe8;
      t199 = (*(uint64_t*)((uint64_t*)(_cse50)));
      (*(uint64_t*)((uint64_t*)(_cse50))) = t199 - 0x10;
      // b271 @0x100010e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t135 + 0x10;
      // b275 @0x10001120
      if ((t199 - 0x10) <= 0x12) {
        // b279 @0x10001160
        // b284 @0x100011b0
        // b288 @0x100011f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t93 - ((t93 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b292 @0x10001230
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t135 + 0x1;
        // b297 @0x10001280
L_0x100012c0:
        // b301 @0x100012c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t0 = 0x17d424;
        goto L_0x10000380;
      } else {
        // b280 @0x10001170
        continue;
      }
    }
    while (true) {
L_0x10000bb0:
      // b188 @0x10000bb0
      t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t169 = (*(uint32_t*)((uint32_t*)((t168 - 0xc))));
      // b198 @0x10000c50
      t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b208 @0x10000cf0
      t179 = (*(uint32_t*)((uint32_t*)((t168 - 0x8))));
      // b215 @0x10000d60
      // b222 @0x10000dd0
      t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t185 + t88)))) = (uint32_t)((((uint64_t)((t169 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t175) >> 0x10)) & 0xffffffff)));
      // b229 @0x10000e40
      // b236 @0x10000eb0
      t191 = (*(uint32_t*)((uint32_t*)((t168 - 0x4))));
      // b242 @0x10000f10
      // b247 @0x10000f60
      (*(uint32_t*)((uint32_t*)((t185 + 0x4)))) = (uint32_t)((((uint64_t)((t179 << 0x10)) & 0xffffffff) | ((uint64_t)((t169 >> 0x10)) & 0xffffffff)));
      // b252 @0x10000fb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t191 << 0x10)) & 0xffffffff;
      // b257 @0x10001000
      t197 = (*(uint32_t*)((uint32_t*)((t168 + t88))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t197;
      // b262 @0x10001050
      // b266 @0x10001090
      (*(uint32_t*)((uint32_t*)((t185 + 0x8)))) = (uint32_t)((((uint64_t)((t191 << 0x10)) & 0xffffffff) | ((uint64_t)((t179 >> 0x10)) & 0xffffffff)));
      // b270 @0x100010d0
      _cse51 = (uint64_t)((t197 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse51;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse51 | ((uint64_t)((t191 >> 0x10)) & 0xffffffff);
      // b274 @0x10001110
      (*(uint32_t*)((uint32_t*)((t185 + 0xc)))) = (uint32_t)((((uint64_t)((t197 << 0x10)) & 0xffffffff) | ((uint64_t)((t191 >> 0x10)) & 0xffffffff)));
      // b278 @0x10001150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t185 + 0x10;
      // b283 @0x100011a0
      _cse52 = __entry_x25 + 0xe8;
      t203 = (*(uint64_t*)((uint64_t*)(_cse52)));
      (*(uint64_t*)((uint64_t*)(_cse52))) = t203 - 0x10;
      // b287 @0x100011e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t168 + 0x10;
      // b291 @0x10001220
      if ((t203 - 0x10) <= 0x11) {
        // b295 @0x10001260
        // b300 @0x100012b0
        // b304 @0x100012f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t93 - ((t93 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b307 @0x10001320
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t168 + 0x2;
        goto L_0x100012c0;
      } else {
        // b296 @0x10001270
        continue;
      }
    }
    while (true) {
L_0x10000dc0:
      // b221 @0x10000dc0
      t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t184 = (*(uint32_t*)((uint32_t*)((t183 - 0xc))));
      // b228 @0x10000e30
      t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b235 @0x10000ea0
      t190 = (*(uint32_t*)((uint32_t*)((t183 - 0x8))));
      // b241 @0x10000f00
      // b246 @0x10000f50
      t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t194 + t88)))) = (uint32_t)((((uint64_t)((t184 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t187) >> 0x18)) & 0xffffffff)));
      // b251 @0x10000fa0
      // b256 @0x10000ff0
      t196 = (*(uint32_t*)((uint32_t*)((t183 - 0x4))));
      // b261 @0x10001040
      // b265 @0x10001080
      (*(uint32_t*)((uint32_t*)((t194 + 0x4)))) = (uint32_t)((((uint64_t)((t190 << 0x8)) & 0xffffffff) | ((uint64_t)((t184 >> 0x18)) & 0xffffffff)));
      // b269 @0x100010c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t196 << 0x8)) & 0xffffffff;
      // b273 @0x10001100
      t201 = (*(uint32_t*)((uint32_t*)((t183 + t88))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t201;
      // b277 @0x10001140
      // b282 @0x10001190
      (*(uint32_t*)((uint32_t*)((t194 + 0x8)))) = (uint32_t)((((uint64_t)((t196 << 0x8)) & 0xffffffff) | ((uint64_t)((t190 >> 0x18)) & 0xffffffff)));
      // b286 @0x100011d0
      _cse53 = (uint64_t)((t201 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse53;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse53 | ((uint64_t)((t196 >> 0x18)) & 0xffffffff);
      // b290 @0x10001210
      (*(uint32_t*)((uint32_t*)((t194 + 0xc)))) = (uint32_t)((((uint64_t)((t201 << 0x8)) & 0xffffffff) | ((uint64_t)((t196 >> 0x18)) & 0xffffffff)));
      // b294 @0x10001250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t194 + 0x10;
      // b299 @0x100012a0
      _cse54 = __entry_x25 + 0xe8;
      t205 = (*(uint64_t*)((uint64_t*)(_cse54)));
      (*(uint64_t*)((uint64_t*)(_cse54))) = t205 - 0x10;
      // b303 @0x100012e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t183 + 0x10;
      // b306 @0x10001310
      if ((t205 - 0x10) <= 0x10) {
        // b308 @0x10001330
        // b310 @0x10001350
        // b311 @0x10001360
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t93 - ((t93 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b312 @0x10001370
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t183 + 0x3;
        // b313 @0x10001380
        goto L_0x100012c0;
      } else {
        // b309 @0x10001340
        continue;
      }
    }
L_0x100003e0:
    // b63 @0x100003e0
    if ((t98 & 0x10) != 0x0) {
      // b70 @0x10000450
      // b79 @0x100004e0
      t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t110 = (*(uint8_t*)((uint8_t*)((t109 + t88))));
      // b88 @0x10000570
      t115 = (*(uint8_t*)((uint8_t*)((t109 + 0x1))));
      // b99 @0x10000620
      t118 = (*(uint8_t*)((uint8_t*)((t109 + 0x2))));
      // b111 @0x100006e0
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t123 + t88)))) = t110;
      // b122 @0x10000790
      (*(uint8_t*)((uint8_t*)((t123 + 0x1)))) = t115;
      // b134 @0x10000850
      t131 = (*(uint8_t*)((uint8_t*)((t109 + 0x3))));
      // b147 @0x10000920
      (*(uint8_t*)((uint8_t*)((t123 + 0x2)))) = t118;
      // b157 @0x100009c0
      t142 = (*(uint8_t*)((uint8_t*)((t109 + 0x4))));
      // b169 @0x10000a80
      t146 = (*(uint8_t*)((uint8_t*)((t109 + 0x5))));
      // b180 @0x10000b30
      (*(uint8_t*)((uint8_t*)((t123 + 0x3)))) = t131;
      // b190 @0x10000bd0
      t171 = (*(uint8_t*)((uint8_t*)((t109 + 0x6))));
      // b200 @0x10000c70
      (*(uint8_t*)((uint8_t*)((t123 + 0x4)))) = t142;
      (*(uint8_t*)((uint8_t*)((t123 + 0x5)))) = t146;
      // b210 @0x10000d10
      t181 = (*(uint8_t*)((uint8_t*)((t109 + 0x7))));
      // b217 @0x10000d80
      (*(uint8_t*)((uint8_t*)((t123 + 0x6)))) = t171;
      // b224 @0x10000df0
      t186 = (*(uint8_t*)((uint8_t*)((t109 + 0x8))));
      // b231 @0x10000e60
      t188 = (*(uint8_t*)((uint8_t*)((t109 + 0x9))));
      // b238 @0x10000ed0
      (*(uint8_t*)((uint8_t*)((t123 + 0x7)))) = t181;
      // b244 @0x10000f30
      t193 = (*(uint8_t*)((uint8_t*)((t109 + 0xa))));
      // b249 @0x10000f80
      (*(uint8_t*)((uint8_t*)((t123 + 0x8)))) = t186;
      (*(uint8_t*)((uint8_t*)((t123 + 0x9)))) = t188;
      // b254 @0x10000fd0
      t195 = (*(uint8_t*)((uint8_t*)((t109 + 0xb))));
      // b259 @0x10001020
      (*(uint8_t*)((uint8_t*)((t123 + 0xa)))) = t193;
      // b264 @0x10001070
      t198 = (*(uint8_t*)((uint8_t*)((t109 + 0xc))));
      // b268 @0x100010b0
      t200 = (*(uint8_t*)((uint8_t*)((t109 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t200;
      // b272 @0x100010f0
      (*(uint8_t*)((uint8_t*)((t123 + 0xb)))) = t195;
      // b276 @0x10001130
      t202 = (*(uint8_t*)((uint8_t*)((t109 + 0xe))));
      // b281 @0x10001180
      (*(uint8_t*)((uint8_t*)((t123 + 0xc)))) = t198;
      (*(uint8_t*)((uint8_t*)((t123 + 0xd)))) = t200;
      // b285 @0x100011c0
      t204 = (*(uint8_t*)((uint8_t*)((t109 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t204;
      // b289 @0x10001200
      (*(uint8_t*)((uint8_t*)((t123 + 0xe)))) = t202;
      // b293 @0x10001240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t109 + 0x10;
      // b298 @0x10001290
      // b302 @0x100012d0
      (*(uint8_t*)((uint8_t*)((t123 + 0xf)))) = t204;
      // b305 @0x10001300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88 | (t123 + 0x10);
      t0 = t204;
    } else {
      // b71 @0x10000460
    }
    // b80 @0x100004f0
    // b89 @0x10000580
    if ((t98 & 0x8) != 0x0) {
      // b100 @0x10000630
      // b112 @0x100006f0
      t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t125 = (*(uint8_t*)((uint8_t*)((t124 + t88))));
      // b123 @0x100007a0
      t128 = (*(uint8_t*)((uint8_t*)((t124 + 0x1))));
      // b135 @0x10000860
      t132 = (*(uint8_t*)((uint8_t*)((t124 + 0x2))));
      // b148 @0x10000930
      t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t137 + t88)))) = t125;
      // b158 @0x100009d0
      (*(uint8_t*)((uint8_t*)((t137 + 0x1)))) = t128;
      // b170 @0x10000a90
      t147 = (*(uint8_t*)((uint8_t*)((t124 + 0x3))));
      // b181 @0x10000b40
      (*(uint8_t*)((uint8_t*)((t137 + 0x2)))) = t132;
      // b191 @0x10000be0
      t172 = (*(uint8_t*)((uint8_t*)((t124 + 0x4))));
      // b201 @0x10000c80
      t176 = (*(uint8_t*)((uint8_t*)((t124 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t176;
      // b211 @0x10000d20
      (*(uint8_t*)((uint8_t*)((t137 + 0x3)))) = t147;
      // b218 @0x10000d90
      t182 = (*(uint8_t*)((uint8_t*)((t124 + 0x6))));
      // b225 @0x10000e00
      (*(uint8_t*)((uint8_t*)((t137 + 0x4)))) = t172;
      (*(uint8_t*)((uint8_t*)((t137 + 0x5)))) = t176;
      // b232 @0x10000e70
      t189 = (*(uint8_t*)((uint8_t*)((t124 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t189;
      // b239 @0x10000ee0
      (*(uint8_t*)((uint8_t*)((t137 + 0x6)))) = t182;
      // b245 @0x10000f40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t124 + 0x8;
      // b250 @0x10000f90
      // b255 @0x10000fe0
      (*(uint8_t*)((uint8_t*)((t137 + 0x7)))) = t189;
      // b260 @0x10001030
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88 | (t137 + 0x8);
      t0 = t189;
    } else {
      // b101 @0x10000640
    }
    // b113 @0x10000700
    // b124 @0x100007b0
    if ((t98 & 0x4) != 0x0) {
      // b136 @0x10000870
      // b149 @0x10000940
      t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t139 = (*(uint8_t*)((uint8_t*)((t138 + t88))));
      // b159 @0x100009e0
      t143 = (*(uint8_t*)((uint8_t*)((t138 + 0x1))));
      // b171 @0x10000aa0
      t148 = (*(uint8_t*)((uint8_t*)((t138 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t148;
      // b182 @0x10000b50
      t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t164 + t88)))) = t139;
      // b192 @0x10000bf0
      (*(uint8_t*)((uint8_t*)((t164 + 0x1)))) = t143;
      // b202 @0x10000c90
      t177 = (*(uint8_t*)((uint8_t*)((t138 + 0x3))));
      // b212 @0x10000d30
      (*(uint8_t*)((uint8_t*)((t164 + 0x2)))) = t148;
      // b219 @0x10000da0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t138 + 0x4;
      // b226 @0x10000e10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t164 + 0x4;
      // b233 @0x10000e80
      (*(uint8_t*)((uint8_t*)((t164 + 0x3)))) = t177;
      // b240 @0x10000ef0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88 | (t164 + 0x4);
      t0 = t177;
    } else {
      // b137 @0x10000880
    }
    // b150 @0x10000950
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t98 & 0x2;
    // b160 @0x100009f0
    if ((t98 & 0x2) != 0x0) {
      // b172 @0x10000ab0
      // b183 @0x10000b60
      t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t166 = (*(uint8_t*)((uint8_t*)((t165 + t88))));
      // b193 @0x10000c00
      t173 = (*(uint8_t*)((uint8_t*)((t165 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t173;
      // b203 @0x10000ca0
      t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t178 + t88)))) = t166;
      // b213 @0x10000d40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t165 + 0x2;
      // b220 @0x10000db0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t178 + 0x2;
      // b227 @0x10000e20
      (*(uint8_t*)((uint8_t*)((t178 + 0x1)))) = t173;
      // b234 @0x10000e90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88 | (t178 + 0x2);
      t0 = t173;
    } else {
      // b173 @0x10000ac0
    }
    // b184 @0x10000b70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t98 & 0x1;
    // b194 @0x10000c10
    if ((t98 & 0x1) != 0x0) {
      // b204 @0x10000cb0
      t5 = 0x1e5;
L_0x10000b90:
      // b186 @0x10000b90
      _cse55 = __entry_x25 + 0xc8;
      t167 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse55))) + t88))));
      (*(uint64_t*)((uint64_t*)(_cse55))) = t167;
      // b196 @0x10000c30
      t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t174 + t88)))) = t167;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
      t0 = 0xc8;
      t1 = t174;
      t2 = 0x19;
      t3 = 0x273;
      t4 = 0x1b;
      goto L_0x10000af0;
    }
    // b205 @0x10000cc0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
    t1 = 0x4;
    t2 = 0x1a;
    t3 = 0x1a;
    t4 = 0x1;
    t5 = 0x292;
L_0x10000af0:
    // b176 @0x10000af0
    _cse56 = __entry_x25 + 0xf0;
    t149 = (*(uint64_t*)((uint64_t*)(_cse56)));
    _cse57 = __entry_x25 + 0xc8;
    t150 = (*(uint64_t*)((uint64_t*)(_cse57)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t89;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t150;
    _cse58 = __entry_x25 + 0xd8;
    t151 = (*(uint64_t*)((uint64_t*)(_cse58)));
    _cse59 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t151;
    _cse60 = __entry_x25 + 0xe8;
    t152 = (*(uint64_t*)((uint64_t*)(_cse60)));
    _cse61 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t152;
    _cse62 = __entry_x25 + 0xf8;
    t153 = (*(uint64_t*)((uint64_t*)(_cse62)));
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
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t149 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse57))) = t158;
    t159 = (*(uint64_t*)((uint64_t*)((t149 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t149 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse58))) = t159;
    t160 = (*(uint64_t*)((uint64_t*)((t149 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t149 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse60))) = t160;
    t161 = (*(uint64_t*)((uint64_t*)((t149 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t149 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse62))) = t161;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t149;
    t162 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
    _cse63 = t153 + 0x10;
    t163 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse63)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse63;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1554 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1552)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x100003a0:
      // b59 @0x100003a0
      t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t100 = (*(uint32_t*)((uint32_t*)((t99 + t88))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t100;
      // b65 @0x10000400
      t102 = (*(uint32_t*)((uint32_t*)((t99 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t102;
      t103 = (*(uint32_t*)((uint32_t*)((t99 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t103;
      // b73 @0x10000480
      t106 = (*(uint32_t*)((uint32_t*)((t99 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t106;
      // b82 @0x10000510
      t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t111 + t88)))) = t100;
      // b91 @0x100005a0
      (*(uint32_t*)((uint32_t*)((t111 + 0x4)))) = t102;
      (*(uint32_t*)((uint32_t*)((t111 + 0x8)))) = t103;
      // b104 @0x10000670
      (*(uint32_t*)((uint32_t*)((t111 + 0xc)))) = t106;
      // b115 @0x10000720
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99 + 0x10;
      // b126 @0x100007d0
      _cse64 = __entry_x25 + 0xd0;
      t129 = (*(uint64_t*)((uint64_t*)(_cse64)));
      (*(uint64_t*)((uint64_t*)(_cse64))) = t129 - 0x10;
      // b140 @0x100008b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t111 + 0x10;
      // b151 @0x10000960
      if ((t129 - 0x10) <= 0xf) {
        // b161 @0x10000a00
        t0 = 0x17d424;
        goto L_0x10000360;
      } else {
        // b162 @0x10000a10
        continue;
      }
    }
L_0x100003b0:
    // b60 @0x100003b0
    if ((t97 & 0x8) != 0x0) {
      // b66 @0x10000410
      // b74 @0x10000490
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t108 = (*(uint32_t*)((uint32_t*)((t107 + t88))));
      // b83 @0x10000520
      t112 = (*(uint32_t*)((uint32_t*)((t107 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t112;
      // b92 @0x100005b0
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t116 + t88)))) = t108;
      // b105 @0x10000680
      (*(uint32_t*)((uint32_t*)((t116 + 0x4)))) = t112;
      // b116 @0x10000730
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t116 + 0x8;
      // b127 @0x100007e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107 + 0x8;
      t0 = 0x17d424;
    } else {
      // b67 @0x10000420
    }
    // b75 @0x100004a0
    // b84 @0x10000530
    if ((t97 & 0x4) != 0x0) {
      // b93 @0x100005c0
      // b106 @0x10000690
      t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t120 = (*(uint32_t*)((uint32_t*)((t119 + t88))));
      // b117 @0x10000740
      t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t126 + t88)))) = t120;
      // b128 @0x100007f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t126 + 0x4;
      // b141 @0x100008c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t119 + 0x4;
      t0 = t120;
    } else {
      // b94 @0x100005d0
    }
    // b107 @0x100006a0
    // b118 @0x10000750
    if ((t97 & 0x2) != 0x0) {
      // b129 @0x10000800
      // b142 @0x100008d0
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t134 = (*(uint8_t*)((uint8_t*)((t133 + t88))));
      // b152 @0x10000970
      t140 = (*(uint8_t*)((uint8_t*)((t133 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t140;
      // b163 @0x10000a20
      t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t144 + t88)))) = t134;
      // b174 @0x10000ad0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t133 + 0x2;
      // b185 @0x10000b80
      // b195 @0x10000c20
      (*(uint8_t*)((uint8_t*)((t144 + 0x1)))) = t140;
      // b206 @0x10000cd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88 | (t144 + 0x2);
      t0 = t140;
    } else {
      // b130 @0x10000810
    }
    // b143 @0x100008e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t97 & 0x1;
    // b153 @0x10000980
    if ((t97 & 0x1) != 0x0) {
      // b164 @0x10000a30
      // b175 @0x10000ae0
      t5 = 0xe;
      goto L_0x10000b90;
    } else {
      // b165 @0x10000a40
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
      t1 = 0xd6;
      t2 = 0x1c;
      t3 = 0x1a;
      t4 = 0x1;
      t5 = 0x292;
      goto L_0x10000af0;
    }
  }
  goto L_0x100000a0;
}
