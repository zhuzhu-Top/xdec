#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_1618dc(); // 0x1618dc
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint16_t* t0, t18, t19;
  uint64_t t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12;
  uint64_t t13, t14, t15, t16, t17, t20, t21, t22, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t44, t45, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t87, t88, t89;
  uint64_t t90, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100, t101;
  uint64_t t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112, t113;
  uint64_t t114, t115, t116, t117, t118, t119, t120, t121, t122, t123, t124, t125;
  uint64_t t126, t127, t128, t129, t130, t131, t132, t133, t134, t135, t136, t137;
  uint64_t t139, t140, t141, t142, t143, t144, t145, t146, t147, t148, t149, t150;
  uint64_t t151, t152, t153, t157, t159, t160, t162, t163, t164, t165, t166, t167;
  uint64_t t168, t169, t170, t171, t172, t173, t175, t176, t177, t178, t180, t181;
  uint64_t t182, t183, t184, t185, t186, t187, t188, t189, t190, t191, t192, t193;
  uint64_t t194, t195, t196, t197, t198, t199, t200, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse10, _cse9, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52;
  uint64_t _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64;
  uint64_t _cse65, _cse66;
  uint8_t t43, t158, t161, t179, t201;
  uint32_t t85, t86, t138, t154, t155, t156, t174, t202;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t25 - 0x630;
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
  t37 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffff9d0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e090;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x17604, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e0b0;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202e0b0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t39 != 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e0c0;
  // b5 @0x10000040
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x17734, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6202e0b0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t41;
  // b6 @0x10000050
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t43 = (*(uint8_t*)((uint8_t*)((t41 + t42))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t43;
  // b7 @0x10000060
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x10)))) = (uint32_t)(t42);
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e120;
  // b10 @0x10000090
  t44 = sub_16e2dc(__entry_x26, __entry_x27, 0x175fc, (uint64_t)(t43), t41, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t45 | t46;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45 | t46;
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))))) == 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xb;
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x10;
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45 | 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t45;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t45;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e1e0;
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202e1e0;
    t53 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x19, t45, t45 | 0x1, 0x0, 0x8);
    if (t53 != 0x0) {
      // b30 @0x100001d0
      t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t53)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t53;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %282 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%280)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b29 @0x100001c0
    // b33 @0x10000200
    t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | t61;
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t60;
    // b41 @0x10000280
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60 | t64;
    if ((t60 | t61) != 0x0) {
      // b44 @0x100002b0
      // b49 @0x10000300
      t68 = (*(uint64_t*)((uint64_t*)(((t60 | t61) + t60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t68;
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60 | (t60 | t61);
      if (t68 == 0x0) {
        // b57 @0x10000380
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e690;
        t3 = 0x1c;
        t4 = t60 | (t60 | t61);
        t5 = 0x1b;
        t6 = 0x1f9;
        t7 = 0x0;
        goto L_0x10000310;
      }
      // b56 @0x10000370
      // b59 @0x100003a0
      t86 = (*(uint32_t*)((uint32_t*)(((t60 | t61) + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t86;
      // b62 @0x100003d0
      // b64 @0x100003f0
      if (t86 != 0x0) {
        // b66 @0x10000410
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e2c0;
        // b69 @0x10000440
        _cse10 = t60 | t61;
        _cse9 = t60 | _cse10;
        t101 = sub_16e220(__entry_x27, 0x0, _cse9, t60, _cse9, 0x1b, _cse10, 0x1b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202e2c0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015020;
        // b71 @0x10000460
        _cse11 = __entry_x25 + 0x70;
        t103 = (*(uint64_t*)((uint64_t*)(_cse11)));
        (*(uint64_t*)((uint64_t*)(_cse11))) = t103 - 0xb0;
        t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t103))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t103 + 0x8)))) = t104;
        t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t103 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t103 + 0x18)))) = t105;
        t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t103 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t103 + 0x28)))) = t106;
        t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t103 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t103 + 0x38)))) = t107;
        _cse12 = __entry_x25 + 0xc8;
        t108 = (*(uint64_t*)((uint64_t*)(_cse12)));
        _cse13 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t103 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
        (*(uint64_t*)((uint64_t*)((t103 + 0x48)))) = t108;
        _cse14 = __entry_x25 + 0xd8;
        t109 = (*(uint64_t*)((uint64_t*)(_cse14)));
        _cse15 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t103 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
        (*(uint64_t*)((uint64_t*)((t103 + 0x58)))) = t109;
        _cse16 = __entry_x25 + 0xe8;
        t110 = (*(uint64_t*)((uint64_t*)(_cse16)));
        _cse17 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t103 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
        (*(uint64_t*)((uint64_t*)((t103 + 0x68)))) = t110;
        _cse18 = __entry_x25 + 0xf8;
        t111 = (*(uint64_t*)((uint64_t*)(_cse18)));
        _cse19 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t103 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
        (*(uint64_t*)((uint64_t*)((t103 + 0x78)))) = t111;
        t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t112;
        t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = t113;
        t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse16))) = t114;
        (*(uint64_t*)((uint64_t*)(_cse19))) = t103;
        (*(uint64_t*)((uint64_t*)(_cse18))) = 0x6202e2c0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t115 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b74 @0x10000490
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
        // b77 @0x100004c0
        t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        if (t119 != 0x0) {
          // b80 @0x100004f0
          // b84 @0x10000530
          t135 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t136 = (*(uint64_t*)((uint64_t*)((t119 + t135))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t136;
          // b87 @0x10000560
          if (t136 != 0x0) {
            // b90 @0x10000590
            // b94 @0x100005d0
            t154 = (*(uint32_t*)((uint32_t*)((t119 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t154;
            // b96 @0x100005f0
            if (t154 != 0x0) {
              // b98 @0x10000610
              // b102 @0x10000650
              t156 = (*(uint32_t*)((uint32_t*)((t119 + 0xc))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t156;
              // b104 @0x10000670
              if ((int32_t)(t154) <= (int32_t)(t156)) {
                // b106 @0x10000690
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620150f0;
                // b109 @0x100006c0
                t160 = sub_16e2dc(__entry_x26, __entry_x27, 0x173fc, 0x18eb18, 0x17a, 0x19, (uint64_t)(t156), 0x1a);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t160;
                // b111 @0x100006e0
                t161 = (*(uint8_t*)((uint8_t*)((t160 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t161;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015120;
                // b114 @0x10000710
                t162 = sub_16e2dc(__entry_x26, __entry_x27, 0x173fd, (uint64_t)(t161), t160, 0x21b);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t162;
                // b117 @0x10000740
                if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x0) {
                  // b120 @0x10000770
                  // b124 @0x100007b0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
                  // b129 @0x10000800
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
                  t169 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t169 | 0x1;
                  // b134 @0x10000850
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t169 | 0x1;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t169;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t169;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620151c0;
                  // b138 @0x10000890
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620151c0;
                  t177 = sub_161474(__entry_x28, __entry_x27, 0x2, 0xb, t169, t169 | 0x1, 0x0, 0x19);
                  if (t177 != 0x0) {
                    t19 = t177;
                    goto L_0x10000830;
                  }
                  goto L_0x10000820;
                }
                // b121 @0x10000780
                // b125 @0x100007c0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x48))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015200;
                // b130 @0x10000810
                t170 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d3e, 0x18, 0x19, 0x48);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t170;
                t171 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t171 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015230;
                // b135 @0x10000860
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015230;
                _cse20 = __entry_x25 + 0xc8;
                t175 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse20))) + t171, (*(uint64_t*)((uint64_t*)(_cse20))), 0x0, t171, 0x6, 0x8);
                if (t175 == 0x0) {
                  goto L_0x100007e0;
                } else {
                  t18 = t175;
                }
                goto L_0x100007f0;
              }
              // b107 @0x100006a0
              t13 = t135;
              t14 = 0x18eb18;
              t15 = 0x17a;
              t16 = 0x19;
              t17 = 0x179d00;
              goto L_0x10000540;
            }
            // b99 @0x10000620
            t13 = 0x221;
            t14 = 0x27;
            t15 = 0x0;
            t16 = 0x179d00;
            t17 = 0x19;
            goto L_0x10000540;
          }
          // b91 @0x100005a0
          t13 = t135;
          t14 = 0x2a;
          t15 = 0x0; /* t15: never set up on this edge */
          t16 = 0x19;
          t17 = 0x1f9;
          goto L_0x10000540;
        }
        goto L_0x10000500;
      }
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e690;
      t3 = 0x3f;
      t4 = 0x0;
      t5 = 0x18c870;
      t6 = t60 | t61;
      t7 = 0x1c;
      goto L_0x10000310;
    }
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e690;
    t3 = 0x1b;
    t4 = t60 | t64;
    t5 = 0x19;
    t6 = t61;
    t7 = 0x0;
L_0x10000310:
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202e690;
    t69 = sub_161474(__entry_x28, __entry_x27, 0x4, t3, t4, t5, t6, t7);
    if (t69 == 0x0) {
      goto L_0x10000100;
    } else {
      t0 = t69;
      goto L_0x10000110;
    }
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e690;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202e690;
  t47 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x54, 0x1b, 0x18, t45, t45 | t46);
  if (t47 != 0x0) {
    t0 = t47;
    goto L_0x10000110;
  }
  goto L_0x10000100;
L_0x10000030:
  // b4 @0x10000030
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t39)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t39;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %98 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%96)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
  // b18 @0x10000110
  t48 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %185 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%183)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e6a0;
  // b20 @0x10000130
  t49 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse21 = t49 | t50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202e6a0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t51 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t49, /*undef*/0x0, 0x6202e690, _cse21);
  if (t51 == 0x0) {
    // b22 @0x10000150
    // b25 @0x10000180
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) == 0x0) {
      goto L_0x100001b0;
    }
    // b27 @0x100001a0
    // b31 @0x100001e0
    t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t56 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t55))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t56;
    // b34 @0x10000210
    if (t56 != 0x0) {
      // b38 @0x10000250
      // b42 @0x10000290
      t65 = (*(uint64_t*)((uint64_t*)((t56 + t55))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t65;
      // b46 @0x100002d0
      if (t65 != 0x0) {
        // b51 @0x10000320
        // b55 @0x10000360
        t85 = (*(uint32_t*)((uint32_t*)((t56 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85;
        // b58 @0x10000390
        if (t85 != 0x0) {
          // b60 @0x100003b0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e770;
          // b63 @0x100003e0
          t87 = sub_16e220(__entry_x27, t55, 0x12, 0x17e224, 0x0, 0x19, 0xc8, 0x19);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202e770;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015020;
          // b65 @0x10000400
          _cse22 = __entry_x25 + 0x70;
          t88 = (*(uint64_t*)((uint64_t*)(_cse22)));
          (*(uint64_t*)((uint64_t*)(_cse22))) = t88 - 0xb0;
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
          _cse23 = __entry_x25 + 0xc8;
          t93 = (*(uint64_t*)((uint64_t*)(_cse23)));
          _cse24 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t88 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
          (*(uint64_t*)((uint64_t*)((t88 + 0x48)))) = t93;
          _cse25 = __entry_x25 + 0xd8;
          t94 = (*(uint64_t*)((uint64_t*)(_cse25)));
          _cse26 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t88 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
          (*(uint64_t*)((uint64_t*)((t88 + 0x58)))) = t94;
          _cse27 = __entry_x25 + 0xe8;
          t95 = (*(uint64_t*)((uint64_t*)(_cse27)));
          _cse28 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t88 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
          (*(uint64_t*)((uint64_t*)((t88 + 0x68)))) = t95;
          _cse29 = __entry_x25 + 0xf8;
          t96 = (*(uint64_t*)((uint64_t*)(_cse29)));
          _cse30 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t88 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
          (*(uint64_t*)((uint64_t*)((t88 + 0x78)))) = t96;
          t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse23))) = t97;
          t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse25))) = t98;
          t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse27))) = t99;
          (*(uint64_t*)((uint64_t*)(_cse30))) = t88;
          (*(uint64_t*)((uint64_t*)(_cse29))) = 0x6202e770;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t100 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
          // b68 @0x10000430
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
          // b70 @0x10000450
          t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          if (t102 != 0x0) {
            // b72 @0x10000470
            // b75 @0x100004a0
            t116 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t117 = (*(uint64_t*)((uint64_t*)((t102 + t116))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t117;
            // b78 @0x100004d0
            if (t117 != 0x0) {
              // b82 @0x10000510
              // b86 @0x10000550
              t138 = (*(uint32_t*)((uint32_t*)((t102 + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t138;
              // b89 @0x10000580
              if (t138 != 0x0) {
                // b92 @0x100005b0
                // b95 @0x100005e0
                t155 = (*(uint32_t*)((uint32_t*)((t102 + 0xc))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t155;
                // b97 @0x10000600
                if ((int32_t)(t138) <= (int32_t)(t155)) {
                  // b100 @0x10000630
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620150f0;
                  // b103 @0x10000660
                  t157 = sub_16e2dc(__entry_x26, __entry_x27, 0x173fc, 0x18eb18, 0x17a, 0x19, (uint64_t)(t155), 0x1a);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t157;
                  // b105 @0x10000680
                  t158 = (*(uint8_t*)((uint8_t*)((t157 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t158;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015120;
                  // b108 @0x100006b0
                  t159 = sub_16e2dc(__entry_x26, __entry_x27, 0x173fd, (uint64_t)(t158), t157, 0x21b);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t159;
                  // b110 @0x100006d0
                  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x0) {
                    // b112 @0x100006f0
                    // b115 @0x10000720
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
                    // b118 @0x10000750
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x3;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
                    t163 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t163 | 0x1;
                    // b122 @0x10000790
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t163 | 0x1;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t163;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t163;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620151c0;
                    // b126 @0x100007d0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620151c0;
                    t167 = sub_161474(__entry_x28, __entry_x27, 0x2, 0xb, t163, t163 | 0x1, 0x0, 0x19);
                    if (t167 != 0x0) {
                      t19 = t167;
                      goto L_0x10000830;
                    }
                    goto L_0x10000820;
                  }
                  // b113 @0x10000700
                  // b116 @0x10000730
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x48))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015200;
                  // b119 @0x10000760
                  t164 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d3e, 0x18, 0x19, 0x48);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t164;
                  t165 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t165 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015230;
                  // b123 @0x100007a0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015230;
                  _cse31 = __entry_x25 + 0xc8;
                  t166 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse31))) + t165, (*(uint64_t*)((uint64_t*)(_cse31))), 0x0, t165, 0x6, 0x8);
                  if (t166 == 0x0) {
                    goto L_0x100007e0;
                  } else {
                    t18 = t166;
                  }
                  goto L_0x100007f0;
                }
                // b101 @0x10000640
                t8 = t116;
                t9 = 0x18eb18;
                t10 = 0x17a;
                t11 = 0x19;
                t12 = 0x179d00;
                goto L_0x100004b0;
              }
              // b93 @0x100005c0
              t8 = 0x221;
              t9 = 0x27;
              t10 = 0x0;
              t11 = 0x179d00;
              t12 = 0x19;
              goto L_0x100004b0;
            }
            // b83 @0x10000520
            t8 = t116;
            t9 = 0x2a;
            t10 = 0x0; /* t10: never set up on this edge */
            t11 = 0x19;
            t12 = 0x1f9;
            goto L_0x100004b0;
          }
          goto L_0x10000480;
        }
        // b61 @0x100003c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62031830;
        t1 = 0x18f2dc;
        t2 = 0xc8;
        goto L_0x100001f0;
      }
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62031830;
      t1 = 0x19;
      t2 = 0x173;
      goto L_0x100001f0;
    }
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62031830;
    t1 = 0x8;
    t2 = 0x173;
    goto L_0x100001f0;
  }
  // b23 @0x10000160
  t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t51)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t51;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %223 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%221)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001b0:
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62031830;
  t1 = 0x18f2dc;
  t2 = 0x173;
L_0x100001f0:
  // b32 @0x100001f0
  t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse32 = t57 | t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62031830;
  t59 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t57, t1, t2, _cse32);
  if (t59 == 0x0) {
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62031850;
    // b40 @0x10000270
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t63 = sub_16e2dc(__entry_x26, __entry_x27, 0x17604, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t63;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62031870;
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62031870;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t66 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t66 == 0x0) {
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62031880;
      // b53 @0x10000340
      _cse33 = __entry_x25 + 0xf0;
      t70 = (*(uint64_t*)((uint64_t*)(_cse33)));
      _cse34 = __entry_x25 + 0xc8;
      t71 = (*(uint64_t*)((uint64_t*)(_cse34)));
      _cse35 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t71;
      _cse36 = __entry_x25 + 0xd8;
      t72 = (*(uint64_t*)((uint64_t*)(_cse36)));
      _cse37 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t72;
      _cse38 = __entry_x25 + 0xe8;
      t73 = (*(uint64_t*)((uint64_t*)(_cse38)));
      _cse39 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t73;
      _cse40 = __entry_x25 + 0xf8;
      t74 = (*(uint64_t*)((uint64_t*)(_cse40)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t74;
      t75 = (*(uint64_t*)((uint64_t*)((t70 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t70)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t75;
      t76 = (*(uint64_t*)((uint64_t*)((t70 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t76;
      t77 = (*(uint64_t*)((uint64_t*)((t70 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t77;
      t78 = (*(uint64_t*)((uint64_t*)((t70 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t78;
      t79 = (*(uint64_t*)((uint64_t*)((t70 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t70 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = t79;
      t80 = (*(uint64_t*)((uint64_t*)((t70 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t70 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse36))) = t80;
      t81 = (*(uint64_t*)((uint64_t*)((t70 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t70 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse38))) = t81;
      t82 = (*(uint64_t*)((uint64_t*)((t70 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t70 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse40))) = t82;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t70;
      /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t83 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62031870);
      _cse41 = t74 + 0x10;
      t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %505 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%503)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b48 @0x100002f0
    t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t66)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t66;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %402 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%400)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b36 @0x10000230
  t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t59)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t59;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %335 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%333)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000480:
  // b73 @0x10000480
  t8 = 0x8;
  t9 = 0x2d;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x18;
  t12 = 0x180ec0;
L_0x100004b0:
  // b76 @0x100004b0
  t118 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015320;
  // b79 @0x100004e0
  _cse42 = __entry_x25 + 0xf0;
  t120 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xc8;
  t121 = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t118;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t121;
  _cse44 = __entry_x25 + 0xd8;
  t122 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t122;
  _cse46 = __entry_x25 + 0xe8;
  t123 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t123;
  _cse48 = __entry_x25 + 0xf8;
  t124 = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t120 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t120)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t120 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t120 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t120 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t120 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t120 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t120 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t120 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t120 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t120 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t120 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t132;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t120;
  t133 = sub_16e25c(__entry_x27, t8, 0x0, t9, t10, t11, 0x0, t12);
  _cse49 = t124 + 0x10;
  t134 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %862 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%860)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000500:
  // b81 @0x10000500
  t13 = 0x8;
  t14 = 0x2d;
  t15 = 0x0; /* t15: never set up on this edge */
  t16 = 0x18;
  t17 = 0x180ec0;
L_0x10000540:
  // b85 @0x10000540
  t137 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015320;
  // b88 @0x10000570
  _cse50 = __entry_x25 + 0xf0;
  t139 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xc8;
  t140 = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t137;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t140;
  _cse52 = __entry_x25 + 0xd8;
  t141 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t141;
  _cse54 = __entry_x25 + 0xe8;
  t142 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t142;
  _cse56 = __entry_x25 + 0xf8;
  t143 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t139 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t139)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t139 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t139 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((t139 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t139 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((t139 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t139 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t139 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t139 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t139 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t139 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t139 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t139 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t139 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t139 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t151;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t139;
  t152 = sub_16e25c(__entry_x27, t13, 0x0, t14, t15, t16, 0x0, t17);
  _cse57 = t143 + 0x10;
  t153 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %981 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%979)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000830:
  // b132 @0x10000830
  t172 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t19))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t19;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1269 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1267)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000820:
  // b131 @0x10000820
  // b136 @0x10000870
  t176 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t176)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))));
  // b139 @0x100008a0
  (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t176)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
  // b142 @0x100008d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015200;
  // b145 @0x10000900
  t181 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d3e, 0x18, 0x19, 0x48, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t181;
  t182 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t182 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015230;
  // b148 @0x10000930
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015230;
  _cse58 = __entry_x25 + 0xc8;
  t199 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse58))) + t182, (*(uint64_t*)((uint64_t*)(_cse58))), 0x0, t182, 0x6, 0x8);
  if (t199 == 0x0) {
    goto L_0x100007e0;
  } else {
    t18 = t199;
  }
L_0x100007f0:
  // b128 @0x100007f0
  t168 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t18))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t18;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1216 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1214)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007e0:
  // b127 @0x100007e0
  // b133 @0x10000840
  t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  t174 = (*(uint32_t*)((uint32_t*)((t173 + 0x8))));
  // b137 @0x10000880
  if (0x1 > (int32_t)(t174)) {
    goto L_0x100008c0;
  }
  // b140 @0x100008b0
  // b143 @0x100008e0
  t178 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t179 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t178))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  goto L_0x10000910;
L_0x100008c0:
  // b141 @0x100008c0
  t20 = t174;
  t21 = 0x18;
  t22 = 0x185;
  t23 = 0x1;
  t24 = 0x18;
L_0x100008f0:
  // b144 @0x100008f0
  t180 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015320;
  // b147 @0x10000920
  _cse59 = __entry_x25 + 0xf0;
  t184 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xc8;
  t185 = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t180 | t173;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t185;
  _cse61 = __entry_x25 + 0xd8;
  t186 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t186;
  _cse63 = __entry_x25 + 0xe8;
  t187 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t187;
  _cse65 = __entry_x25 + 0xf8;
  t188 = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t188;
  t189 = (*(uint64_t*)((uint64_t*)((t184 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t184)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t189;
  t190 = (*(uint64_t*)((uint64_t*)((t184 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t190;
  t191 = (*(uint64_t*)((uint64_t*)((t184 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t191;
  t192 = (*(uint64_t*)((uint64_t*)((t184 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t192;
  t193 = (*(uint64_t*)((uint64_t*)((t184 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t193;
  t194 = (*(uint64_t*)((uint64_t*)((t184 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t184 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t194;
  t195 = (*(uint64_t*)((uint64_t*)((t184 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t184 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t195;
  t196 = (*(uint64_t*)((uint64_t*)((t184 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t184 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t196;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t184;
  t197 = sub_16e25c(__entry_x27, t20, 0x0, t21, t22, t23, t173, t24);
  _cse66 = t188 + 0x10;
  t198 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse66)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse66;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1505 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1503)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000910:
    // b146 @0x10000910
    t183 = (*(uint64_t*)((uint64_t*)((t173 + t178))));
    // b149 @0x10000940
    t200 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t201 = (*(uint8_t*)((uint8_t*)((t183 + t200))));
    // b150 @0x10000950
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(t201) ^ (uint64_t)(t179)) & 0xffffffff;
    // b151 @0x10000960
    (*(uint8_t*)((uint8_t*)((t183 + t200)))) = (uint8_t)((((uint64_t)(t201) ^ (uint64_t)(t179)) & 0xffffffff));
    // b152 @0x10000970
    t202 = (*(uint32_t*)((uint32_t*)((t173 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (int64_t)((int32_t)(t202));
    // b153 @0x10000980
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t200 + 0x1;
    // b154 @0x10000990
    if ((int64_t)((int64_t)((int32_t)(t202))) <= (int64_t)((t200 + 0x1))) {
      // b155 @0x100009a0
      t20 = 0x179d00;
      t21 = 0x1a;
      t22 = 0x1;
      t23 = t200 + 0x1;
      t24 = 0x29f;
      goto L_0x100008f0;
    } else {
      // b156 @0x100009b0
      continue;
    }
  }
}
