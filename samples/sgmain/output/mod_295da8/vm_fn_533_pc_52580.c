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
  uint64_t t24, t25, t26, t27, t28, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t38, t39, t40, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t83, t84, t85, t86, t87, t88;
  uint64_t t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100;
  uint64_t t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112;
  uint64_t t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123, t124;
  uint64_t t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135, t136;
  uint64_t t137, t138, t139, t140, t141, t142, t143, t144, t145, t146, t147, t148;
  uint64_t t149, t150, t151, t152, t153, t154, t155, t156, t157, t158, t159, t160;
  uint64_t t161, t162, t163, t164, t165, t166, t167, t168, t169, t170, t171, t172;
  uint64_t t173, t174, t175, t176, t177, t178, t179, t180, t181, t182, t183, t184;
  uint64_t t185, t186, t187, t188, t189, t190, t191, t192, t193, t194, t195, t196;
  uint64_t t197, t198, t199, t200, t201, t202, t203, t204, t205, t206, t207, t208;
  uint64_t t209, t210, t211, t212, t213, t214, t215, t216, t217, t218, t219, t220;
  uint64_t t221, t222, t223, t224, t225, t226, t227, t228, t229, t230, t231, t232;
  uint64_t t233, t234, t235, t236, t237, t238, t239, t240, t241, t242, t243, t244;
  uint64_t t245, t246, t247, t248, t249, t250, t251, t252, t253, t254, t255, t256;
  uint64_t t257, t258, t259, t260, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67;
  uint64_t _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79;
  uint64_t _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse89, _cse88, _cse90, _cse91;
  uint64_t _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103;
  uint64_t _cse105, _cse104, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115;
  uint64_t _cse116, _cse117, _cse118, _cse119;
  uint32_t t29, t37;
  uint8_t t41, t63, t82;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t13 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t13 - 0x150;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x8)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x18)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x28)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x38)))) = t17;
  _cse1 = __entry_x25 + 0xc8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x48)))) = t18;
  _cse3 = __entry_x25 + 0xd8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x58)))) = t19;
  _cse5 = __entry_x25 + 0xe8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x68)))) = t20;
  _cse7 = __entry_x25 + 0xf8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x78)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffeb0);
  // b1 @0x10000000
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cd660;
  // b2 @0x10000010
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e2dc(__entry_x26, __entry_x27, 0x4975c, 0x21b, t26, 0x0, /*undef*/0x0, 0x179b24);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t27;
  // b3 @0x10000020
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t29 = (*(uint32_t*)((uint32_t*)((t27 + t28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t29;
  // b4 @0x10000030
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t28 | t30;
  // b5 @0x10000040
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (0x3 > (uint32_t)(t31)) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t28 | t30;
  // b9 @0x10000080
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x1) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (t32 & 0xffffffff) & t33;
  // b13 @0x100000c0
  if ((int32_t)(t29) <= 0x9) {
    goto L_0x100000d0;
  }
  // b15 @0x100000e0
  // b17 @0x10000100
  if ((uint32_t)(((t32 & 0xffffffff) & t33)) != 0x0) {
    // b19 @0x10000120
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((uint32_t)(t31)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cd930;
    // b25 @0x10000180
    t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x49760, 0x18, 0x0, 0x18cf34, 0x17a1f4, 0x1);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t39;
    // b28 @0x100001b0
    t41 = (*(uint8_t*)((uint8_t*)((t39 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t41;
    // b31 @0x100001e0
    if (t41 == 0x0) {
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cd980;
      // b39 @0x10000260
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t44 = sub_16e220(__entry_x27, 0x0, /*undef*/0x0, (uint64_t)(t41), 0x1d, 0x187, 0x170cd4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cd980;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eda80;
      // b43 @0x100002a0
      _cse9 = __entry_x25 + 0x70;
      t47 = (*(uint64_t*)((uint64_t*)(_cse9)));
      (*(uint64_t*)((uint64_t*)(_cse9))) = t47 - 0x80;
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x8)))) = t48;
      t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x18)))) = t49;
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x28)))) = t50;
      t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x38)))) = t51;
      _cse10 = __entry_x25 + 0xc8;
      t52 = (*(uint64_t*)((uint64_t*)(_cse10)));
      _cse11 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t47 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
      (*(uint64_t*)((uint64_t*)((t47 + 0x48)))) = t52;
      _cse12 = __entry_x25 + 0xd8;
      t53 = (*(uint64_t*)((uint64_t*)(_cse12)));
      _cse13 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t47 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((t47 + 0x58)))) = t53;
      _cse14 = __entry_x25 + 0xe8;
      t54 = (*(uint64_t*)((uint64_t*)(_cse14)));
      _cse15 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t47 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((t47 + 0x68)))) = t54;
      _cse16 = __entry_x25 + 0xf8;
      t55 = (*(uint64_t*)((uint64_t*)(_cse16)));
      _cse17 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t47 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)((t47 + 0x78)))) = t55;
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t56;
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t57;
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t58;
      (*(uint64_t*)((uint64_t*)(_cse17))) = t47;
      (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620cd980;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t59 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eda90;
      // b49 @0x10000300
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t62 = sub_16e2dc(__entry_x26, __entry_x27, 0x49924, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      // b53 @0x10000340
      t63 = (*(uint8_t*)((uint8_t*)((t62 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620edac0;
      // b57 @0x10000380
      _cse18 = __entry_x25 + 0xf0;
      t66 = (*(uint64_t*)((uint64_t*)(_cse18)));
      _cse19 = __entry_x25 + 0xc8;
      t67 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = t63;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67;
      _cse21 = __entry_x25 + 0xd8;
      t68 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t68;
      _cse23 = __entry_x25 + 0xe8;
      t69 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t69;
      _cse25 = __entry_x25 + 0xf8;
      t70 = (*(uint64_t*)((uint64_t*)(_cse25)));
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
      (*(uint64_t*)((uint64_t*)(_cse19))) = t75;
      t76 = (*(uint64_t*)((uint64_t*)((t66 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t66 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t76;
      t77 = (*(uint64_t*)((uint64_t*)((t66 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t66 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t77;
      t78 = (*(uint64_t*)((uint64_t*)((t66 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t66 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t78;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t66;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t79 = sub_16e25c(__entry_x27, 0xc0, /*undef*/0x0, _cse20, t62, 0x249);
      _cse26 = t70 + 0x10;
      t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %653 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%651)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b35 @0x10000220
    goto L_0x10000160;
  }
  // b20 @0x10000130
L_0x10000160:
  // b23 @0x10000160
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  t36 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t37 = (*(uint32_t*)((uint32_t*)((t35 + t36))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t37;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t37) + 0x1;
  // b29 @0x100001c0
  (*(uint32_t*)((uint32_t*)((t35 + t36)))) = (uint32_t)(((uint64_t)(t37) + 0x1));
  // b32 @0x100001f0
  if ((int32_t)(t37) <= 0x9) {
    // b36 @0x10000230
    // b40 @0x10000270
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint32_t*)((uint32_t*)((t45 - 0x8)))) = (uint32_t)(t36);
    (*(uint64_t*)((uint64_t*)((t45 - 0x10)))) = t36;
    (*(uint64_t*)((uint64_t*)((t45 - 0x18)))) = t36;
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((t45 - 0x20)))) = t36;
    (*(uint64_t*)((uint64_t*)((t45 - 0x28)))) = t36;
    (*(uint64_t*)((uint64_t*)((t45 - 0x30)))) = t36;
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((t45 - 0x38)))) = t36;
    (*(uint64_t*)((uint64_t*)((t45 - 0x40)))) = t36;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cdf70;
    // b54 @0x10000350
    t64 = sub_16e2dc(__entry_x26, __entry_x27, 0x45e1a, t45, 0x0, 0x17a1f4, t45, 0xffffffffffffffe0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t64;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cdf90;
    // b58 @0x10000390
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x41142, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t81;
    // b62 @0x100003d0
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t83 - 0x40;
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3c;
    // b71 @0x10000460
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x94;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x95;
    t88 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t88 | (t83 - 0x40);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ce000;
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ce000;
    t118 = sub_161474(__entry_x28, __entry_x27, 0x71, 0x8, t88 | (t83 - 0x40), 0xc, 0x0, 0x94);
    if (t118 == 0x0) {
      // b82 @0x10000510
      _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t123 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1007 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1005)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b83 @0x10000520
    t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t118)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t118;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1015 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1013)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
    // b37 @0x10000240
    // b41 @0x10000280
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))))) == 0x0) {
      // b46 @0x100002d0
      t0 = 0xdd;
      t1 = 0x0;
      t2 = t36;
L_0x10000330:
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x30afb;
      // b56 @0x10000370
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) == 0x30afb) {
        goto L_0x100003b0;
      } else {
        goto L_0x100003c0;
      }
    }
    // b45 @0x100002c0
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ce100;
    // b55 @0x10000360
    t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x49760, 0x18, 0x0, 0x17fcf0, 0x17a1f4, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65;
    // b59 @0x100003a0
    _cse28 = __entry_x25 + 0xe0;
    t82 = (*(uint8_t*)((uint8_t*)((t65 + (*(uint64_t*)((uint64_t*)(_cse28)))))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t82;
    // b63 @0x100003e0
    if (t82 == 0x0) {
      // b67 @0x10000420
      // b72 @0x10000470
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if ((uint32_t)(t89) == 0x2) {
        // b77 @0x100004c0
        // b84 @0x10000530
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x11bba;
        // b88 @0x10000570
        t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if ((uint32_t)(t139) != 0x11bba) {
          // b92 @0x100005b0
          // b98 @0x10000610
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x30afb;
          // b105 @0x10000680
          if ((uint32_t)(t139) != 0x30afb) {
            // b111 @0x100006e0
            // b117 @0x10000740
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x46bfc9;
            // b124 @0x100007b0
            if ((uint32_t)(t139) == 0x46bfc9) {
              // b131 @0x10000820
              // b138 @0x10000890
              if ((uint32_t)(t89) == 0x1) {
                // b144 @0x100008f0
                // b149 @0x10000940
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x6ba;
                t200 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t200 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                // b153 @0x10000980
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t200 | 0x1;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cec60;
                // b158 @0x100009d0
                _cse29 = t200 | 0x6ba;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse29;
                t232 = sub_16e220(__entry_x27, 0x0, _cse29, t200, _cse29, 0x1b, 0x1, 0x1b);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cec60;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f0480;
                // b161 @0x10000a00
                _cse30 = __entry_x25 + 0x70;
                t236 = (*(uint64_t*)((uint64_t*)(_cse30)));
                (*(uint64_t*)((uint64_t*)(_cse30))) = t236 - 0xc0;
                t237 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                (*(uint64_t*)((uint64_t*)(t236))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                (*(uint64_t*)((uint64_t*)((t236 + 0x8)))) = t237;
                t238 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                (*(uint64_t*)((uint64_t*)((t236 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                (*(uint64_t*)((uint64_t*)((t236 + 0x18)))) = t238;
                t239 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                (*(uint64_t*)((uint64_t*)((t236 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                (*(uint64_t*)((uint64_t*)((t236 + 0x28)))) = t239;
                t240 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                (*(uint64_t*)((uint64_t*)((t236 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                (*(uint64_t*)((uint64_t*)((t236 + 0x38)))) = t240;
                _cse31 = __entry_x25 + 0xc8;
                t241 = (*(uint64_t*)((uint64_t*)(_cse31)));
                _cse32 = __entry_x25 + 0xc0;
                (*(uint64_t*)((uint64_t*)((t236 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
                (*(uint64_t*)((uint64_t*)((t236 + 0x48)))) = t241;
                _cse33 = __entry_x25 + 0xd8;
                t242 = (*(uint64_t*)((uint64_t*)(_cse33)));
                _cse34 = __entry_x25 + 0xd0;
                (*(uint64_t*)((uint64_t*)((t236 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
                (*(uint64_t*)((uint64_t*)((t236 + 0x58)))) = t242;
                _cse35 = __entry_x25 + 0xe8;
                t243 = (*(uint64_t*)((uint64_t*)(_cse35)));
                _cse36 = __entry_x25 + 0xe0;
                (*(uint64_t*)((uint64_t*)((t236 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
                (*(uint64_t*)((uint64_t*)((t236 + 0x68)))) = t243;
                _cse37 = __entry_x25 + 0xf8;
                t244 = (*(uint64_t*)((uint64_t*)(_cse37)));
                _cse38 = __entry_x25 + 0xf0;
                (*(uint64_t*)((uint64_t*)((t236 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
                (*(uint64_t*)((uint64_t*)((t236 + 0x78)))) = t244;
                t245 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                (*(uint64_t*)((uint64_t*)(_cse31))) = t245;
                t246 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                (*(uint64_t*)((uint64_t*)(_cse33))) = t246;
                t247 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                (*(uint64_t*)((uint64_t*)(_cse35))) = t247;
                (*(uint64_t*)((uint64_t*)(_cse38))) = t236;
                (*(uint64_t*)((uint64_t*)(_cse37))) = 0x620cec60;
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t248 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
                // b164 @0x10000a30
                t251 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t252 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t251 | t252;
                // b168 @0x10000a70
                t254 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                (*(uint32_t*)((uint32_t*)((t254 - 0x4)))) = (uint32_t)(t251);
                // b173 @0x10000ac0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t254 - 0x4;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f04c0;
                // b176 @0x10000af0
                t260 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t254 - 0x4, 0x8, 0x12, 0x170cd4, t252, 0x179d00);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620f04c0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ef760;
                goto L_0x10000990;
              }
              // b145 @0x10000900
              t0 = t89;
              t1 = 0x19;
              t2 = 0x1a;
              t3 = 0x46bfc9;
              goto L_0x10000400;
            }
            // b130 @0x10000810
            // b137 @0x10000880
            t0 = t89;
            t1 = 0x19;
            t2 = 0xd1;
            t3 = 0x46bfc9;
            goto L_0x10000400;
          }
          // b112 @0x100006f0
          goto L_0x100003f0;
        }
        // b93 @0x100005c0
        // b99 @0x10000620
        if ((uint32_t)(t89) != 0x2) {
          // b107 @0x100006a0
          t0 = t89;
          t1 = 0x19;
          t2 = 0x1a;
          t3 = 0x11bba;
          goto L_0x10000400;
        }
        // b106 @0x10000690
        // b113 @0x10000700
        t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        if (t152 != 0x0) {
          // b118 @0x10000750
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ce400;
          // b125 @0x100007c0
          t169 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          _cse39 = t169 | t152;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse39;
          t170 = sub_16e220(__entry_x27, 0x0, _cse39, t169, _cse39, 0x1b, 0x181aa8, 0x1b);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ce400;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ed7f0;
          // b132 @0x10000830
          _cse40 = __entry_x25 + 0x70;
          t171 = (*(uint64_t*)((uint64_t*)(_cse40)));
          (*(uint64_t*)((uint64_t*)(_cse40))) = t171 - 0xc0;
          t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t171))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t171 + 0x8)))) = t172;
          t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t171 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t171 + 0x18)))) = t173;
          t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t171 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t171 + 0x28)))) = t174;
          t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t171 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t171 + 0x38)))) = t175;
          _cse41 = __entry_x25 + 0xc8;
          t176 = (*(uint64_t*)((uint64_t*)(_cse41)));
          _cse42 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t171 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
          (*(uint64_t*)((uint64_t*)((t171 + 0x48)))) = t176;
          _cse43 = __entry_x25 + 0xd8;
          t177 = (*(uint64_t*)((uint64_t*)(_cse43)));
          _cse44 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t171 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
          (*(uint64_t*)((uint64_t*)((t171 + 0x58)))) = t177;
          _cse45 = __entry_x25 + 0xe8;
          t178 = (*(uint64_t*)((uint64_t*)(_cse45)));
          _cse46 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t171 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
          (*(uint64_t*)((uint64_t*)((t171 + 0x68)))) = t178;
          _cse47 = __entry_x25 + 0xf8;
          t179 = (*(uint64_t*)((uint64_t*)(_cse47)));
          _cse48 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t171 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
          (*(uint64_t*)((uint64_t*)((t171 + 0x78)))) = t179;
          t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse41))) = t180;
          t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse43))) = t181;
          t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse45))) = t182;
          (*(uint64_t*)((uint64_t*)(_cse48))) = t171;
          (*(uint64_t*)((uint64_t*)(_cse47))) = 0x620ce400;
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t183 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
          // b139 @0x100008a0
          t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint32_t*)((uint32_t*)((t198 - 0x4)))) = (uint32_t)((*(uint64_t*)((uint64_t*)(__entry_x25))));
          // b146 @0x10000910
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t198 - 0x4;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ed820;
          // b150 @0x10000950
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t201 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t198 - 0x4, 0x8, 0x12, 0x170cd4, /*undef*/0x0, 0x17c008);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ed820;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ef760;
L_0x10000990:
          // b154 @0x10000990
          _cse49 = __entry_x25 + 0x70;
          t216 = (*(uint64_t*)((uint64_t*)(_cse49)));
          (*(uint64_t*)((uint64_t*)(_cse49))) = t216 - 0xd0;
          t217 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t216))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t216 + 0x8)))) = t217;
          t218 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t216 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t216 + 0x18)))) = t218;
          t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t216 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t216 + 0x28)))) = t219;
          t220 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t216 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t216 + 0x38)))) = t220;
          _cse50 = __entry_x25 + 0xc8;
          t221 = (*(uint64_t*)((uint64_t*)(_cse50)));
          _cse51 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t216 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
          (*(uint64_t*)((uint64_t*)((t216 + 0x48)))) = t221;
          _cse52 = __entry_x25 + 0xd8;
          t222 = (*(uint64_t*)((uint64_t*)(_cse52)));
          _cse53 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t216 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
          (*(uint64_t*)((uint64_t*)((t216 + 0x58)))) = t222;
          _cse54 = __entry_x25 + 0xe8;
          t223 = (*(uint64_t*)((uint64_t*)(_cse54)));
          _cse55 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t216 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
          (*(uint64_t*)((uint64_t*)((t216 + 0x68)))) = t223;
          _cse56 = __entry_x25 + 0xf8;
          t224 = (*(uint64_t*)((uint64_t*)(_cse56)));
          _cse57 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t216 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
          (*(uint64_t*)((uint64_t*)((t216 + 0x78)))) = t224;
          t225 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse50))) = t225;
          t226 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse52))) = t226;
          t227 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse54))) = t227;
          (*(uint64_t*)((uint64_t*)(_cse57))) = t216;
          (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t228 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
          // b159 @0x100009e0
          t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          t234 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((t233 - 0x8)))) = t234;
          goto L_0x10000a10;
        }
        // b119 @0x10000760
        t0 = 0xb5;
        t1 = 0x19;
        t2 = 0x181aa8;
        t3 = 0x11bba;
        goto L_0x10000400;
      }
      // b78 @0x100004d0
      t0 = t89;
      t1 = 0x19;
      t2 = 0x182308;
      goto L_0x10000330;
    }
    // b68 @0x10000430
    // b73 @0x10000480
    t90 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t90 | t91;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t90 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t90 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ce250;
    // b79 @0x100004e0
    t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse58 = t90 | t119;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse58;
    t120 = sub_16e220(__entry_x27, 0x0, _cse58, t90, _cse58, t90 | t91, 0x0, 0x1b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ce250;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033a90;
    // b85 @0x10000540
    _cse59 = __entry_x25 + 0x70;
    t125 = (*(uint64_t*)((uint64_t*)(_cse59)));
    (*(uint64_t*)((uint64_t*)(_cse59))) = t125 - 0xb0;
    t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t125))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t125 + 0x8)))) = t126;
    t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t125 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t125 + 0x18)))) = t127;
    t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t125 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t125 + 0x28)))) = t128;
    t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t125 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t125 + 0x38)))) = t129;
    _cse60 = __entry_x25 + 0xc8;
    t130 = (*(uint64_t*)((uint64_t*)(_cse60)));
    _cse61 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t125 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
    (*(uint64_t*)((uint64_t*)((t125 + 0x48)))) = t130;
    _cse62 = __entry_x25 + 0xd8;
    t131 = (*(uint64_t*)((uint64_t*)(_cse62)));
    _cse63 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t125 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
    (*(uint64_t*)((uint64_t*)((t125 + 0x58)))) = t131;
    _cse64 = __entry_x25 + 0xe8;
    t132 = (*(uint64_t*)((uint64_t*)(_cse64)));
    _cse65 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t125 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
    (*(uint64_t*)((uint64_t*)((t125 + 0x68)))) = t132;
    _cse66 = __entry_x25 + 0xf8;
    t133 = (*(uint64_t*)((uint64_t*)(_cse66)));
    _cse67 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t125 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
    (*(uint64_t*)((uint64_t*)((t125 + 0x78)))) = t133;
    t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse60))) = t134;
    t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse62))) = t135;
    t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse64))) = t136;
    (*(uint64_t*)((uint64_t*)(_cse67))) = t125;
    (*(uint64_t*)((uint64_t*)(_cse66))) = 0x620ce250;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t137 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b89 @0x10000580
    t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t140) == 0x0) {
      goto L_0x100005d0;
    }
    goto L_0x100005e0;
  }
  goto L_0x10000240;
L_0x100005e0:
  // b95 @0x100005e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033b50;
  t4 = t140;
  t5 = 0x19;
  t6 = 0xb;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x182308;
L_0x10000640:
  // b101 @0x10000640
  t144 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e066, t4, t5, t6, t7, t8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t145 | t146;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033b80;
  // b109 @0x100006c0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t151 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t145 | t146, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62033b80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202d530;
  // b115 @0x10000720
  _cse68 = __entry_x25 + 0x70;
  t154 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t154 - 0xc0;
  t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t154))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t154 + 0x8)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t154 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t154 + 0x18)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t154 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t154 + 0x28)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t154 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t154 + 0x38)))) = t158;
  _cse69 = __entry_x25 + 0xc8;
  t159 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t154 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((t154 + 0x48)))) = t159;
  _cse71 = __entry_x25 + 0xd8;
  t160 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t154 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((t154 + 0x58)))) = t160;
  _cse73 = __entry_x25 + 0xe8;
  t161 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t154 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((t154 + 0x68)))) = t161;
  _cse75 = __entry_x25 + 0xf8;
  t162 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t154 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((t154 + 0x78)))) = t162;
  t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t163;
  t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t164;
  t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t165;
  (*(uint64_t*)((uint64_t*)(_cse76))) = t154;
  (*(uint64_t*)((uint64_t*)(_cse75))) = 0x62033b80;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t166 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b122 @0x10000790
  t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t168 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t167 - 0x8)))) = t168;
  // b128 @0x100007f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t167 - 0x8;
  // b135 @0x10000860
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t168 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t168 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b142 @0x100008d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t168;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202d5a0;
  // b147 @0x10000920
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t168;
  t199 = sub_16e220(__entry_x27, 0x0, t168, t168, t168, 0x0, 0x0, 0xb);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202d5a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202bf80;
  // b151 @0x10000960
  _cse77 = __entry_x25 + 0x70;
  t202 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t202 - 0x160;
  t203 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t202))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t202 + 0x8)))) = t203;
  t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t202 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t202 + 0x18)))) = t204;
  t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t202 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t202 + 0x28)))) = t205;
  t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t202 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t202 + 0x38)))) = t206;
  _cse78 = __entry_x25 + 0xc8;
  t207 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t202 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((t202 + 0x48)))) = t207;
  _cse80 = __entry_x25 + 0xd8;
  t208 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t202 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((t202 + 0x58)))) = t208;
  _cse82 = __entry_x25 + 0xe8;
  t209 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t202 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((t202 + 0x68)))) = t209;
  _cse84 = __entry_x25 + 0xf8;
  t210 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t202 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((t202 + 0x78)))) = t210;
  t211 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t211;
  t212 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t212;
  t213 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t213;
  (*(uint64_t*)((uint64_t*)(_cse85))) = t202;
  (*(uint64_t*)((uint64_t*)(_cse84))) = 0x6202d5a0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t214 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffea0, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b155 @0x100009a0
  t229 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t229 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b160 @0x100009f0
  t235 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t229 | t235;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202bfb0;
  // b163 @0x10000a20
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t250 = sub_16e2dc(__entry_x26, __entry_x27, 0x4668c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t235, 0x179d00);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t250;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202bfd0;
  // b167 @0x10000a60
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202bfd0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t253 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t253 == 0x0) {
    // b171 @0x10000aa0
    _cse86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t256 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %2093 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2091)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b172 @0x10000ab0
  t257 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t253)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t253;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2101 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2099)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005d0:
  // b94 @0x100005d0
  // b100 @0x10000630
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x30afb;
  // b108 @0x100006b0
  t150 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t150;
  // b114 @0x10000710
  t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if ((uint32_t)(t153) != 0x30afb) {
    // b120 @0x10000770
    // b126 @0x100007d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x48eee;
    // b133 @0x10000840
    if ((uint32_t)(t153) != 0x48eee) {
      // b140 @0x100008b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033b50;
      t4 = 0x174;
      t5 = t150;
      t6 = 0x0;
      t7 = 0x1a;
      t8 = 0x48eee;
      goto L_0x10000640;
    }
    // b141 @0x100008c0
    t9 = 0x48eee;
    goto L_0x100007e0;
  }
  // b121 @0x10000780
  t9 = 0x30afb;
L_0x100007e0:
  // b127 @0x100007e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033ef0;
  // b134 @0x10000850
  _cse87 = __entry_x25 + 0xf0;
  t184 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse89 = (uint32_t)(t150);
  _cse88 = _cse89 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse88;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t140;
  _cse90 = __entry_x25 + 0xd8;
  t185 = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t153;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t185;
  _cse91 = __entry_x25 + 0xe8;
  t186 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t186;
  _cse93 = __entry_x25 + 0xf8;
  t187 = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t187;
  t188 = (*(uint64_t*)((uint64_t*)((t184 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t184)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t188;
  t189 = (*(uint64_t*)((uint64_t*)((t184 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t189;
  t190 = (*(uint64_t*)((uint64_t*)((t184 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t190;
  t191 = (*(uint64_t*)((uint64_t*)((t184 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t191;
  t192 = (*(uint64_t*)((uint64_t*)((t184 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t192;
  t193 = (*(uint64_t*)((uint64_t*)((t184 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t193;
  t194 = (*(uint64_t*)((uint64_t*)((t184 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t184 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t194;
  t195 = (*(uint64_t*)((uint64_t*)((t184 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t184 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t195;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t184;
  t196 = sub_16e25c(__entry_x27, _cse88, 0x249, 0x11, 0x0, 0x0, 0x187594, t9);
  _cse94 = t187 + 0x10;
  t197 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse94)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse94;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1594 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1592)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003c0:
  // b61 @0x100003c0
  t3 = 0x1a;
L_0x10000400:
  // b65 @0x10000400
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cef40;
  // b70 @0x10000450
  t87 = sub_16e220(__entry_x27, 0x8, 0x12, t0, t1, 0x18, t2, t3);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cef40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca760;
  // b75 @0x100004a0
  _cse95 = __entry_x25 + 0x70;
  t105 = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t105 - 0xb0;
  t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t105))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t105 + 0x8)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t105 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t105 + 0x18)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t105 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t105 + 0x28)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t105 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t105 + 0x38)))) = t109;
  _cse96 = __entry_x25 + 0xc8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse96)));
  _cse97 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t105 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((t105 + 0x48)))) = t110;
  _cse98 = __entry_x25 + 0xd8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse99 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t105 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((t105 + 0x58)))) = t111;
  _cse100 = __entry_x25 + 0xe8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse100)));
  _cse101 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t105 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((t105 + 0x68)))) = t112;
  _cse102 = __entry_x25 + 0xf8;
  t113 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t105 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((t105 + 0x78)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t116;
  (*(uint64_t*)((uint64_t*)(_cse103))) = t105;
  (*(uint64_t*)((uint64_t*)(_cse102))) = 0x620cef40;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t117 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b81 @0x10000500
  t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t122 + 0x1;
  // b87 @0x10000560
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (int64_t)((int32_t)((uint32_t)((t122 + 0x1))));
  // b91 @0x100005a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xfffffffffffffffe;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca7a0;
  // b97 @0x10000600
  t142 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse105 = (int64_t)((int32_t)((uint32_t)((t122 + 0x1))));
  _cse104 = t142 | _cse105;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ca7a0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t143 = sub_161474(__entry_x28, __entry_x27, 0x6d, 0x0, t142, 0xfffffffffffffffe, /*undef*/0x0, _cse104);
  if (t143 == 0x0) {
    // b103 @0x10000660
    _cse106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t148 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse106)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse106;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1218 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1216)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b104 @0x10000670
  t149 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t143)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t143;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1226 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1224)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003b0:
  // b60 @0x100003b0
L_0x100003f0:
  // b64 @0x100003f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t84 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cef10;
  // b69 @0x10000440
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse107 = t84 | t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse107;
  t86 = sub_16e220(__entry_x27, 0x0, _cse107, t84, _cse107, 0xb, 0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cef10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035490;
  // b74 @0x10000490
  _cse108 = __entry_x25 + 0x70;
  t92 = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t92 - 0xe0;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t92))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x8)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x18)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x28)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x38)))) = t96;
  _cse109 = __entry_x25 + 0xc8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse109)));
  _cse110 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t92 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((t92 + 0x48)))) = t97;
  _cse111 = __entry_x25 + 0xd8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse111)));
  _cse112 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t92 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((t92 + 0x58)))) = t98;
  _cse113 = __entry_x25 + 0xe8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse113)));
  _cse114 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t92 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse114)));
  (*(uint64_t*)((uint64_t*)((t92 + 0x68)))) = t99;
  _cse115 = __entry_x25 + 0xf8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse115)));
  _cse116 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t92 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse116)));
  (*(uint64_t*)((uint64_t*)((t92 + 0x78)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = t103;
  (*(uint64_t*)((uint64_t*)(_cse116))) = t92;
  (*(uint64_t*)((uint64_t*)(_cse115))) = 0x620cef10;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t104 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620354a0;
  // b80 @0x100004f0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t121 = sub_16e2dc(__entry_x26, __entry_x27, 0x402c0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t121;
  // b86 @0x10000550
  t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t138 - 0x30)))) = t121;
  (*(uint64_t*)((uint64_t*)((t138 - 0x28)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b90 @0x10000590
  t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b96 @0x100005f0
  (*(uint64_t*)((uint64_t*)((t138 - 0x20)))) = (uint64_t)((uint32_t)(t141)) & 0xffffffff;
  // b102 @0x10000650
  t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (int64_t)((int32_t)((uint32_t)(t147)));
  // b110 @0x100006d0
  (*(uint64_t*)((uint64_t*)((t138 - 0x18)))) = (int64_t)((int32_t)((uint32_t)(t147)));
  (*(uint64_t*)((uint64_t*)((t138 - 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b116 @0x10000730
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x2;
  // b123 @0x100007a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x17;
  // b129 @0x10000800
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x13;
  // b136 @0x10000870
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  // b143 @0x100008e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t138 - 0x30;
  // b148 @0x10000930
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t138 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035590;
  // b152 @0x10000970
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035590;
  t215 = sub_161474(__entry_x28, __entry_x27, 0x21, 0xd, 0x11, 0x18c870, t138, 0x18);
  if (t215 == 0x0) {
    // b156 @0x100009b0
    _cse117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t230 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse117)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse117;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1910 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1908)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b157 @0x100009c0
  t231 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t215)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t215;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1918 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1916)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a10:
  // b162 @0x10000a10
  t249 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t249 != 0x0) {
    // b165 @0x10000a40
    // b169 @0x10000a80
    (*(uint32_t*)((uint32_t*)((t249 + t234)))) = (uint32_t)(t234);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ef7b0;
    t10 = 0x292;
    t11 = t234;
    t12 = 0x0;
  } else {
    // b166 @0x10000a50
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ef7b0;
    t10 = 0x3;
    t11 = t233;
    t12 = 0x1e;
  }
  // b170 @0x10000a90
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ef7b0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t255 = sub_161474(__entry_x28, __entry_x27, 0xbc, t10, /*undef*/0x0, 0x18, t11, t12);
  if (t255 == 0x0) {
    goto L_0x10000ad0;
  }
  // b175 @0x10000ae0
  t259 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t255)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t255;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2125 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2123)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ad0:
  // b174 @0x10000ad0
  _cse118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t258 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse118)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse118;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %2117 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2115)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000d0:
  // b14 @0x100000d0
  // b16 @0x100000f0
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t34 - 0x8)))) = (uint32_t)(t28);
  (*(uint64_t*)((uint64_t*)((t34 - 0x10)))) = t28;
  (*(uint64_t*)((uint64_t*)((t34 - 0x18)))) = t28;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((t34 - 0x20)))) = t28;
  (*(uint64_t*)((uint64_t*)((t34 - 0x28)))) = t28;
  (*(uint64_t*)((uint64_t*)((t34 - 0x30)))) = t28;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((t34 - 0x38)))) = t28;
  (*(uint64_t*)((uint64_t*)((t34 - 0x40)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cd7a0;
  // b24 @0x10000170
  t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x45e1a, t34, 0x0, 0x17a1f4, t34, 0xffffffffffffffe0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cd7c0;
  // b27 @0x100001a0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x41142, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t40;
  // b30 @0x100001d0
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t42 - 0x40;
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3c;
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x94;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x95;
  t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t43 | (t42 - 0x40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cd830;
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cd830;
  t46 = sub_161474(__entry_x28, __entry_x27, 0x71, 0x8, t43 | (t42 - 0x40), 0xc, 0x0, 0x94);
  if (t46 == 0x0) {
    // b47 @0x100002e0
    _cse119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse119)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse119;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %498 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%496)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b48 @0x100002f0
  t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t46)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t46;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %506 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%504)), const:i64(0x3)), const:i64(0x63000000))");
}
