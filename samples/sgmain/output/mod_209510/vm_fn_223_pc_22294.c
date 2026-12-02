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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t106, t107, t108, t109, t111, t114, t117;
  uint64_t t119, t121, t123, t126, t129, t131, t133, t134, t136, t139, t143, t145;
  uint64_t t147, t148, t151, t154, t159, t160, t161, t162, t163, t164, t165, t166;
  uint64_t t167, t168, t169, t170, t171, t172, t173, t174, t175, t178, t180, t184;
  uint64_t t185, t188, t193, t195, t197, t204, t209, t213, t215, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse17, _cse16, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62;
  uint64_t _cse63, _cse64, _cse65, _cse66;
  uint8_t t27, t43, t44, t45, t105, t120, t125, t127, t128, t135, t137, t138;
  uint8_t t140, t141, t142, t144, t149, t150, t152, t153, t156, t157, t158, t176;
  uint8_t t177, t181, t182, t183, t186, t187, t191, t192, t196, t198, t199, t203;
  uint8_t t205, t208, t210, t212, t214;
  uint32_t t110, t112, t113, t115, t116, t118, t122, t124, t130, t132, t146, t155;
  uint32_t t179, t189, t190, t194, t200, t201, t202, t206, t207, t211;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0x4c0;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x8)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x18)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x28)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x38)))) = t15;
  _cse1 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x48)))) = t16;
  _cse3 = __entry_x25 + 0xd8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x58)))) = t17;
  _cse5 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x68)))) = t18;
  _cse7 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffb40);
  // b1 @0x10000000
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t24 | t25;
  // b2 @0x10000010
  // b3 @0x10000020
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if (t26 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t27 = (*(uint8_t*)((uint8_t*)((t26 + 0x5))));
  // b8 @0x10000070
  t43 = (*(uint8_t*)((uint8_t*)((t26 + 0x4))));
  // b9 @0x10000080
  // b10 @0x10000090
  t44 = (*(uint8_t*)((uint8_t*)((t26 + 0x7))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t44;
  // b11 @0x100000a0
  t45 = (*(uint8_t*)((uint8_t*)((t26 + 0x6))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t45;
  // b12 @0x100000b0
  // b13 @0x100000c0
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t46 - 0x404;
  // b14 @0x100000d0
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t45))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t27) << 0x8)) & 0xffffffff) | (uint64_t)(t43));
  // b16 @0x100000f0
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b17 @0x10000100
  _cse9 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t45))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t27) << 0x8)) & 0xffffffff) | (uint64_t)(t43));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint32_t)((_cse9 + t47)) / (uint32_t)(_cse9);
  // b18 @0x10000110
  _cse10 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t45))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t27) << 0x8)) & 0xffffffff) | (uint64_t)(t43));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (uint64_t)(((uint32_t)((_cse10 + t47)) / (uint32_t)(_cse10))) * _cse10;
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x0;
  // b20 @0x10000130
  _cse11 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t45))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t27) << 0x8)) & 0xffffffff) | (uint64_t)(t43));
  if (0x401 <= (uint32_t)(((uint64_t)(((uint32_t)((_cse11 + t47)) / (uint32_t)(_cse11))) * _cse11))) {
    // b21 @0x10000140
    // b23 @0x10000160
    _cse12 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t45))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t27) << 0x8)) & 0xffffffff) | (uint64_t)(t43));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (uint64_t)((uint32_t)(((uint64_t)(((uint32_t)((_cse12 + t47)) / (uint32_t)(_cse12))) * _cse12))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620572d0;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620572d0;
    t48 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x12, 0x0, 0x401, 0x18c870, 0x18eaa8);
    if (t48 == 0x0) {
      // b27 @0x100001a0
      _cse13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse13)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse13;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %380 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%378)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b28 @0x100001b0
    t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t48)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t48;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %388 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%386)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
    // b22 @0x10000150
    // b24 @0x10000170
    _cse14 = t24 | t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = _cse14 | t24;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24 | _cse14;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24 | t47;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t24 | (t46 - 0x404);
    // b26 @0x10000190
    _cse15 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t45))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t27) << 0x8)) & 0xffffffff) | (uint64_t)(t43));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24 | ((uint64_t)(((uint32_t)((_cse15 + t47)) / (uint32_t)(_cse15))) * _cse15);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62057330;
    // b29 @0x100001c0
    _cse17 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t45))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t27) << 0x8)) & 0xffffffff) | (uint64_t)(t43));
    _cse16 = t24 | _cse17;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse16;
    t51 = sub_16e220(__entry_x27, 0x0, _cse16, t24, _cse16, t24 | (t24 | t25), (uint64_t)(((uint32_t)((_cse17 + t47)) / (uint32_t)(_cse17))) * _cse17, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62057330;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052870;
    // b30 @0x100001d0
    _cse18 = __entry_x25 + 0x70;
    t52 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t52 - 0xb0;
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x8)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x18)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x28)))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t52 + 0x38)))) = t56;
    _cse19 = __entry_x25 + 0xc8;
    t57 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t52 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((t52 + 0x48)))) = t57;
    _cse21 = __entry_x25 + 0xd8;
    t58 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t52 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t52 + 0x58)))) = t58;
    _cse23 = __entry_x25 + 0xe8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t52 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t52 + 0x68)))) = t59;
    _cse25 = __entry_x25 + 0xf8;
    t60 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t52 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t52 + 0x78)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t63;
    (*(uint64_t*)((uint64_t*)(_cse26))) = t52;
    (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62057330;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t64 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b31 @0x100001e0
    t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65;
    // b32 @0x100001f0
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    if ((uint32_t)(t66) > 0x40) {
      goto L_0x10000210;
    }
    // b33 @0x10000200
    // b35 @0x10000220
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t67 != 0x0) {
      // b37 @0x10000240
      // b40 @0x10000270
      t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if ((uint32_t)(t82) != 0x0) {
        // b41 @0x10000280
        // b43 @0x100002a0
        t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (t83 != 0x0) {
          // b44 @0x100002b0
          // b46 @0x100002d0
          // b47 @0x100002e0
          // b48 @0x100002f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(((uint32_t)(t82) / (uint32_t)(t66))) * t66) - t82;
          // b49 @0x10000300
          _cse27 = t66 + (((uint64_t)(((uint32_t)(t82) / (uint32_t)(t66))) * t66) - t82);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse27;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = _cse27 + t82;
          // b50 @0x10000310
          if ((uint32_t)(((t66 + (((uint64_t)(((uint32_t)(t82) / (uint32_t)(t66))) * t66) - t82)) + t82)) <= (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))))) {
            // b51 @0x10000320
            // b53 @0x10000340
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)((uint32_t)(t82)) & 0xffffffff;
            // b54 @0x10000350
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t65 | t83;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65 | t67;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t65 | ((uint64_t)((uint32_t)(t82)) & 0xffffffff);
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620529b0;
            // b55 @0x10000360
            t84 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x19, t65 | t67, t65 | t83, 0x0, 0x1a);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620529b0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99d0;
            // b56 @0x10000370
            _cse28 = __entry_x25 + 0x70;
            t85 = (*(uint64_t*)((uint64_t*)(_cse28)));
            (*(uint64_t*)((uint64_t*)(_cse28))) = t85 - 0x80;
            t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t85))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t85 + 0x8)))) = t86;
            t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t85 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t85 + 0x18)))) = t87;
            t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t85 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t85 + 0x28)))) = t88;
            t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t85 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t85 + 0x38)))) = t89;
            _cse29 = __entry_x25 + 0xc8;
            t90 = (*(uint64_t*)((uint64_t*)(_cse29)));
            _cse30 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t85 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
            (*(uint64_t*)((uint64_t*)((t85 + 0x48)))) = t90;
            _cse31 = __entry_x25 + 0xd8;
            t91 = (*(uint64_t*)((uint64_t*)(_cse31)));
            _cse32 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t85 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
            (*(uint64_t*)((uint64_t*)((t85 + 0x58)))) = t91;
            _cse33 = __entry_x25 + 0xe8;
            t92 = (*(uint64_t*)((uint64_t*)(_cse33)));
            _cse34 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t85 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
            (*(uint64_t*)((uint64_t*)((t85 + 0x68)))) = t92;
            _cse35 = __entry_x25 + 0xf8;
            t93 = (*(uint64_t*)((uint64_t*)(_cse35)));
            _cse36 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t85 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
            (*(uint64_t*)((uint64_t*)((t85 + 0x78)))) = t93;
            t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse29))) = t94;
            t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse31))) = t95;
            t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse33))) = t96;
            (*(uint64_t*)((uint64_t*)(_cse36))) = t85;
            (*(uint64_t*)((uint64_t*)(_cse35))) = 0x620529b0;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t97 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
            // b57 @0x10000380
            t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98 | t99;
            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
              // b58 @0x10000390
              // b60 @0x100003b0
              t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              // b62 @0x100003d0
              if ((t100 & 0x3) != 0x0) {
                // b64 @0x100003f0
                // b68 @0x10000430
                goto L_0x10000460;
              }
              // b65 @0x10000400
              t5 = 0xf;
              goto L_0x100003c0;
            }
            // b59 @0x100003a0
            t5 = 0x13;
L_0x100003c0:
            // b61 @0x100003c0
            t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
            // b63 @0x100003e0
            if ((t101 & 0x3) != 0x0) {
              // b67 @0x10000420
              // b70 @0x10000450
              t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              if (0x20 <= t103) {
                // b74 @0x10000490
                // b79 @0x100004e0
                if ((t101 & 0x3) == 0x3) {
                  // b85 @0x10000540
                  // b92 @0x100005b0
                  t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                  t115 = (*(uint32_t*)((uint32_t*)((t114 + t98))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t115;
                  // b101 @0x10000640
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t101 + 0x1;
                  // b110 @0x100006d0
                  (*(uint8_t*)((uint8_t*)((t101 + t98)))) = (uint8_t)(t115);
                  // b121 @0x10000780
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t103 - 0x1;
                  // b133 @0x10000840
                  // b144 @0x100008f0
                  // b156 @0x100009b0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t114 + 0x10;
                  goto L_0x10000a80;
                }
                // b84 @0x10000530
                // b91 @0x100005a0
                if ((t101 & 0x3) != 0x2) {
                  // b99 @0x10000620
                  // b108 @0x100006b0
                  if ((t101 & 0x3) == 0x1) {
                    // b118 @0x10000750
                    // b131 @0x10000820
                    t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                    t132 = (*(uint32_t*)((uint32_t*)((t131 + t98))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t132;
                    // b142 @0x100008d0
                    t137 = (*(uint8_t*)((uint8_t*)((t131 + 0x1))));
                    // b154 @0x10000990
                    t140 = (*(uint8_t*)((uint8_t*)((t131 + 0x2))));
                    // b167 @0x10000a60
                    (*(uint8_t*)((uint8_t*)((t101 + t98)))) = (uint8_t)(t132);
                    // b177 @0x10000b00
                    (*(uint8_t*)((uint8_t*)((t101 + 0x1)))) = t137;
                    // b189 @0x10000bc0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t101 + 0x3;
                    // b200 @0x10000c70
                    (*(uint8_t*)((uint8_t*)((t101 + 0x2)))) = t140;
                    // b210 @0x10000d10
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t103 - 0x3;
                    // b220 @0x10000db0
                    // b230 @0x10000e50
                    // b237 @0x10000ec0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131 + 0x10;
                    goto L_0x10000f30;
                  }
                  // b119 @0x10000760
                  goto L_0x100004f0;
                }
                // b100 @0x10000630
                // b109 @0x100006c0
                t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                t124 = (*(uint32_t*)((uint32_t*)((t123 + t98))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t124;
                // b120 @0x10000770
                t127 = (*(uint8_t*)((uint8_t*)((t123 + 0x1))));
                // b132 @0x10000830
                (*(uint8_t*)((uint8_t*)((t101 + t98)))) = (uint8_t)(t124);
                // b143 @0x100008e0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t101 + 0x2;
                // b155 @0x100009a0
                (*(uint8_t*)((uint8_t*)((t101 + 0x1)))) = t127;
                // b168 @0x10000a70
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t103 - 0x2;
                // b178 @0x10000b10
                // b190 @0x10000bd0
                // b201 @0x10000c80
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t123 + 0x10;
                goto L_0x10000d20;
              }
              // b75 @0x100004a0
L_0x100004f0:
              // b80 @0x100004f0
              t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              goto L_0x10000550;
            }
            // b66 @0x10000410
            // b69 @0x10000440
            t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t98 | t102;
            if (0x10 > t102) {
              // b73 @0x10000480
              t5 = 0x10;
L_0x100004d0:
              // b78 @0x100004d0
              t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
              goto L_0x10000520;
            }
            // b72 @0x10000470
            // b77 @0x100004c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t102 - 0x10;
            goto L_0x10000510;
          }
          // b52 @0x10000330
          t0 = t66;
          t1 = 0x1c;
          t2 = t66 + (((uint64_t)(((uint32_t)(t82) / (uint32_t)(t66))) * t66) - t82);
          t3 = 0x1c;
          t4 = 0x221;
          goto L_0x10000230;
        }
        // b45 @0x100002c0
        t0 = 0x292;
        t1 = 0x12;
        t2 = 0x0;
        t3 = 0x1a;
        t4 = 0x173;
        goto L_0x10000230;
      }
      // b42 @0x10000290
      t0 = 0x221;
      t1 = 0x14;
      t2 = 0x0;
      t3 = 0x179d00;
      t4 = 0x173;
      goto L_0x10000230;
    }
    // b38 @0x10000250
    t0 = 0x292;
    t1 = 0x16;
    t2 = t65;
    t3 = 0x18;
    t4 = 0x179b24;
    goto L_0x10000230;
L_0x10000040:
    // b5 @0x10000040
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62057a70;
    // b7 @0x10000060
    _cse37 = __entry_x25 + 0xf0;
    t28 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xc8;
    t29 = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29;
    _cse39 = __entry_x25 + 0xd8;
    t30 = (*(uint64_t*)((uint64_t*)(_cse39)));
    _cse40 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t30;
    _cse41 = __entry_x25 + 0xe8;
    t31 = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t26;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t31;
    _cse42 = __entry_x25 + 0xf8;
    t32 = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t32;
    t33 = (*(uint64_t*)((uint64_t*)((t28 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t28)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t33;
    t34 = (*(uint64_t*)((uint64_t*)((t28 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)((t28 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t28 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t28 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t28 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t28 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((t28 + 0x68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((t28 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t28 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = t40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t28;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t41 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x8e, t24, 0x1c, t25, 0x179d00);
    _cse43 = t32 + 0x10;
    t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse43)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse43;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %192 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%190)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
    // b34 @0x10000210
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x179d00;
    t2 = 0x221;
    t3 = 0x0;
    t4 = 0x179b24;
L_0x10000230:
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052a20;
    // b39 @0x10000260
    _cse44 = __entry_x25 + 0xf0;
    t68 = (*(uint64_t*)((uint64_t*)(_cse44)));
    _cse45 = __entry_x25 + 0xc8;
    t69 = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t65;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t69;
    _cse46 = __entry_x25 + 0xd8;
    t70 = (*(uint64_t*)((uint64_t*)(_cse46)));
    _cse47 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t70;
    _cse48 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t65;
    _cse49 = __entry_x25 + 0xf8;
    t71 = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t68)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((t68 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((t68 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t74;
    t75 = (*(uint64_t*)((uint64_t*)((t68 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t75;
    t76 = (*(uint64_t*)((uint64_t*)((t68 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = t76;
    t77 = (*(uint64_t*)((uint64_t*)((t68 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t68 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((t68 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t68 + 0x60))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((t68 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t68 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse49))) = t79;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t68;
    t80 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t65, t4);
    _cse50 = t71 + 0x10;
    t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %602 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%600)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000460:
      // b71 @0x10000460
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t105 = (*(uint8_t*)((uint8_t*)((t104 + t98))));
      // b76 @0x100004b0
      t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t98 | t106;
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104 + 0x1;
      // b87 @0x10000560
      t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t111 + t98)))) = t105;
      // b95 @0x100005e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t111 + 0x1;
      // b104 @0x10000670
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t106 - 0x1;
      // b113 @0x10000700
      if ((t98 | t106) != 0x1) {
        // b125 @0x100007c0
        // b137 @0x10000880
        // b148 @0x10000930
        if (((t104 + 0x1) & 0x3) == 0x0) {
          // b161 @0x10000a00
          t5 = 0xe0;
          goto L_0x100003c0;
        } else {
          // b162 @0x10000a10
          continue;
        }
      } else {
        // b126 @0x100007d0
        t5 = 0xe0;
        goto L_0x100003c0;
      }
    }
    while (true) {
L_0x10000a80:
      // b169 @0x10000a80
      t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t146 = (*(uint32_t*)((uint32_t*)((t145 - 0xc))));
      // b179 @0x10000b20
      t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b191 @0x10000be0
      t155 = (*(uint32_t*)((uint32_t*)((t145 - 0x8))));
      // b202 @0x10000c90
      // b212 @0x10000d30
      t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t180 + t98)))) = (uint32_t)((((uint64_t)((t146 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t151) >> 0x8)) & 0xffffffff)));
      // b222 @0x10000dd0
      // b232 @0x10000e70
      t190 = (*(uint32_t*)((uint32_t*)((t145 - 0x4))));
      // b239 @0x10000ee0
      // b246 @0x10000f50
      (*(uint32_t*)((uint32_t*)((t180 + 0x4)))) = (uint32_t)((((uint64_t)((t155 << 0x18)) & 0xffffffff) | ((uint64_t)((t146 >> 0x8)) & 0xffffffff)));
      // b253 @0x10000fc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t190 << 0x18)) & 0xffffffff;
      // b260 @0x10001030
      t202 = (*(uint32_t*)((uint32_t*)((t145 + t98))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t202;
      // b266 @0x10001090
      // b271 @0x100010e0
      (*(uint32_t*)((uint32_t*)((t180 + 0x8)))) = (uint32_t)((((uint64_t)((t190 << 0x18)) & 0xffffffff) | ((uint64_t)((t155 >> 0x8)) & 0xffffffff)));
      // b276 @0x10001130
      _cse51 = (uint64_t)((t202 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse51;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse51 | ((uint64_t)((t190 >> 0x8)) & 0xffffffff);
      // b281 @0x10001180
      (*(uint32_t*)((uint32_t*)((t180 + 0xc)))) = (uint32_t)((((uint64_t)((t202 << 0x18)) & 0xffffffff) | ((uint64_t)((t190 >> 0x8)) & 0xffffffff)));
      // b286 @0x100011d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t180 + 0x10;
      // b290 @0x10001210
      _cse52 = __entry_x25 + 0xe8;
      t209 = (*(uint64_t*)((uint64_t*)(_cse52)));
      (*(uint64_t*)((uint64_t*)(_cse52))) = t209 - 0x10;
      // b294 @0x10001250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t145 + 0x10;
      // b298 @0x10001290
      if ((t209 - 0x10) <= 0x12) {
        // b302 @0x100012d0
        // b307 @0x10001320
        // b311 @0x10001360
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t103 - ((t103 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b315 @0x100013a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t145 + 0x1;
        // b320 @0x100013f0
L_0x10001430:
        // b324 @0x10001430
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t5 = 0x17d424;
        goto L_0x100004f0;
      } else {
        // b303 @0x100012e0
        continue;
      }
    }
    while (true) {
L_0x10000d20:
      // b211 @0x10000d20
      t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t179 = (*(uint32_t*)((uint32_t*)((t178 - 0xc))));
      // b221 @0x10000dc0
      t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b231 @0x10000e60
      t189 = (*(uint32_t*)((uint32_t*)((t178 - 0x8))));
      // b238 @0x10000ed0
      // b245 @0x10000f40
      t195 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t195 + t98)))) = (uint32_t)((((uint64_t)((t179 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t185) >> 0x10)) & 0xffffffff)));
      // b252 @0x10000fb0
      // b259 @0x10001020
      t201 = (*(uint32_t*)((uint32_t*)((t178 - 0x4))));
      // b265 @0x10001080
      // b270 @0x100010d0
      (*(uint32_t*)((uint32_t*)((t195 + 0x4)))) = (uint32_t)((((uint64_t)((t189 << 0x10)) & 0xffffffff) | ((uint64_t)((t179 >> 0x10)) & 0xffffffff)));
      // b275 @0x10001120
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t201 << 0x10)) & 0xffffffff;
      // b280 @0x10001170
      t207 = (*(uint32_t*)((uint32_t*)((t178 + t98))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t207;
      // b285 @0x100011c0
      // b289 @0x10001200
      (*(uint32_t*)((uint32_t*)((t195 + 0x8)))) = (uint32_t)((((uint64_t)((t201 << 0x10)) & 0xffffffff) | ((uint64_t)((t189 >> 0x10)) & 0xffffffff)));
      // b293 @0x10001240
      _cse53 = (uint64_t)((t207 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse53;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse53 | ((uint64_t)((t201 >> 0x10)) & 0xffffffff);
      // b297 @0x10001280
      (*(uint32_t*)((uint32_t*)((t195 + 0xc)))) = (uint32_t)((((uint64_t)((t207 << 0x10)) & 0xffffffff) | ((uint64_t)((t201 >> 0x10)) & 0xffffffff)));
      // b301 @0x100012c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t195 + 0x10;
      // b306 @0x10001310
      _cse54 = __entry_x25 + 0xe8;
      t213 = (*(uint64_t*)((uint64_t*)(_cse54)));
      (*(uint64_t*)((uint64_t*)(_cse54))) = t213 - 0x10;
      // b310 @0x10001350
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t178 + 0x10;
      // b314 @0x10001390
      if ((t213 - 0x10) <= 0x11) {
        // b318 @0x100013d0
        // b323 @0x10001420
        // b327 @0x10001460
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t103 - ((t103 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b330 @0x10001490
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t178 + 0x2;
        goto L_0x10001430;
      } else {
        // b319 @0x100013e0
        continue;
      }
    }
    while (true) {
L_0x10000f30:
      // b244 @0x10000f30
      t193 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t194 = (*(uint32_t*)((uint32_t*)((t193 - 0xc))));
      // b251 @0x10000fa0
      t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b258 @0x10001010
      t200 = (*(uint32_t*)((uint32_t*)((t193 - 0x8))));
      // b264 @0x10001070
      // b269 @0x100010c0
      t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t204 + t98)))) = (uint32_t)((((uint64_t)((t194 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t197) >> 0x18)) & 0xffffffff)));
      // b274 @0x10001110
      // b279 @0x10001160
      t206 = (*(uint32_t*)((uint32_t*)((t193 - 0x4))));
      // b284 @0x100011b0
      // b288 @0x100011f0
      (*(uint32_t*)((uint32_t*)((t204 + 0x4)))) = (uint32_t)((((uint64_t)((t200 << 0x8)) & 0xffffffff) | ((uint64_t)((t194 >> 0x18)) & 0xffffffff)));
      // b292 @0x10001230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t206 << 0x8)) & 0xffffffff;
      // b296 @0x10001270
      t211 = (*(uint32_t*)((uint32_t*)((t193 + t98))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t211;
      // b300 @0x100012b0
      // b305 @0x10001300
      (*(uint32_t*)((uint32_t*)((t204 + 0x8)))) = (uint32_t)((((uint64_t)((t206 << 0x8)) & 0xffffffff) | ((uint64_t)((t200 >> 0x18)) & 0xffffffff)));
      // b309 @0x10001340
      _cse55 = (uint64_t)((t211 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse55;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse55 | ((uint64_t)((t206 >> 0x18)) & 0xffffffff);
      // b313 @0x10001380
      (*(uint32_t*)((uint32_t*)((t204 + 0xc)))) = (uint32_t)((((uint64_t)((t211 << 0x8)) & 0xffffffff) | ((uint64_t)((t206 >> 0x18)) & 0xffffffff)));
      // b317 @0x100013c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t204 + 0x10;
      // b322 @0x10001410
      _cse56 = __entry_x25 + 0xe8;
      t215 = (*(uint64_t*)((uint64_t*)(_cse56)));
      (*(uint64_t*)((uint64_t*)(_cse56))) = t215 - 0x10;
      // b326 @0x10001450
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t193 + 0x10;
      // b329 @0x10001480
      if ((t215 - 0x10) <= 0x10) {
        // b331 @0x100014a0
        // b333 @0x100014c0
        // b334 @0x100014d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t103 - ((t103 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b335 @0x100014e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t193 + 0x3;
        // b336 @0x100014f0
        goto L_0x10001430;
      } else {
        // b332 @0x100014b0
        continue;
      }
    }
L_0x10000550:
    // b86 @0x10000550
    if ((t108 & 0x10) != 0x0) {
      // b93 @0x100005c0
      // b102 @0x10000650
      t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t120 = (*(uint8_t*)((uint8_t*)((t119 + t98))));
      // b111 @0x100006e0
      t125 = (*(uint8_t*)((uint8_t*)((t119 + 0x1))));
      // b122 @0x10000790
      t128 = (*(uint8_t*)((uint8_t*)((t119 + 0x2))));
      // b134 @0x10000850
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t133 + t98)))) = t120;
      // b145 @0x10000900
      (*(uint8_t*)((uint8_t*)((t133 + 0x1)))) = t125;
      // b157 @0x100009c0
      t141 = (*(uint8_t*)((uint8_t*)((t119 + 0x3))));
      // b170 @0x10000a90
      (*(uint8_t*)((uint8_t*)((t133 + 0x2)))) = t128;
      // b180 @0x10000b30
      t152 = (*(uint8_t*)((uint8_t*)((t119 + 0x4))));
      // b192 @0x10000bf0
      t156 = (*(uint8_t*)((uint8_t*)((t119 + 0x5))));
      // b203 @0x10000ca0
      (*(uint8_t*)((uint8_t*)((t133 + 0x3)))) = t141;
      // b213 @0x10000d40
      t181 = (*(uint8_t*)((uint8_t*)((t119 + 0x6))));
      // b223 @0x10000de0
      (*(uint8_t*)((uint8_t*)((t133 + 0x4)))) = t152;
      (*(uint8_t*)((uint8_t*)((t133 + 0x5)))) = t156;
      // b233 @0x10000e80
      t191 = (*(uint8_t*)((uint8_t*)((t119 + 0x7))));
      // b240 @0x10000ef0
      (*(uint8_t*)((uint8_t*)((t133 + 0x6)))) = t181;
      // b247 @0x10000f60
      t196 = (*(uint8_t*)((uint8_t*)((t119 + 0x8))));
      // b254 @0x10000fd0
      t198 = (*(uint8_t*)((uint8_t*)((t119 + 0x9))));
      // b261 @0x10001040
      (*(uint8_t*)((uint8_t*)((t133 + 0x7)))) = t191;
      // b267 @0x100010a0
      t203 = (*(uint8_t*)((uint8_t*)((t119 + 0xa))));
      // b272 @0x100010f0
      (*(uint8_t*)((uint8_t*)((t133 + 0x8)))) = t196;
      (*(uint8_t*)((uint8_t*)((t133 + 0x9)))) = t198;
      // b277 @0x10001140
      t205 = (*(uint8_t*)((uint8_t*)((t119 + 0xb))));
      // b282 @0x10001190
      (*(uint8_t*)((uint8_t*)((t133 + 0xa)))) = t203;
      // b287 @0x100011e0
      t208 = (*(uint8_t*)((uint8_t*)((t119 + 0xc))));
      // b291 @0x10001220
      t210 = (*(uint8_t*)((uint8_t*)((t119 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t210;
      // b295 @0x10001260
      (*(uint8_t*)((uint8_t*)((t133 + 0xb)))) = t205;
      // b299 @0x100012a0
      t212 = (*(uint8_t*)((uint8_t*)((t119 + 0xe))));
      // b304 @0x100012f0
      (*(uint8_t*)((uint8_t*)((t133 + 0xc)))) = t208;
      (*(uint8_t*)((uint8_t*)((t133 + 0xd)))) = t210;
      // b308 @0x10001330
      t214 = (*(uint8_t*)((uint8_t*)((t119 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t214;
      // b312 @0x10001370
      (*(uint8_t*)((uint8_t*)((t133 + 0xe)))) = t212;
      // b316 @0x100013b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t119 + 0x10;
      // b321 @0x10001400
      // b325 @0x10001440
      (*(uint8_t*)((uint8_t*)((t133 + 0xf)))) = t214;
      // b328 @0x10001470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98 | (t133 + 0x10);
      t5 = t214;
    } else {
      // b94 @0x100005d0
    }
    // b103 @0x10000660
    // b112 @0x100006f0
    if ((t108 & 0x8) != 0x0) {
      // b123 @0x100007a0
      // b135 @0x10000860
      t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t135 = (*(uint8_t*)((uint8_t*)((t134 + t98))));
      // b146 @0x10000910
      t138 = (*(uint8_t*)((uint8_t*)((t134 + 0x1))));
      // b158 @0x100009d0
      t142 = (*(uint8_t*)((uint8_t*)((t134 + 0x2))));
      // b171 @0x10000aa0
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t147 + t98)))) = t135;
      // b181 @0x10000b40
      (*(uint8_t*)((uint8_t*)((t147 + 0x1)))) = t138;
      // b193 @0x10000c00
      t157 = (*(uint8_t*)((uint8_t*)((t134 + 0x3))));
      // b204 @0x10000cb0
      (*(uint8_t*)((uint8_t*)((t147 + 0x2)))) = t142;
      // b214 @0x10000d50
      t182 = (*(uint8_t*)((uint8_t*)((t134 + 0x4))));
      // b224 @0x10000df0
      t186 = (*(uint8_t*)((uint8_t*)((t134 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t186;
      // b234 @0x10000e90
      (*(uint8_t*)((uint8_t*)((t147 + 0x3)))) = t157;
      // b241 @0x10000f00
      t192 = (*(uint8_t*)((uint8_t*)((t134 + 0x6))));
      // b248 @0x10000f70
      (*(uint8_t*)((uint8_t*)((t147 + 0x4)))) = t182;
      (*(uint8_t*)((uint8_t*)((t147 + 0x5)))) = t186;
      // b255 @0x10000fe0
      t199 = (*(uint8_t*)((uint8_t*)((t134 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t199;
      // b262 @0x10001050
      (*(uint8_t*)((uint8_t*)((t147 + 0x6)))) = t192;
      // b268 @0x100010b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t134 + 0x8;
      // b273 @0x10001100
      // b278 @0x10001150
      (*(uint8_t*)((uint8_t*)((t147 + 0x7)))) = t199;
      // b283 @0x100011a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98 | (t147 + 0x8);
      t5 = t199;
    } else {
      // b124 @0x100007b0
    }
    // b136 @0x10000870
    // b147 @0x10000920
    if ((t108 & 0x4) != 0x0) {
      // b159 @0x100009e0
      // b172 @0x10000ab0
      t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t149 = (*(uint8_t*)((uint8_t*)((t148 + t98))));
      // b182 @0x10000b50
      t153 = (*(uint8_t*)((uint8_t*)((t148 + 0x1))));
      // b194 @0x10000c10
      t158 = (*(uint8_t*)((uint8_t*)((t148 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t158;
      // b205 @0x10000cc0
      t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t174 + t98)))) = t149;
      // b215 @0x10000d60
      (*(uint8_t*)((uint8_t*)((t174 + 0x1)))) = t153;
      // b225 @0x10000e00
      t187 = (*(uint8_t*)((uint8_t*)((t148 + 0x3))));
      // b235 @0x10000ea0
      (*(uint8_t*)((uint8_t*)((t174 + 0x2)))) = t158;
      // b242 @0x10000f10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t148 + 0x4;
      // b249 @0x10000f80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t174 + 0x4;
      // b256 @0x10000ff0
      (*(uint8_t*)((uint8_t*)((t174 + 0x3)))) = t187;
      // b263 @0x10001060
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98 | (t174 + 0x4);
      t5 = t187;
    } else {
      // b160 @0x100009f0
    }
    // b173 @0x10000ac0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t108 & 0x2;
    // b183 @0x10000b60
    if ((t108 & 0x2) != 0x0) {
      // b195 @0x10000c20
      // b206 @0x10000cd0
      t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t176 = (*(uint8_t*)((uint8_t*)((t175 + t98))));
      // b216 @0x10000d70
      t183 = (*(uint8_t*)((uint8_t*)((t175 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t183;
      // b226 @0x10000e10
      t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t188 + t98)))) = t176;
      // b236 @0x10000eb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t175 + 0x2;
      // b243 @0x10000f20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t188 + 0x2;
      // b250 @0x10000f90
      (*(uint8_t*)((uint8_t*)((t188 + 0x1)))) = t183;
      // b257 @0x10001000
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98 | (t188 + 0x2);
      t5 = t183;
    } else {
      // b196 @0x10000c30
    }
    // b207 @0x10000ce0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t108 & 0x1;
    // b217 @0x10000d80
    if ((t108 & 0x1) != 0x0) {
      // b227 @0x10000e20
      t10 = 0x1e5;
L_0x10000d00:
      // b209 @0x10000d00
      _cse57 = __entry_x25 + 0xc8;
      t177 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse57))) + t98))));
      (*(uint64_t*)((uint64_t*)(_cse57))) = t177;
      // b219 @0x10000da0
      t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t184 + t98)))) = t177;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
      t5 = 0xc8;
      t6 = t184;
      t7 = 0x19;
      t8 = 0x273;
      t9 = 0x1b;
      goto L_0x10000c60;
    }
    // b228 @0x10000e30
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
    t6 = 0x4;
    t7 = 0x1a;
    t8 = 0x1a;
    t9 = 0x1;
    t10 = 0x292;
L_0x10000c60:
    // b199 @0x10000c60
    _cse58 = __entry_x25 + 0xf0;
    t159 = (*(uint64_t*)((uint64_t*)(_cse58)));
    _cse59 = __entry_x25 + 0xc8;
    t160 = (*(uint64_t*)((uint64_t*)(_cse59)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t99;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t160;
    _cse60 = __entry_x25 + 0xd8;
    t161 = (*(uint64_t*)((uint64_t*)(_cse60)));
    _cse61 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t161;
    _cse62 = __entry_x25 + 0xe8;
    t162 = (*(uint64_t*)((uint64_t*)(_cse62)));
    _cse63 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t162;
    _cse64 = __entry_x25 + 0xf8;
    t163 = (*(uint64_t*)((uint64_t*)(_cse64)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t163;
    t164 = (*(uint64_t*)((uint64_t*)((t159 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t159)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t164;
    t165 = (*(uint64_t*)((uint64_t*)((t159 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t159 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t165;
    t166 = (*(uint64_t*)((uint64_t*)((t159 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t159 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t166;
    t167 = (*(uint64_t*)((uint64_t*)((t159 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t159 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t167;
    t168 = (*(uint64_t*)((uint64_t*)((t159 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t159 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse59))) = t168;
    t169 = (*(uint64_t*)((uint64_t*)((t159 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t159 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse60))) = t169;
    t170 = (*(uint64_t*)((uint64_t*)((t159 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t159 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse62))) = t170;
    t171 = (*(uint64_t*)((uint64_t*)((t159 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t159 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse64))) = t171;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t159;
    t172 = sub_16e25c(__entry_x27, t5, 0x0, t6, t7, t8, t9, t10);
    _cse65 = t163 + 0x10;
    t173 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1699 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1697)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000510:
      // b82 @0x10000510
      t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t110 = (*(uint32_t*)((uint32_t*)((t109 + t98))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t110;
      // b88 @0x10000570
      t112 = (*(uint32_t*)((uint32_t*)((t109 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t112;
      t113 = (*(uint32_t*)((uint32_t*)((t109 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t113;
      // b96 @0x100005f0
      t116 = (*(uint32_t*)((uint32_t*)((t109 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t116;
      // b105 @0x10000680
      t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t121 + t98)))) = t110;
      // b114 @0x10000710
      (*(uint32_t*)((uint32_t*)((t121 + 0x4)))) = t112;
      (*(uint32_t*)((uint32_t*)((t121 + 0x8)))) = t113;
      // b127 @0x100007e0
      (*(uint32_t*)((uint32_t*)((t121 + 0xc)))) = t116;
      // b138 @0x10000890
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t109 + 0x10;
      // b149 @0x10000940
      _cse66 = __entry_x25 + 0xd0;
      t139 = (*(uint64_t*)((uint64_t*)(_cse66)));
      (*(uint64_t*)((uint64_t*)(_cse66))) = t139 - 0x10;
      // b163 @0x10000a20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t121 + 0x10;
      // b174 @0x10000ad0
      if ((t139 - 0x10) <= 0xf) {
        // b184 @0x10000b70
        t5 = 0x17d424;
        goto L_0x100004d0;
      } else {
        // b185 @0x10000b80
        continue;
      }
    }
L_0x10000520:
    // b83 @0x10000520
    if ((t107 & 0x8) != 0x0) {
      // b89 @0x10000580
      // b97 @0x10000600
      t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t118 = (*(uint32_t*)((uint32_t*)((t117 + t98))));
      // b106 @0x10000690
      t122 = (*(uint32_t*)((uint32_t*)((t117 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t122;
      // b115 @0x10000720
      t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t126 + t98)))) = t118;
      // b128 @0x100007f0
      (*(uint32_t*)((uint32_t*)((t126 + 0x4)))) = t122;
      // b139 @0x100008a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t126 + 0x8;
      // b150 @0x10000950
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t117 + 0x8;
      t5 = 0x17d424;
    } else {
      // b90 @0x10000590
    }
    // b98 @0x10000610
    // b107 @0x100006a0
    if ((t107 & 0x4) != 0x0) {
      // b116 @0x10000730
      // b129 @0x10000800
      t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t130 = (*(uint32_t*)((uint32_t*)((t129 + t98))));
      // b140 @0x100008b0
      t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t136 + t98)))) = t130;
      // b151 @0x10000960
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t136 + 0x4;
      // b164 @0x10000a30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t129 + 0x4;
      t5 = t130;
    } else {
      // b117 @0x10000740
    }
    // b130 @0x10000810
    // b141 @0x100008c0
    if ((t107 & 0x2) != 0x0) {
      // b152 @0x10000970
      // b165 @0x10000a40
      t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t144 = (*(uint8_t*)((uint8_t*)((t143 + t98))));
      // b175 @0x10000ae0
      t150 = (*(uint8_t*)((uint8_t*)((t143 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t150;
      // b186 @0x10000b90
      t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t154 + t98)))) = t144;
      // b197 @0x10000c40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t143 + 0x2;
      // b208 @0x10000cf0
      // b218 @0x10000d90
      (*(uint8_t*)((uint8_t*)((t154 + 0x1)))) = t150;
      // b229 @0x10000e40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98 | (t154 + 0x2);
      t5 = t150;
    } else {
      // b153 @0x10000980
    }
    // b166 @0x10000a50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t107 & 0x1;
    // b176 @0x10000af0
    if ((t107 & 0x1) != 0x0) {
      // b187 @0x10000ba0
      // b198 @0x10000c50
      t10 = 0xe;
      goto L_0x10000d00;
    } else {
      // b188 @0x10000bb0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
      t6 = 0xd6;
      t7 = 0x1c;
      t8 = 0x1a;
      t9 = 0x1;
      t10 = 0x292;
      goto L_0x10000c60;
    }
  }
  goto L_0x10000150;
}
