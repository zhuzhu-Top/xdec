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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t49;
  uint64_t t51, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t112;
  uint64_t t113, t114, t115, t117, t120, t123, t125, t127, t129, t132, t135, t137;
  uint64_t t139, t140, t142, t145, t149, t151, t153, t154, t157, t160, t165, t166;
  uint64_t t167, t168, t169, t170, t171, t172, t173, t174, t175, t176, t177, t178;
  uint64_t t179, t180, t181, t184, t186, t190, t191, t194, t199, t201, t203, t210;
  uint64_t t215, t219, t221, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse12, _cse11, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint64_t _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56;
  uint64_t _cse57, _cse58, _cse59, _cse60, _cse61, _cse62;
  uint32_t t31, t48, t50, t52, t116, t118, t119, t121, t122, t124, t128, t130;
  uint32_t t136, t138, t152, t161, t185, t195, t196, t200, t206, t207, t208, t212;
  uint32_t t213, t217;
  uint8_t t111, t126, t131, t133, t134, t141, t143, t144, t146, t147, t148, t150;
  uint8_t t155, t156, t158, t159, t162, t163, t164, t182, t183, t187, t188, t189;
  uint8_t t192, t193, t197, t198, t202, t204, t205, t209, t211, t214, t216, t218;
  uint8_t t220;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t16 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t16 - 0x720;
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
  t28 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffff8e0);
  // b1 @0x10000000
  t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t29;
  // b2 @0x10000010
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t30 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t31 = (*(uint32_t*)((uint32_t*)((t30 + t29))));
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t31) - 0x10;
  // b9 @0x10000080
  if ((uint32_t)(((uint64_t)(t31) - 0x10)) <= 0x2) {
    // b10 @0x10000090
    // b12 @0x100000b0
    t47 = (*(uint64_t*)((uint64_t*)((t30 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t47;
    if (t47 != 0x0) {
      // b13 @0x100000c0
      // b15 @0x100000e0
      t48 = (*(uint32_t*)((uint32_t*)((t30 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t48;
      // b16 @0x100000f0
      if (t48 != 0x0) {
        // b17 @0x10000100
        // b19 @0x10000120
        t49 = (*(uint64_t*)((uint64_t*)((t30 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49;
        if (t49 != 0x0) {
          // b20 @0x10000130
          // b22 @0x10000150
          t50 = (*(uint32_t*)((uint32_t*)((t30 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t50;
          // b23 @0x10000160
          if (t50 != 0x0) {
            // b24 @0x10000170
            // b26 @0x10000190
            t51 = (*(uint64_t*)((uint64_t*)((t30 + 0x38))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51;
            if (t51 != 0x0) {
              // b27 @0x100001a0
              // b29 @0x100001c0
              t52 = (*(uint32_t*)((uint32_t*)((t30 + 0x40))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t52;
              // b30 @0x100001d0
              // b31 @0x100001e0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((uint64_t)(t50) + 0x10) & 0xfffffff0;
              // b32 @0x100001f0
              if ((uint32_t)((((uint64_t)(t50) + 0x10) & 0xfffffff0)) <= t52) {
                // b33 @0x10000200
                // b35 @0x10000220
                t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t53 - 0x628;
                // b36 @0x10000230
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x0;
                // b37 @0x10000240
                if (0x401 <= (uint32_t)((((uint64_t)(t50) + 0x10) & 0xfffffff0))) {
                  // b38 @0x10000250
                  // b40 @0x10000270
                  _cse9 = (uint64_t)((uint32_t)((((uint64_t)(t50) + 0x10) & 0xfffffff0))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse9;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t29 | _cse9;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a8ba0;
                  // b42 @0x10000290
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a8ba0;
                  t54 = sub_161474(__entry_x28, __entry_x27, 0x2, t29 | ((uint64_t)((uint32_t)((((uint64_t)(t50) + 0x10) & 0xfffffff0))) & 0xffffffff), 0x0, t29, 0x1d, 0x1c);
                  if (t54 == 0x0) {
                    // b44 @0x100002b0
                    _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                    t55 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
                    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %403 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%401)), const:i64(0x3)), const:i64(0x63000000))");
                  }
                  // b45 @0x100002c0
                  t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t54)))) << 0x3) + 0x63000000))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t54;
                  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %411 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%409)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000260:
                  // b39 @0x10000260
                  // b41 @0x10000280
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x10;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t29 | t49;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29 | (uint64_t)(t50);
                  // b43 @0x100002a0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t29 | (t53 - 0x628);
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a8c80;
                  // b46 @0x100002d0
                  _cse12 = ((uint64_t)(t50) + 0x10) & 0xfffffff0;
                  _cse11 = t29 | _cse12;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse11;
                  t57 = sub_16e220(__entry_x27, 0x0, _cse11, t29, _cse11, 0x0, t53 - 0x628, 0x1d);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a8c80;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052870;
                  // b47 @0x100002e0
                  _cse13 = __entry_x25 + 0x70;
                  t58 = (*(uint64_t*)((uint64_t*)(_cse13)));
                  (*(uint64_t*)((uint64_t*)(_cse13))) = t58 - 0xb0;
                  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                  (*(uint64_t*)((uint64_t*)(t58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                  (*(uint64_t*)((uint64_t*)((t58 + 0x8)))) = t59;
                  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                  (*(uint64_t*)((uint64_t*)((t58 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                  (*(uint64_t*)((uint64_t*)((t58 + 0x18)))) = t60;
                  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                  (*(uint64_t*)((uint64_t*)((t58 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                  (*(uint64_t*)((uint64_t*)((t58 + 0x28)))) = t61;
                  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                  (*(uint64_t*)((uint64_t*)((t58 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                  (*(uint64_t*)((uint64_t*)((t58 + 0x38)))) = t62;
                  _cse14 = __entry_x25 + 0xc8;
                  t63 = (*(uint64_t*)((uint64_t*)(_cse14)));
                  _cse15 = __entry_x25 + 0xc0;
                  (*(uint64_t*)((uint64_t*)((t58 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
                  (*(uint64_t*)((uint64_t*)((t58 + 0x48)))) = t63;
                  _cse16 = __entry_x25 + 0xd8;
                  t64 = (*(uint64_t*)((uint64_t*)(_cse16)));
                  _cse17 = __entry_x25 + 0xd0;
                  (*(uint64_t*)((uint64_t*)((t58 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
                  (*(uint64_t*)((uint64_t*)((t58 + 0x58)))) = t64;
                  _cse18 = __entry_x25 + 0xe8;
                  t65 = (*(uint64_t*)((uint64_t*)(_cse18)));
                  _cse19 = __entry_x25 + 0xe0;
                  (*(uint64_t*)((uint64_t*)((t58 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
                  (*(uint64_t*)((uint64_t*)((t58 + 0x68)))) = t65;
                  _cse20 = __entry_x25 + 0xf8;
                  t66 = (*(uint64_t*)((uint64_t*)(_cse20)));
                  _cse21 = __entry_x25 + 0xf0;
                  (*(uint64_t*)((uint64_t*)((t58 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
                  (*(uint64_t*)((uint64_t*)((t58 + 0x78)))) = t66;
                  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                  (*(uint64_t*)((uint64_t*)(_cse14))) = t67;
                  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                  (*(uint64_t*)((uint64_t*)(_cse16))) = t68;
                  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                  (*(uint64_t*)((uint64_t*)(_cse18))) = t69;
                  (*(uint64_t*)((uint64_t*)(_cse21))) = t58;
                  (*(uint64_t*)((uint64_t*)(_cse20))) = 0x620a8c80;
                  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                  t70 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                  // b48 @0x100002f0
                  t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t71;
                  // b49 @0x10000300
                  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
                  if ((uint32_t)(t72) > 0x40) {
                    goto L_0x10000320;
                  }
                  // b50 @0x10000310
                  // b52 @0x10000330
                  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                  if (t73 != 0x0) {
                    // b54 @0x10000350
                    // b57 @0x10000380
                    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                    if ((uint32_t)(t88) != 0x0) {
                      // b58 @0x10000390
                      // b60 @0x100003b0
                      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                      if (t89 != 0x0) {
                        // b61 @0x100003c0
                        // b63 @0x100003e0
                        // b64 @0x100003f0
                        // b65 @0x10000400
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(((uint32_t)(t88) / (uint32_t)(t72))) * t72) - t88;
                        // b66 @0x10000410
                        _cse22 = t72 + (((uint64_t)(((uint32_t)(t88) / (uint32_t)(t72))) * t72) - t88);
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse22;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = _cse22 + t88;
                        // b67 @0x10000420
                        if ((uint32_t)(((t72 + (((uint64_t)(((uint32_t)(t88) / (uint32_t)(t72))) * t72) - t88)) + t88)) <= (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))))) {
                          // b68 @0x10000430
                          // b70 @0x10000450
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)((uint32_t)(t88)) & 0xffffffff;
                          // b71 @0x10000460
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t71 | t89;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t71 | t73;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t71 | ((uint64_t)((uint32_t)(t88)) & 0xffffffff);
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620529b0;
                          // b72 @0x10000470
                          t90 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x19, t71 | t73, t71 | t89, 0x0, 0x1a);
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620529b0;
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99d0;
                          // b73 @0x10000480
                          _cse23 = __entry_x25 + 0x70;
                          t91 = (*(uint64_t*)((uint64_t*)(_cse23)));
                          (*(uint64_t*)((uint64_t*)(_cse23))) = t91 - 0x80;
                          t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                          (*(uint64_t*)((uint64_t*)(t91))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                          (*(uint64_t*)((uint64_t*)((t91 + 0x8)))) = t92;
                          t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                          (*(uint64_t*)((uint64_t*)((t91 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                          (*(uint64_t*)((uint64_t*)((t91 + 0x18)))) = t93;
                          t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                          (*(uint64_t*)((uint64_t*)((t91 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                          (*(uint64_t*)((uint64_t*)((t91 + 0x28)))) = t94;
                          t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                          (*(uint64_t*)((uint64_t*)((t91 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                          (*(uint64_t*)((uint64_t*)((t91 + 0x38)))) = t95;
                          _cse24 = __entry_x25 + 0xc8;
                          t96 = (*(uint64_t*)((uint64_t*)(_cse24)));
                          _cse25 = __entry_x25 + 0xc0;
                          (*(uint64_t*)((uint64_t*)((t91 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
                          (*(uint64_t*)((uint64_t*)((t91 + 0x48)))) = t96;
                          _cse26 = __entry_x25 + 0xd8;
                          t97 = (*(uint64_t*)((uint64_t*)(_cse26)));
                          _cse27 = __entry_x25 + 0xd0;
                          (*(uint64_t*)((uint64_t*)((t91 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
                          (*(uint64_t*)((uint64_t*)((t91 + 0x58)))) = t97;
                          _cse28 = __entry_x25 + 0xe8;
                          t98 = (*(uint64_t*)((uint64_t*)(_cse28)));
                          _cse29 = __entry_x25 + 0xe0;
                          (*(uint64_t*)((uint64_t*)((t91 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
                          (*(uint64_t*)((uint64_t*)((t91 + 0x68)))) = t98;
                          _cse30 = __entry_x25 + 0xf8;
                          t99 = (*(uint64_t*)((uint64_t*)(_cse30)));
                          _cse31 = __entry_x25 + 0xf0;
                          (*(uint64_t*)((uint64_t*)((t91 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
                          (*(uint64_t*)((uint64_t*)((t91 + 0x78)))) = t99;
                          t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                          (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                          (*(uint64_t*)((uint64_t*)(_cse24))) = t100;
                          t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                          (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                          (*(uint64_t*)((uint64_t*)(_cse26))) = t101;
                          t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                          (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                          (*(uint64_t*)((uint64_t*)(_cse28))) = t102;
                          (*(uint64_t*)((uint64_t*)(_cse31))) = t91;
                          (*(uint64_t*)((uint64_t*)(_cse30))) = 0x620529b0;
                          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                          t103 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
                          // b74 @0x10000490
                          t104 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                          t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t104 | t105;
                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
                            // b75 @0x100004a0
                            // b77 @0x100004c0
                            t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                            // b79 @0x100004e0
                            if ((t106 & 0x3) != 0x0) {
                              // b81 @0x10000500
                              // b85 @0x10000540
                              goto L_0x10000570;
                            }
                            // b82 @0x10000510
                            t10 = 0xf;
                            goto L_0x100004d0;
                          }
                          // b76 @0x100004b0
                          t10 = 0x13;
L_0x100004d0:
                          // b78 @0x100004d0
                          t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                          // b80 @0x100004f0
                          if ((t107 & 0x3) != 0x0) {
                            // b84 @0x10000530
                            // b87 @0x10000560
                            t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                            if (0x20 <= t109) {
                              // b91 @0x100005a0
                              // b96 @0x100005f0
                              if ((t107 & 0x3) == 0x3) {
                                // b102 @0x10000650
                                // b109 @0x100006c0
                                t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                t121 = (*(uint32_t*)((uint32_t*)((t120 + t104))));
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t121;
                                // b118 @0x10000750
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t107 + 0x1;
                                // b127 @0x100007e0
                                (*(uint8_t*)((uint8_t*)((t107 + t104)))) = (uint8_t)(t121);
                                // b138 @0x10000890
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t109 - 0x1;
                                // b150 @0x10000950
                                // b161 @0x10000a00
                                // b173 @0x10000ac0
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t120 + 0x10;
                                goto L_0x10000b90;
                              }
                              // b101 @0x10000640
                              // b108 @0x100006b0
                              if ((t107 & 0x3) != 0x2) {
                                // b116 @0x10000730
                                // b125 @0x100007c0
                                if ((t107 & 0x3) == 0x1) {
                                  // b135 @0x10000860
                                  // b148 @0x10000930
                                  t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                  t138 = (*(uint32_t*)((uint32_t*)((t137 + t104))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t138;
                                  // b159 @0x100009e0
                                  t143 = (*(uint8_t*)((uint8_t*)((t137 + 0x1))));
                                  // b171 @0x10000aa0
                                  t146 = (*(uint8_t*)((uint8_t*)((t137 + 0x2))));
                                  // b184 @0x10000b70
                                  (*(uint8_t*)((uint8_t*)((t107 + t104)))) = (uint8_t)(t138);
                                  // b194 @0x10000c10
                                  (*(uint8_t*)((uint8_t*)((t107 + 0x1)))) = t143;
                                  // b206 @0x10000cd0
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t107 + 0x3;
                                  // b217 @0x10000d80
                                  (*(uint8_t*)((uint8_t*)((t107 + 0x2)))) = t146;
                                  // b227 @0x10000e20
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t109 - 0x3;
                                  // b237 @0x10000ec0
                                  // b247 @0x10000f60
                                  // b254 @0x10000fd0
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137 + 0x10;
                                  goto L_0x10001040;
                                }
                                // b136 @0x10000870
                                goto L_0x10000600;
                              }
                              // b117 @0x10000740
                              // b126 @0x100007d0
                              t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                              t130 = (*(uint32_t*)((uint32_t*)((t129 + t104))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t130;
                              // b137 @0x10000880
                              t133 = (*(uint8_t*)((uint8_t*)((t129 + 0x1))));
                              // b149 @0x10000940
                              (*(uint8_t*)((uint8_t*)((t107 + t104)))) = (uint8_t)(t130);
                              // b160 @0x100009f0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t107 + 0x2;
                              // b172 @0x10000ab0
                              (*(uint8_t*)((uint8_t*)((t107 + 0x1)))) = t133;
                              // b185 @0x10000b80
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t109 - 0x2;
                              // b195 @0x10000c20
                              // b207 @0x10000ce0
                              // b218 @0x10000d90
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t129 + 0x10;
                              goto L_0x10000e30;
                            }
                            // b92 @0x100005b0
L_0x10000600:
                            // b97 @0x10000600
                            t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                            goto L_0x10000660;
                          }
                          // b83 @0x10000520
                          // b86 @0x10000550
                          t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t104 | t108;
                          if (0x10 > t108) {
                            // b90 @0x10000590
                            t10 = 0x10;
L_0x100005e0:
                            // b95 @0x100005e0
                            t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
                            goto L_0x10000630;
                          }
                          // b89 @0x10000580
                          // b94 @0x100005d0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t108 - 0x10;
                          goto L_0x10000620;
                        }
                        // b69 @0x10000440
                        t5 = t72;
                        t6 = 0x1c;
                        t7 = t72 + (((uint64_t)(((uint32_t)(t88) / (uint32_t)(t72))) * t72) - t88);
                        t8 = 0x1c;
                        t9 = 0x221;
                        goto L_0x10000340;
                      }
                      // b62 @0x100003d0
                      t5 = 0x292;
                      t6 = 0x12;
                      t7 = 0x0;
                      t8 = 0x1a;
                      t9 = 0x173;
                      goto L_0x10000340;
                    }
                    // b59 @0x100003a0
                    t5 = 0x221;
                    t6 = 0x14;
                    t7 = 0x0;
                    t8 = 0x179d00;
                    t9 = 0x173;
                    goto L_0x10000340;
                  }
                  // b55 @0x10000360
                  t5 = 0x292;
                  t6 = 0x16;
                  t7 = t71;
                  t8 = 0x18;
                  t9 = 0x179b24;
                  goto L_0x10000340;
                }
                goto L_0x10000260;
              }
              // b34 @0x10000210
              _cse32 = (uint64_t)(t50) + 0x10;
              t0 = _cse32;
              t1 = _cse32 & 0xffffffff;
              t2 = 0xfffffff0;
              t3 = _cse32 & 0xfffffff0;
              t4 = 0x1b;
              goto L_0x10000050;
            }
            // b28 @0x100001b0
            t0 = 0x1b;
            t1 = 0x38;
            t2 = t30;
            t3 = t51;
            t4 = 0x1a;
            goto L_0x10000050;
          }
          // b25 @0x10000180
          t0 = 0x221;
          t1 = 0x142;
          t2 = 0x0;
          t3 = 0x179d00;
          t4 = 0x1a;
          goto L_0x10000050;
        }
        // b21 @0x10000140
        t0 = 0x19;
        t1 = 0x28;
        t2 = t30;
        t3 = t49;
        t4 = 0x19;
        goto L_0x10000050;
      }
      // b18 @0x10000110
      t0 = 0x221;
      t1 = 0x148;
      t2 = 0x0;
      t3 = 0x179d00;
      t4 = 0x19;
      goto L_0x10000050;
    }
    // b14 @0x100000d0
    t0 = 0x19;
    t1 = 0x18;
    t2 = t30;
    t3 = t47;
    t4 = 0x1fc;
    goto L_0x10000050;
L_0x10000030:
    // b4 @0x10000030
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x152;
    t2 = t29;
    t3 = 0x18;
    t4 = 0x179b24;
L_0x10000050:
    // b6 @0x10000050
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a9ed0;
    // b8 @0x10000070
    _cse33 = __entry_x25 + 0xf0;
    t32 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xc8;
    t33 = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t29;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33;
    _cse35 = __entry_x25 + 0xd8;
    t34 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t34;
    _cse37 = __entry_x25 + 0xe8;
    t35 = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t29;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t35;
    _cse38 = __entry_x25 + 0xf8;
    t36 = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t32 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t32)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t32 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((t32 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((t32 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)((t32 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t41;
    t42 = (*(uint64_t*)((uint64_t*)((t32 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t32 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((t32 + 0x68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t43;
    t44 = (*(uint64_t*)((uint64_t*)((t32 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t32 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = t44;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t32;
    t45 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t29, t4);
    _cse39 = t36 + 0x10;
    t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %201 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%199)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000320:
    // b51 @0x10000320
    t5 = 0x0; /* t5: never set up on this edge */
    t6 = 0x179d00;
    t7 = 0x221;
    t8 = 0x0;
    t9 = 0x179b24;
L_0x10000340:
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052a20;
    // b56 @0x10000370
    _cse40 = __entry_x25 + 0xf0;
    t74 = (*(uint64_t*)((uint64_t*)(_cse40)));
    _cse41 = __entry_x25 + 0xc8;
    t75 = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t71;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t75;
    _cse42 = __entry_x25 + 0xd8;
    t76 = (*(uint64_t*)((uint64_t*)(_cse42)));
    _cse43 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t76;
    _cse44 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t71;
    _cse45 = __entry_x25 + 0xf8;
    t77 = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((t74 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t74)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((t74 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t79;
    t80 = (*(uint64_t*)((uint64_t*)((t74 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t80;
    t81 = (*(uint64_t*)((uint64_t*)((t74 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((t74 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((t74 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t74 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((t74 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t74 + 0x60))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((t74 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t74 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = t85;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t74;
    t86 = sub_16e25c(__entry_x27, t5, 0x0, t6, t7, t8, t71, t9);
    _cse46 = t77 + 0x10;
    t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %625 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%623)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000570:
      // b88 @0x10000570
      t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t111 = (*(uint8_t*)((uint8_t*)((t110 + t104))));
      // b93 @0x100005c0
      t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t104 | t112;
      // b98 @0x10000610
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t110 + 0x1;
      // b104 @0x10000670
      t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t117 + t104)))) = t111;
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t117 + 0x1;
      // b121 @0x10000780
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t112 - 0x1;
      // b130 @0x10000810
      if ((t104 | t112) != 0x1) {
        // b142 @0x100008d0
        // b154 @0x10000990
        // b165 @0x10000a40
        if (((t110 + 0x1) & 0x3) == 0x0) {
          // b178 @0x10000b10
          t10 = 0xe0;
          goto L_0x100004d0;
        } else {
          // b179 @0x10000b20
          continue;
        }
      } else {
        // b143 @0x100008e0
        t10 = 0xe0;
        goto L_0x100004d0;
      }
    }
    while (true) {
L_0x10000b90:
      // b186 @0x10000b90
      t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t152 = (*(uint32_t*)((uint32_t*)((t151 - 0xc))));
      // b196 @0x10000c30
      t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b208 @0x10000cf0
      t161 = (*(uint32_t*)((uint32_t*)((t151 - 0x8))));
      // b219 @0x10000da0
      // b229 @0x10000e40
      t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t186 + t104)))) = (uint32_t)((((uint64_t)((t152 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t157) >> 0x8)) & 0xffffffff)));
      // b239 @0x10000ee0
      // b249 @0x10000f80
      t196 = (*(uint32_t*)((uint32_t*)((t151 - 0x4))));
      // b256 @0x10000ff0
      // b263 @0x10001060
      (*(uint32_t*)((uint32_t*)((t186 + 0x4)))) = (uint32_t)((((uint64_t)((t161 << 0x18)) & 0xffffffff) | ((uint64_t)((t152 >> 0x8)) & 0xffffffff)));
      // b270 @0x100010d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t196 << 0x18)) & 0xffffffff;
      // b277 @0x10001140
      t208 = (*(uint32_t*)((uint32_t*)((t151 + t104))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t208;
      // b283 @0x100011a0
      // b288 @0x100011f0
      (*(uint32_t*)((uint32_t*)((t186 + 0x8)))) = (uint32_t)((((uint64_t)((t196 << 0x18)) & 0xffffffff) | ((uint64_t)((t161 >> 0x8)) & 0xffffffff)));
      // b293 @0x10001240
      _cse47 = (uint64_t)((t208 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse47;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse47 | ((uint64_t)((t196 >> 0x8)) & 0xffffffff);
      // b298 @0x10001290
      (*(uint32_t*)((uint32_t*)((t186 + 0xc)))) = (uint32_t)((((uint64_t)((t208 << 0x18)) & 0xffffffff) | ((uint64_t)((t196 >> 0x8)) & 0xffffffff)));
      // b303 @0x100012e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t186 + 0x10;
      // b307 @0x10001320
      _cse48 = __entry_x25 + 0xe8;
      t215 = (*(uint64_t*)((uint64_t*)(_cse48)));
      (*(uint64_t*)((uint64_t*)(_cse48))) = t215 - 0x10;
      // b311 @0x10001360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t151 + 0x10;
      // b315 @0x100013a0
      if ((t215 - 0x10) <= 0x12) {
        // b319 @0x100013e0
        // b324 @0x10001430
        // b328 @0x10001470
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t109 - ((t109 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b332 @0x100014b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t151 + 0x1;
        // b337 @0x10001500
L_0x10001540:
        // b341 @0x10001540
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t104 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t10 = 0x17d424;
        goto L_0x10000600;
      } else {
        // b320 @0x100013f0
        continue;
      }
    }
    while (true) {
L_0x10000e30:
      // b228 @0x10000e30
      t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t185 = (*(uint32_t*)((uint32_t*)((t184 - 0xc))));
      // b238 @0x10000ed0
      t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b248 @0x10000f70
      t195 = (*(uint32_t*)((uint32_t*)((t184 - 0x8))));
      // b255 @0x10000fe0
      // b262 @0x10001050
      t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t201 + t104)))) = (uint32_t)((((uint64_t)((t185 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t191) >> 0x10)) & 0xffffffff)));
      // b269 @0x100010c0
      // b276 @0x10001130
      t207 = (*(uint32_t*)((uint32_t*)((t184 - 0x4))));
      // b282 @0x10001190
      // b287 @0x100011e0
      (*(uint32_t*)((uint32_t*)((t201 + 0x4)))) = (uint32_t)((((uint64_t)((t195 << 0x10)) & 0xffffffff) | ((uint64_t)((t185 >> 0x10)) & 0xffffffff)));
      // b292 @0x10001230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t207 << 0x10)) & 0xffffffff;
      // b297 @0x10001280
      t213 = (*(uint32_t*)((uint32_t*)((t184 + t104))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t213;
      // b302 @0x100012d0
      // b306 @0x10001310
      (*(uint32_t*)((uint32_t*)((t201 + 0x8)))) = (uint32_t)((((uint64_t)((t207 << 0x10)) & 0xffffffff) | ((uint64_t)((t195 >> 0x10)) & 0xffffffff)));
      // b310 @0x10001350
      _cse49 = (uint64_t)((t213 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse49;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse49 | ((uint64_t)((t207 >> 0x10)) & 0xffffffff);
      // b314 @0x10001390
      (*(uint32_t*)((uint32_t*)((t201 + 0xc)))) = (uint32_t)((((uint64_t)((t213 << 0x10)) & 0xffffffff) | ((uint64_t)((t207 >> 0x10)) & 0xffffffff)));
      // b318 @0x100013d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t201 + 0x10;
      // b323 @0x10001420
      _cse50 = __entry_x25 + 0xe8;
      t219 = (*(uint64_t*)((uint64_t*)(_cse50)));
      (*(uint64_t*)((uint64_t*)(_cse50))) = t219 - 0x10;
      // b327 @0x10001460
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184 + 0x10;
      // b331 @0x100014a0
      if ((t219 - 0x10) <= 0x11) {
        // b335 @0x100014e0
        // b340 @0x10001530
        // b344 @0x10001570
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t109 - ((t109 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b347 @0x100015a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184 + 0x2;
        goto L_0x10001540;
      } else {
        // b336 @0x100014f0
        continue;
      }
    }
    while (true) {
L_0x10001040:
      // b261 @0x10001040
      t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t200 = (*(uint32_t*)((uint32_t*)((t199 - 0xc))));
      // b268 @0x100010b0
      t203 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b275 @0x10001120
      t206 = (*(uint32_t*)((uint32_t*)((t199 - 0x8))));
      // b281 @0x10001180
      // b286 @0x100011d0
      t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t210 + t104)))) = (uint32_t)((((uint64_t)((t200 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t203) >> 0x18)) & 0xffffffff)));
      // b291 @0x10001220
      // b296 @0x10001270
      t212 = (*(uint32_t*)((uint32_t*)((t199 - 0x4))));
      // b301 @0x100012c0
      // b305 @0x10001300
      (*(uint32_t*)((uint32_t*)((t210 + 0x4)))) = (uint32_t)((((uint64_t)((t206 << 0x8)) & 0xffffffff) | ((uint64_t)((t200 >> 0x18)) & 0xffffffff)));
      // b309 @0x10001340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t212 << 0x8)) & 0xffffffff;
      // b313 @0x10001380
      t217 = (*(uint32_t*)((uint32_t*)((t199 + t104))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t217;
      // b317 @0x100013c0
      // b322 @0x10001410
      (*(uint32_t*)((uint32_t*)((t210 + 0x8)))) = (uint32_t)((((uint64_t)((t212 << 0x8)) & 0xffffffff) | ((uint64_t)((t206 >> 0x18)) & 0xffffffff)));
      // b326 @0x10001450
      _cse51 = (uint64_t)((t217 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse51;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse51 | ((uint64_t)((t212 >> 0x18)) & 0xffffffff);
      // b330 @0x10001490
      (*(uint32_t*)((uint32_t*)((t210 + 0xc)))) = (uint32_t)((((uint64_t)((t217 << 0x8)) & 0xffffffff) | ((uint64_t)((t212 >> 0x18)) & 0xffffffff)));
      // b334 @0x100014d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t210 + 0x10;
      // b339 @0x10001520
      _cse52 = __entry_x25 + 0xe8;
      t221 = (*(uint64_t*)((uint64_t*)(_cse52)));
      (*(uint64_t*)((uint64_t*)(_cse52))) = t221 - 0x10;
      // b343 @0x10001560
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t199 + 0x10;
      // b346 @0x10001590
      if ((t221 - 0x10) <= 0x10) {
        // b348 @0x100015b0
        // b350 @0x100015d0
        // b351 @0x100015e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t109 - ((t109 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b352 @0x100015f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t199 + 0x3;
        // b353 @0x10001600
        goto L_0x10001540;
      } else {
        // b349 @0x100015c0
        continue;
      }
    }
L_0x10000660:
    // b103 @0x10000660
    if ((t114 & 0x10) != 0x0) {
      // b110 @0x100006d0
      // b119 @0x10000760
      t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t126 = (*(uint8_t*)((uint8_t*)((t125 + t104))));
      // b128 @0x100007f0
      t131 = (*(uint8_t*)((uint8_t*)((t125 + 0x1))));
      // b139 @0x100008a0
      t134 = (*(uint8_t*)((uint8_t*)((t125 + 0x2))));
      // b151 @0x10000960
      t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t139 + t104)))) = t126;
      // b162 @0x10000a10
      (*(uint8_t*)((uint8_t*)((t139 + 0x1)))) = t131;
      // b174 @0x10000ad0
      t147 = (*(uint8_t*)((uint8_t*)((t125 + 0x3))));
      // b187 @0x10000ba0
      (*(uint8_t*)((uint8_t*)((t139 + 0x2)))) = t134;
      // b197 @0x10000c40
      t158 = (*(uint8_t*)((uint8_t*)((t125 + 0x4))));
      // b209 @0x10000d00
      t162 = (*(uint8_t*)((uint8_t*)((t125 + 0x5))));
      // b220 @0x10000db0
      (*(uint8_t*)((uint8_t*)((t139 + 0x3)))) = t147;
      // b230 @0x10000e50
      t187 = (*(uint8_t*)((uint8_t*)((t125 + 0x6))));
      // b240 @0x10000ef0
      (*(uint8_t*)((uint8_t*)((t139 + 0x4)))) = t158;
      (*(uint8_t*)((uint8_t*)((t139 + 0x5)))) = t162;
      // b250 @0x10000f90
      t197 = (*(uint8_t*)((uint8_t*)((t125 + 0x7))));
      // b257 @0x10001000
      (*(uint8_t*)((uint8_t*)((t139 + 0x6)))) = t187;
      // b264 @0x10001070
      t202 = (*(uint8_t*)((uint8_t*)((t125 + 0x8))));
      // b271 @0x100010e0
      t204 = (*(uint8_t*)((uint8_t*)((t125 + 0x9))));
      // b278 @0x10001150
      (*(uint8_t*)((uint8_t*)((t139 + 0x7)))) = t197;
      // b284 @0x100011b0
      t209 = (*(uint8_t*)((uint8_t*)((t125 + 0xa))));
      // b289 @0x10001200
      (*(uint8_t*)((uint8_t*)((t139 + 0x8)))) = t202;
      (*(uint8_t*)((uint8_t*)((t139 + 0x9)))) = t204;
      // b294 @0x10001250
      t211 = (*(uint8_t*)((uint8_t*)((t125 + 0xb))));
      // b299 @0x100012a0
      (*(uint8_t*)((uint8_t*)((t139 + 0xa)))) = t209;
      // b304 @0x100012f0
      t214 = (*(uint8_t*)((uint8_t*)((t125 + 0xc))));
      // b308 @0x10001330
      t216 = (*(uint8_t*)((uint8_t*)((t125 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t216;
      // b312 @0x10001370
      (*(uint8_t*)((uint8_t*)((t139 + 0xb)))) = t211;
      // b316 @0x100013b0
      t218 = (*(uint8_t*)((uint8_t*)((t125 + 0xe))));
      // b321 @0x10001400
      (*(uint8_t*)((uint8_t*)((t139 + 0xc)))) = t214;
      (*(uint8_t*)((uint8_t*)((t139 + 0xd)))) = t216;
      // b325 @0x10001440
      t220 = (*(uint8_t*)((uint8_t*)((t125 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t220;
      // b329 @0x10001480
      (*(uint8_t*)((uint8_t*)((t139 + 0xe)))) = t218;
      // b333 @0x100014c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t125 + 0x10;
      // b338 @0x10001510
      // b342 @0x10001550
      (*(uint8_t*)((uint8_t*)((t139 + 0xf)))) = t220;
      // b345 @0x10001580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t104 | (t139 + 0x10);
      t10 = t220;
    } else {
      // b111 @0x100006e0
    }
    // b120 @0x10000770
    // b129 @0x10000800
    if ((t114 & 0x8) != 0x0) {
      // b140 @0x100008b0
      // b152 @0x10000970
      t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t141 = (*(uint8_t*)((uint8_t*)((t140 + t104))));
      // b163 @0x10000a20
      t144 = (*(uint8_t*)((uint8_t*)((t140 + 0x1))));
      // b175 @0x10000ae0
      t148 = (*(uint8_t*)((uint8_t*)((t140 + 0x2))));
      // b188 @0x10000bb0
      t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t153 + t104)))) = t141;
      // b198 @0x10000c50
      (*(uint8_t*)((uint8_t*)((t153 + 0x1)))) = t144;
      // b210 @0x10000d10
      t163 = (*(uint8_t*)((uint8_t*)((t140 + 0x3))));
      // b221 @0x10000dc0
      (*(uint8_t*)((uint8_t*)((t153 + 0x2)))) = t148;
      // b231 @0x10000e60
      t188 = (*(uint8_t*)((uint8_t*)((t140 + 0x4))));
      // b241 @0x10000f00
      t192 = (*(uint8_t*)((uint8_t*)((t140 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t192;
      // b251 @0x10000fa0
      (*(uint8_t*)((uint8_t*)((t153 + 0x3)))) = t163;
      // b258 @0x10001010
      t198 = (*(uint8_t*)((uint8_t*)((t140 + 0x6))));
      // b265 @0x10001080
      (*(uint8_t*)((uint8_t*)((t153 + 0x4)))) = t188;
      (*(uint8_t*)((uint8_t*)((t153 + 0x5)))) = t192;
      // b272 @0x100010f0
      t205 = (*(uint8_t*)((uint8_t*)((t140 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t205;
      // b279 @0x10001160
      (*(uint8_t*)((uint8_t*)((t153 + 0x6)))) = t198;
      // b285 @0x100011c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t140 + 0x8;
      // b290 @0x10001210
      // b295 @0x10001260
      (*(uint8_t*)((uint8_t*)((t153 + 0x7)))) = t205;
      // b300 @0x100012b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t104 | (t153 + 0x8);
      t10 = t205;
    } else {
      // b141 @0x100008c0
    }
    // b153 @0x10000980
    // b164 @0x10000a30
    if ((t114 & 0x4) != 0x0) {
      // b176 @0x10000af0
      // b189 @0x10000bc0
      t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t155 = (*(uint8_t*)((uint8_t*)((t154 + t104))));
      // b199 @0x10000c60
      t159 = (*(uint8_t*)((uint8_t*)((t154 + 0x1))));
      // b211 @0x10000d20
      t164 = (*(uint8_t*)((uint8_t*)((t154 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t164;
      // b222 @0x10000dd0
      t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t180 + t104)))) = t155;
      // b232 @0x10000e70
      (*(uint8_t*)((uint8_t*)((t180 + 0x1)))) = t159;
      // b242 @0x10000f10
      t193 = (*(uint8_t*)((uint8_t*)((t154 + 0x3))));
      // b252 @0x10000fb0
      (*(uint8_t*)((uint8_t*)((t180 + 0x2)))) = t164;
      // b259 @0x10001020
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t154 + 0x4;
      // b266 @0x10001090
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t180 + 0x4;
      // b273 @0x10001100
      (*(uint8_t*)((uint8_t*)((t180 + 0x3)))) = t193;
      // b280 @0x10001170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t104 | (t180 + 0x4);
      t10 = t193;
    } else {
      // b177 @0x10000b00
    }
    // b190 @0x10000bd0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t114 & 0x2;
    // b200 @0x10000c70
    if ((t114 & 0x2) != 0x0) {
      // b212 @0x10000d30
      // b223 @0x10000de0
      t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t182 = (*(uint8_t*)((uint8_t*)((t181 + t104))));
      // b233 @0x10000e80
      t189 = (*(uint8_t*)((uint8_t*)((t181 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t189;
      // b243 @0x10000f20
      t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t194 + t104)))) = t182;
      // b253 @0x10000fc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t181 + 0x2;
      // b260 @0x10001030
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t194 + 0x2;
      // b267 @0x100010a0
      (*(uint8_t*)((uint8_t*)((t194 + 0x1)))) = t189;
      // b274 @0x10001110
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t104 | (t194 + 0x2);
      t10 = t189;
    } else {
      // b213 @0x10000d40
    }
    // b224 @0x10000df0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t114 & 0x1;
    // b234 @0x10000e90
    if ((t114 & 0x1) != 0x0) {
      // b244 @0x10000f30
      t15 = 0x1e5;
L_0x10000e10:
      // b226 @0x10000e10
      _cse53 = __entry_x25 + 0xc8;
      t183 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse53))) + t104))));
      (*(uint64_t*)((uint64_t*)(_cse53))) = t183;
      // b236 @0x10000eb0
      t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t190 + t104)))) = t183;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
      t10 = 0xc8;
      t11 = t190;
      t12 = 0x19;
      t13 = 0x273;
      t14 = 0x1b;
      goto L_0x10000d70;
    }
    // b245 @0x10000f40
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
    t11 = 0x4;
    t12 = 0x1a;
    t13 = 0x1a;
    t14 = 0x1;
    t15 = 0x292;
L_0x10000d70:
    // b216 @0x10000d70
    _cse54 = __entry_x25 + 0xf0;
    t165 = (*(uint64_t*)((uint64_t*)(_cse54)));
    _cse55 = __entry_x25 + 0xc8;
    t166 = (*(uint64_t*)((uint64_t*)(_cse55)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t105;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t166;
    _cse56 = __entry_x25 + 0xd8;
    t167 = (*(uint64_t*)((uint64_t*)(_cse56)));
    _cse57 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t167;
    _cse58 = __entry_x25 + 0xe8;
    t168 = (*(uint64_t*)((uint64_t*)(_cse58)));
    _cse59 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t168;
    _cse60 = __entry_x25 + 0xf8;
    t169 = (*(uint64_t*)((uint64_t*)(_cse60)));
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
    (*(uint64_t*)((uint64_t*)(_cse55))) = t174;
    t175 = (*(uint64_t*)((uint64_t*)((t165 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t165 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse56))) = t175;
    t176 = (*(uint64_t*)((uint64_t*)((t165 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t165 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse58))) = t176;
    t177 = (*(uint64_t*)((uint64_t*)((t165 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t165 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse60))) = t177;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t165;
    t178 = sub_16e25c(__entry_x27, t10, 0x0, t11, t12, t13, t14, t15);
    _cse61 = t169 + 0x10;
    t179 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1722 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1720)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000620:
      // b99 @0x10000620
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t116 = (*(uint32_t*)((uint32_t*)((t115 + t104))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t116;
      // b105 @0x10000680
      t118 = (*(uint32_t*)((uint32_t*)((t115 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t118;
      t119 = (*(uint32_t*)((uint32_t*)((t115 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t119;
      // b113 @0x10000700
      t122 = (*(uint32_t*)((uint32_t*)((t115 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t122;
      // b122 @0x10000790
      t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t127 + t104)))) = t116;
      // b131 @0x10000820
      (*(uint32_t*)((uint32_t*)((t127 + 0x4)))) = t118;
      (*(uint32_t*)((uint32_t*)((t127 + 0x8)))) = t119;
      // b144 @0x100008f0
      (*(uint32_t*)((uint32_t*)((t127 + 0xc)))) = t122;
      // b155 @0x100009a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t115 + 0x10;
      // b166 @0x10000a50
      _cse62 = __entry_x25 + 0xd0;
      t145 = (*(uint64_t*)((uint64_t*)(_cse62)));
      (*(uint64_t*)((uint64_t*)(_cse62))) = t145 - 0x10;
      // b180 @0x10000b30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t127 + 0x10;
      // b191 @0x10000be0
      if ((t145 - 0x10) <= 0xf) {
        // b201 @0x10000c80
        t10 = 0x17d424;
        goto L_0x100005e0;
      } else {
        // b202 @0x10000c90
        continue;
      }
    }
L_0x10000630:
    // b100 @0x10000630
    if ((t113 & 0x8) != 0x0) {
      // b106 @0x10000690
      // b114 @0x10000710
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t124 = (*(uint32_t*)((uint32_t*)((t123 + t104))));
      // b123 @0x100007a0
      t128 = (*(uint32_t*)((uint32_t*)((t123 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t128;
      // b132 @0x10000830
      t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t132 + t104)))) = t124;
      // b145 @0x10000900
      (*(uint32_t*)((uint32_t*)((t132 + 0x4)))) = t128;
      // b156 @0x100009b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132 + 0x8;
      // b167 @0x10000a60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t123 + 0x8;
      t10 = 0x17d424;
    } else {
      // b107 @0x100006a0
    }
    // b115 @0x10000720
    // b124 @0x100007b0
    if ((t113 & 0x4) != 0x0) {
      // b133 @0x10000840
      // b146 @0x10000910
      t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t136 = (*(uint32_t*)((uint32_t*)((t135 + t104))));
      // b157 @0x100009c0
      t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t142 + t104)))) = t136;
      // b168 @0x10000a70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t142 + 0x4;
      // b181 @0x10000b40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t135 + 0x4;
      t10 = t136;
    } else {
      // b134 @0x10000850
    }
    // b147 @0x10000920
    // b158 @0x100009d0
    if ((t113 & 0x2) != 0x0) {
      // b169 @0x10000a80
      // b182 @0x10000b50
      t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t150 = (*(uint8_t*)((uint8_t*)((t149 + t104))));
      // b192 @0x10000bf0
      t156 = (*(uint8_t*)((uint8_t*)((t149 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t156;
      // b203 @0x10000ca0
      t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t160 + t104)))) = t150;
      // b214 @0x10000d50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t149 + 0x2;
      // b225 @0x10000e00
      // b235 @0x10000ea0
      (*(uint8_t*)((uint8_t*)((t160 + 0x1)))) = t156;
      // b246 @0x10000f50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t104 | (t160 + 0x2);
      t10 = t156;
    } else {
      // b170 @0x10000a90
    }
    // b183 @0x10000b60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t113 & 0x1;
    // b193 @0x10000c00
    if ((t113 & 0x1) != 0x0) {
      // b204 @0x10000cb0
      // b215 @0x10000d60
      t15 = 0xe;
      goto L_0x10000e10;
    } else {
      // b205 @0x10000cc0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
      t11 = 0xd6;
      t12 = 0x1c;
      t13 = 0x1a;
      t14 = 0x1;
      t15 = 0x292;
      goto L_0x10000d70;
    }
  }
  // b11 @0x100000a0
  t0 = 0xfffffffffffffff0;
  t1 = 0x179d00;
  t2 = 0x221;
  t3 = 0x17eb48;
  t4 = 0x1fc;
  goto L_0x10000050;
}
