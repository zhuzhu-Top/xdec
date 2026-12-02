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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t54, t55, t56, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t99, t100;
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
  uint64_t t257, t258, t259, t260, t261, t262, t263, t264, t265, t266, t267, t268;
  uint64_t t269, t270, t271, t272, t273, t274, t275, t276, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51;
  uint64_t _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63;
  uint64_t _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75;
  uint64_t _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87;
  uint64_t _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse98, _cse97, _cse99;
  uint64_t _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111;
  uint64_t _cse112, _cse114, _cse113, _cse115, _cse116, _cse117, _cse118, _cse119, _cse120, _cse121, _cse122, _cse123;
  uint64_t _cse124, _cse125, _cse126, _cse127, _cse128;
  uint32_t t45, t53;
  uint8_t t57, t79, t98;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t13 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t13 - 0xb0;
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
  t25 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t26 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b2 @0x10000010
  t27 = (*(uint64_t*)((uint64_t*)((t26 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x10))));
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035360;
  // b4 @0x10000030
  t28 = sub_16e220(__entry_x27, t26, 0xb, 0x18, t27, 0x18, t26, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035360;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cd640;
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0x70;
  t29 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t29 - 0x150;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x18)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x28)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x38)))) = t33;
  _cse10 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x48)))) = t34;
  _cse12 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x58)))) = t35;
  _cse14 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x68)))) = t36;
  _cse16 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62035360;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffeb0);
  // b6 @0x10000050
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cd660;
  // b7 @0x10000060
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x4975c, 0x21b, t42, 0x0, /*undef*/0x0, 0x179b24);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t43;
  // b8 @0x10000070
  t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t45 = (*(uint32_t*)((uint32_t*)((t43 + t44))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t45;
  // b9 @0x10000080
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t44 | t46;
  // b10 @0x10000090
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (0x3 > (uint32_t)(t47)) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t44 | t46;
  // b14 @0x100000d0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x1) {
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
  }
  // b15 @0x100000e0
  // b17 @0x10000100
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (t48 & 0xffffffff) & t49;
  // b18 @0x10000110
  if ((int32_t)(t45) <= 0x9) {
    goto L_0x10000120;
  }
  // b20 @0x10000130
  // b22 @0x10000150
  if ((uint32_t)(((t48 & 0xffffffff) & t49)) != 0x0) {
    // b24 @0x10000170
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((uint32_t)(t47)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cd930;
    // b30 @0x100001d0
    t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x49760, 0x18, 0x0, 0x18cf34, 0x17a1f4, 0x1);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t55;
    // b33 @0x10000200
    t57 = (*(uint8_t*)((uint8_t*)((t55 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t57;
    // b36 @0x10000230
    if (t57 == 0x0) {
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cd980;
      // b44 @0x100002b0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t60 = sub_16e220(__entry_x27, 0x0, /*undef*/0x0, (uint64_t)(t57), 0x1d, 0x187, 0x170cd4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cd980;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eda80;
      // b48 @0x100002f0
      _cse18 = __entry_x25 + 0x70;
      t63 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t63 - 0x80;
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t63 + 0x8)))) = t64;
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t63 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t63 + 0x18)))) = t65;
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t63 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t63 + 0x28)))) = t66;
      t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t63 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t63 + 0x38)))) = t67;
      _cse19 = __entry_x25 + 0xc8;
      t68 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t63 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((t63 + 0x48)))) = t68;
      _cse21 = __entry_x25 + 0xd8;
      t69 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t63 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((t63 + 0x58)))) = t69;
      _cse23 = __entry_x25 + 0xe8;
      t70 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t63 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((t63 + 0x68)))) = t70;
      _cse25 = __entry_x25 + 0xf8;
      t71 = (*(uint64_t*)((uint64_t*)(_cse25)));
      _cse26 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t63 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((t63 + 0x78)))) = t71;
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t72;
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t73;
      t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t74;
      (*(uint64_t*)((uint64_t*)(_cse26))) = t63;
      (*(uint64_t*)((uint64_t*)(_cse25))) = 0x620cd980;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t75 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eda90;
      // b54 @0x10000350
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x49924, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      // b58 @0x10000390
      t79 = (*(uint8_t*)((uint8_t*)((t78 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620edac0;
      // b62 @0x100003d0
      _cse27 = __entry_x25 + 0xf0;
      t82 = (*(uint64_t*)((uint64_t*)(_cse27)));
      _cse28 = __entry_x25 + 0xc8;
      t83 = (*(uint64_t*)((uint64_t*)(_cse28)));
      _cse29 = t79;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83;
      _cse30 = __entry_x25 + 0xd8;
      t84 = (*(uint64_t*)((uint64_t*)(_cse30)));
      _cse31 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t84;
      _cse32 = __entry_x25 + 0xe8;
      t85 = (*(uint64_t*)((uint64_t*)(_cse32)));
      _cse33 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t85;
      _cse34 = __entry_x25 + 0xf8;
      t86 = (*(uint64_t*)((uint64_t*)(_cse34)));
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
      (*(uint64_t*)((uint64_t*)(_cse28))) = t91;
      t92 = (*(uint64_t*)((uint64_t*)((t82 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t82 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t92;
      t93 = (*(uint64_t*)((uint64_t*)((t82 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t82 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t93;
      t94 = (*(uint64_t*)((uint64_t*)((t82 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t82 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = t94;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t82;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t95 = sub_16e25c(__entry_x27, 0xc0, /*undef*/0x0, _cse29, t78, 0x249);
      _cse35 = t86 + 0x10;
      t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %773 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%771)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b40 @0x10000270
    goto L_0x100001b0;
  }
  // b25 @0x10000180
L_0x100001b0:
  // b28 @0x100001b0
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t53 = (*(uint32_t*)((uint32_t*)((t51 + t52))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t53;
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t53) + 0x1;
  // b34 @0x10000210
  (*(uint32_t*)((uint32_t*)((t51 + t52)))) = (uint32_t)(((uint64_t)(t53) + 0x1));
  // b37 @0x10000240
  if ((int32_t)(t53) <= 0x9) {
    // b41 @0x10000280
    // b45 @0x100002c0
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint32_t*)((uint32_t*)((t61 - 0x8)))) = (uint32_t)(t52);
    (*(uint64_t*)((uint64_t*)((t61 - 0x10)))) = t52;
    (*(uint64_t*)((uint64_t*)((t61 - 0x18)))) = t52;
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((t61 - 0x20)))) = t52;
    (*(uint64_t*)((uint64_t*)((t61 - 0x28)))) = t52;
    (*(uint64_t*)((uint64_t*)((t61 - 0x30)))) = t52;
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((t61 - 0x38)))) = t52;
    (*(uint64_t*)((uint64_t*)((t61 - 0x40)))) = t52;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cdf70;
    // b59 @0x100003a0
    t80 = sub_16e2dc(__entry_x26, __entry_x27, 0x45e1a, t61, 0x0, 0x17a1f4, t61, 0xffffffffffffffe0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t80;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cdf90;
    // b63 @0x100003e0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t97 = sub_16e2dc(__entry_x26, __entry_x27, 0x41142, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t97;
    // b67 @0x10000420
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t99 - 0x40;
    // b71 @0x10000460
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3c;
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x94;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x95;
    t104 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t104 | (t99 - 0x40);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ce000;
    // b81 @0x10000500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ce000;
    t134 = sub_161474(__entry_x28, __entry_x27, 0x71, 0x8, t104 | (t99 - 0x40), 0xc, 0x0, 0x94);
    if (t134 == 0x0) {
      // b87 @0x10000560
      _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t139 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1127 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1125)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b88 @0x10000570
    t140 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t134)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t134;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1135 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1133)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000290:
    // b42 @0x10000290
    // b46 @0x100002d0
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))))) == 0x0) {
      // b51 @0x10000320
      t0 = 0xdd;
      t1 = 0x0;
      t2 = t52;
L_0x10000380:
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x30afb;
      // b61 @0x100003c0
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) == 0x30afb) {
        goto L_0x10000400;
      } else {
        goto L_0x10000410;
      }
    }
    // b50 @0x10000310
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ce100;
    // b60 @0x100003b0
    t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x49760, 0x18, 0x0, 0x17fcf0, 0x17a1f4, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t81;
    // b64 @0x100003f0
    _cse37 = __entry_x25 + 0xe0;
    t98 = (*(uint8_t*)((uint8_t*)((t81 + (*(uint64_t*)((uint64_t*)(_cse37)))))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t98;
    // b68 @0x10000430
    if (t98 == 0x0) {
      // b72 @0x10000470
      // b77 @0x100004c0
      t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if ((uint32_t)(t105) == 0x2) {
        // b82 @0x10000510
        // b89 @0x10000580
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x11bba;
        // b93 @0x100005c0
        t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if ((uint32_t)(t155) != 0x11bba) {
          // b97 @0x10000600
          // b103 @0x10000660
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x30afb;
          // b110 @0x100006d0
          if ((uint32_t)(t155) != 0x30afb) {
            // b116 @0x10000730
            // b122 @0x10000790
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x46bfc9;
            // b129 @0x10000800
            if ((uint32_t)(t155) == 0x46bfc9) {
              // b136 @0x10000870
              // b143 @0x100008e0
              if ((uint32_t)(t105) == 0x1) {
                // b149 @0x10000940
                // b154 @0x10000990
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x6ba;
                t216 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t216 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                // b158 @0x100009d0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t216 | 0x1;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cec60;
                // b163 @0x10000a20
                _cse38 = t216 | 0x6ba;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse38;
                t248 = sub_16e220(__entry_x27, 0x0, _cse38, t216, _cse38, 0x1b, 0x1, 0x1b);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cec60;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f0480;
                // b166 @0x10000a50
                _cse39 = __entry_x25 + 0x70;
                t252 = (*(uint64_t*)((uint64_t*)(_cse39)));
                (*(uint64_t*)((uint64_t*)(_cse39))) = t252 - 0xc0;
                t253 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                (*(uint64_t*)((uint64_t*)(t252))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                (*(uint64_t*)((uint64_t*)((t252 + 0x8)))) = t253;
                t254 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                (*(uint64_t*)((uint64_t*)((t252 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                (*(uint64_t*)((uint64_t*)((t252 + 0x18)))) = t254;
                t255 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                (*(uint64_t*)((uint64_t*)((t252 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                (*(uint64_t*)((uint64_t*)((t252 + 0x28)))) = t255;
                t256 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                (*(uint64_t*)((uint64_t*)((t252 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                (*(uint64_t*)((uint64_t*)((t252 + 0x38)))) = t256;
                _cse40 = __entry_x25 + 0xc8;
                t257 = (*(uint64_t*)((uint64_t*)(_cse40)));
                _cse41 = __entry_x25 + 0xc0;
                (*(uint64_t*)((uint64_t*)((t252 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
                (*(uint64_t*)((uint64_t*)((t252 + 0x48)))) = t257;
                _cse42 = __entry_x25 + 0xd8;
                t258 = (*(uint64_t*)((uint64_t*)(_cse42)));
                _cse43 = __entry_x25 + 0xd0;
                (*(uint64_t*)((uint64_t*)((t252 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
                (*(uint64_t*)((uint64_t*)((t252 + 0x58)))) = t258;
                _cse44 = __entry_x25 + 0xe8;
                t259 = (*(uint64_t*)((uint64_t*)(_cse44)));
                _cse45 = __entry_x25 + 0xe0;
                (*(uint64_t*)((uint64_t*)((t252 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
                (*(uint64_t*)((uint64_t*)((t252 + 0x68)))) = t259;
                _cse46 = __entry_x25 + 0xf8;
                t260 = (*(uint64_t*)((uint64_t*)(_cse46)));
                _cse47 = __entry_x25 + 0xf0;
                (*(uint64_t*)((uint64_t*)((t252 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
                (*(uint64_t*)((uint64_t*)((t252 + 0x78)))) = t260;
                t261 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                (*(uint64_t*)((uint64_t*)(_cse40))) = t261;
                t262 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                (*(uint64_t*)((uint64_t*)(_cse42))) = t262;
                t263 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                (*(uint64_t*)((uint64_t*)(_cse44))) = t263;
                (*(uint64_t*)((uint64_t*)(_cse47))) = t252;
                (*(uint64_t*)((uint64_t*)(_cse46))) = 0x620cec60;
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t264 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
                // b169 @0x10000a80
                t267 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t268 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t267 | t268;
                // b173 @0x10000ac0
                t270 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                (*(uint32_t*)((uint32_t*)((t270 - 0x4)))) = (uint32_t)(t267);
                // b178 @0x10000b10
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t270 - 0x4;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f04c0;
                // b181 @0x10000b40
                t276 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t270 - 0x4, 0x8, 0x12, 0x170cd4, t268, 0x179d00);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620f04c0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ef760;
                goto L_0x100009e0;
              }
              // b150 @0x10000950
              t0 = t105;
              t1 = 0x19;
              t2 = 0x1a;
              t3 = 0x46bfc9;
              goto L_0x10000450;
            }
            // b135 @0x10000860
            // b142 @0x100008d0
            t0 = t105;
            t1 = 0x19;
            t2 = 0xd1;
            t3 = 0x46bfc9;
            goto L_0x10000450;
          }
          // b117 @0x10000740
          goto L_0x10000440;
        }
        // b98 @0x10000610
        // b104 @0x10000670
        if ((uint32_t)(t105) != 0x2) {
          // b112 @0x100006f0
          t0 = t105;
          t1 = 0x19;
          t2 = 0x1a;
          t3 = 0x11bba;
          goto L_0x10000450;
        }
        // b111 @0x100006e0
        // b118 @0x10000750
        t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        if (t168 != 0x0) {
          // b123 @0x100007a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ce400;
          // b130 @0x10000810
          t185 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          _cse48 = t185 | t168;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse48;
          t186 = sub_16e220(__entry_x27, 0x0, _cse48, t185, _cse48, 0x1b, 0x181aa8, 0x1b);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ce400;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ed7f0;
          // b137 @0x10000880
          _cse49 = __entry_x25 + 0x70;
          t187 = (*(uint64_t*)((uint64_t*)(_cse49)));
          (*(uint64_t*)((uint64_t*)(_cse49))) = t187 - 0xc0;
          t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t187))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t187 + 0x8)))) = t188;
          t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t187 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t187 + 0x18)))) = t189;
          t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t187 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t187 + 0x28)))) = t190;
          t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t187 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t187 + 0x38)))) = t191;
          _cse50 = __entry_x25 + 0xc8;
          t192 = (*(uint64_t*)((uint64_t*)(_cse50)));
          _cse51 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t187 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
          (*(uint64_t*)((uint64_t*)((t187 + 0x48)))) = t192;
          _cse52 = __entry_x25 + 0xd8;
          t193 = (*(uint64_t*)((uint64_t*)(_cse52)));
          _cse53 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t187 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
          (*(uint64_t*)((uint64_t*)((t187 + 0x58)))) = t193;
          _cse54 = __entry_x25 + 0xe8;
          t194 = (*(uint64_t*)((uint64_t*)(_cse54)));
          _cse55 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t187 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
          (*(uint64_t*)((uint64_t*)((t187 + 0x68)))) = t194;
          _cse56 = __entry_x25 + 0xf8;
          t195 = (*(uint64_t*)((uint64_t*)(_cse56)));
          _cse57 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t187 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
          (*(uint64_t*)((uint64_t*)((t187 + 0x78)))) = t195;
          t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse50))) = t196;
          t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse52))) = t197;
          t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse54))) = t198;
          (*(uint64_t*)((uint64_t*)(_cse57))) = t187;
          (*(uint64_t*)((uint64_t*)(_cse56))) = 0x620ce400;
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t199 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
          // b144 @0x100008f0
          t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint32_t*)((uint32_t*)((t214 - 0x4)))) = (uint32_t)((*(uint64_t*)((uint64_t*)(__entry_x25))));
          // b151 @0x10000960
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t214 - 0x4;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ed820;
          // b155 @0x100009a0
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t217 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t214 - 0x4, 0x8, 0x12, 0x170cd4, /*undef*/0x0, 0x17c008);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ed820;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ef760;
L_0x100009e0:
          // b159 @0x100009e0
          _cse58 = __entry_x25 + 0x70;
          t232 = (*(uint64_t*)((uint64_t*)(_cse58)));
          (*(uint64_t*)((uint64_t*)(_cse58))) = t232 - 0xd0;
          t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t232))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t232 + 0x8)))) = t233;
          t234 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t232 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t232 + 0x18)))) = t234;
          t235 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t232 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t232 + 0x28)))) = t235;
          t236 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t232 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t232 + 0x38)))) = t236;
          _cse59 = __entry_x25 + 0xc8;
          t237 = (*(uint64_t*)((uint64_t*)(_cse59)));
          _cse60 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t232 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
          (*(uint64_t*)((uint64_t*)((t232 + 0x48)))) = t237;
          _cse61 = __entry_x25 + 0xd8;
          t238 = (*(uint64_t*)((uint64_t*)(_cse61)));
          _cse62 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t232 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
          (*(uint64_t*)((uint64_t*)((t232 + 0x58)))) = t238;
          _cse63 = __entry_x25 + 0xe8;
          t239 = (*(uint64_t*)((uint64_t*)(_cse63)));
          _cse64 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t232 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
          (*(uint64_t*)((uint64_t*)((t232 + 0x68)))) = t239;
          _cse65 = __entry_x25 + 0xf8;
          t240 = (*(uint64_t*)((uint64_t*)(_cse65)));
          _cse66 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t232 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
          (*(uint64_t*)((uint64_t*)((t232 + 0x78)))) = t240;
          t241 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse59))) = t241;
          t242 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse61))) = t242;
          t243 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse63))) = t243;
          (*(uint64_t*)((uint64_t*)(_cse66))) = t232;
          (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t244 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
          // b164 @0x10000a30
          t249 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          t250 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((t249 - 0x8)))) = t250;
          goto L_0x10000a60;
        }
        // b124 @0x100007b0
        t0 = 0xb5;
        t1 = 0x19;
        t2 = 0x181aa8;
        t3 = 0x11bba;
        goto L_0x10000450;
      }
      // b83 @0x10000520
      t0 = t105;
      t1 = 0x19;
      t2 = 0x182308;
      goto L_0x10000380;
    }
    // b73 @0x10000480
    // b78 @0x100004d0
    t106 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t106 | t107;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t106 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t106 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ce250;
    // b84 @0x10000530
    t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse67 = t106 | t135;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse67;
    t136 = sub_16e220(__entry_x27, 0x0, _cse67, t106, _cse67, t106 | t107, 0x0, 0x1b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ce250;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033a90;
    // b90 @0x10000590
    _cse68 = __entry_x25 + 0x70;
    t141 = (*(uint64_t*)((uint64_t*)(_cse68)));
    (*(uint64_t*)((uint64_t*)(_cse68))) = t141 - 0xb0;
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t141))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t141 + 0x8)))) = t142;
    t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t141 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t141 + 0x18)))) = t143;
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t141 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t141 + 0x28)))) = t144;
    t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t141 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t141 + 0x38)))) = t145;
    _cse69 = __entry_x25 + 0xc8;
    t146 = (*(uint64_t*)((uint64_t*)(_cse69)));
    _cse70 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t141 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
    (*(uint64_t*)((uint64_t*)((t141 + 0x48)))) = t146;
    _cse71 = __entry_x25 + 0xd8;
    t147 = (*(uint64_t*)((uint64_t*)(_cse71)));
    _cse72 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t141 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
    (*(uint64_t*)((uint64_t*)((t141 + 0x58)))) = t147;
    _cse73 = __entry_x25 + 0xe8;
    t148 = (*(uint64_t*)((uint64_t*)(_cse73)));
    _cse74 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t141 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
    (*(uint64_t*)((uint64_t*)((t141 + 0x68)))) = t148;
    _cse75 = __entry_x25 + 0xf8;
    t149 = (*(uint64_t*)((uint64_t*)(_cse75)));
    _cse76 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t141 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
    (*(uint64_t*)((uint64_t*)((t141 + 0x78)))) = t149;
    t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse69))) = t150;
    t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse71))) = t151;
    t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse73))) = t152;
    (*(uint64_t*)((uint64_t*)(_cse76))) = t141;
    (*(uint64_t*)((uint64_t*)(_cse75))) = 0x620ce250;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t153 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b94 @0x100005d0
    t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t156) == 0x0) {
      goto L_0x10000620;
    }
    goto L_0x10000630;
  }
  goto L_0x10000290;
L_0x10000630:
  // b100 @0x10000630
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033b50;
  t4 = t156;
  t5 = 0x19;
  t6 = 0xb;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x182308;
L_0x10000690:
  // b106 @0x10000690
  t160 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e066, t4, t5, t6, t7, t8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t160;
  t161 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t161 | t162;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033b80;
  // b114 @0x10000710
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t167 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t161 | t162, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62033b80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202d530;
  // b120 @0x10000770
  _cse77 = __entry_x25 + 0x70;
  t170 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t170 - 0xc0;
  t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t170))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t170 + 0x8)))) = t171;
  t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t170 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t170 + 0x18)))) = t172;
  t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t170 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t170 + 0x28)))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t170 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t170 + 0x38)))) = t174;
  _cse78 = __entry_x25 + 0xc8;
  t175 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t170 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((t170 + 0x48)))) = t175;
  _cse80 = __entry_x25 + 0xd8;
  t176 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t170 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((t170 + 0x58)))) = t176;
  _cse82 = __entry_x25 + 0xe8;
  t177 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t170 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((t170 + 0x68)))) = t177;
  _cse84 = __entry_x25 + 0xf8;
  t178 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t170 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((t170 + 0x78)))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t179;
  t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t180;
  t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t181;
  (*(uint64_t*)((uint64_t*)(_cse85))) = t170;
  (*(uint64_t*)((uint64_t*)(_cse84))) = 0x62033b80;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t182 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b127 @0x100007e0
  t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t184 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t183 - 0x8)))) = t184;
  // b133 @0x10000840
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t183 - 0x8;
  // b140 @0x100008b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t184 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t184 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b147 @0x10000920
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t184;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202d5a0;
  // b152 @0x10000970
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t184;
  t215 = sub_16e220(__entry_x27, 0x0, t184, t184, t184, 0x0, 0x0, 0xb);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202d5a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202bf80;
  // b156 @0x100009b0
  _cse86 = __entry_x25 + 0x70;
  t218 = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t218 - 0x160;
  t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t218))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t218 + 0x8)))) = t219;
  t220 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t218 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t218 + 0x18)))) = t220;
  t221 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t218 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t218 + 0x28)))) = t221;
  t222 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t218 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t218 + 0x38)))) = t222;
  _cse87 = __entry_x25 + 0xc8;
  t223 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t218 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((t218 + 0x48)))) = t223;
  _cse89 = __entry_x25 + 0xd8;
  t224 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t218 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((t218 + 0x58)))) = t224;
  _cse91 = __entry_x25 + 0xe8;
  t225 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t218 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((t218 + 0x68)))) = t225;
  _cse93 = __entry_x25 + 0xf8;
  t226 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t218 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((t218 + 0x78)))) = t226;
  t227 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t227;
  t228 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t228;
  t229 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t229;
  (*(uint64_t*)((uint64_t*)(_cse94))) = t218;
  (*(uint64_t*)((uint64_t*)(_cse93))) = 0x6202d5a0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t230 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffea0, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b160 @0x100009f0
  t245 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t245 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b165 @0x10000a40
  t251 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t245 | t251;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202bfb0;
  // b168 @0x10000a70
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t266 = sub_16e2dc(__entry_x26, __entry_x27, 0x4668c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t251, 0x179d00);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t266;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202bfd0;
  // b172 @0x10000ab0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202bfd0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t269 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t269 == 0x0) {
    // b176 @0x10000af0
    _cse95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t272 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse95)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse95;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %2213 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2211)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b177 @0x10000b00
  t273 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t269)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t269;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2221 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2219)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000620:
  // b99 @0x10000620
  // b105 @0x10000680
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x30afb;
  // b113 @0x10000700
  t166 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t166;
  // b119 @0x10000760
  t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if ((uint32_t)(t169) != 0x30afb) {
    // b125 @0x100007c0
    // b131 @0x10000820
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x48eee;
    // b138 @0x10000890
    if ((uint32_t)(t169) != 0x48eee) {
      // b145 @0x10000900
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033b50;
      t4 = 0x174;
      t5 = t166;
      t6 = 0x0;
      t7 = 0x1a;
      t8 = 0x48eee;
      goto L_0x10000690;
    }
    // b146 @0x10000910
    t9 = 0x48eee;
    goto L_0x10000830;
  }
  // b126 @0x100007d0
  t9 = 0x30afb;
L_0x10000830:
  // b132 @0x10000830
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033ef0;
  // b139 @0x100008a0
  _cse96 = __entry_x25 + 0xf0;
  t200 = (*(uint64_t*)((uint64_t*)(_cse96)));
  _cse98 = (uint32_t)(t166);
  _cse97 = _cse98 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse97;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t156;
  _cse99 = __entry_x25 + 0xd8;
  t201 = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t169;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t201;
  _cse100 = __entry_x25 + 0xe8;
  t202 = (*(uint64_t*)((uint64_t*)(_cse100)));
  _cse101 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t202;
  _cse102 = __entry_x25 + 0xf8;
  t203 = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t203;
  t204 = (*(uint64_t*)((uint64_t*)((t200 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t200)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t204;
  t205 = (*(uint64_t*)((uint64_t*)((t200 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t200 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t205;
  t206 = (*(uint64_t*)((uint64_t*)((t200 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t200 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t206;
  t207 = (*(uint64_t*)((uint64_t*)((t200 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t200 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t207;
  t208 = (*(uint64_t*)((uint64_t*)((t200 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t200 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t208;
  t209 = (*(uint64_t*)((uint64_t*)((t200 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t200 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t209;
  t210 = (*(uint64_t*)((uint64_t*)((t200 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((t200 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t210;
  t211 = (*(uint64_t*)((uint64_t*)((t200 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((t200 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = t211;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t200;
  t212 = sub_16e25c(__entry_x27, _cse97, 0x249, 0x11, 0x0, 0x0, 0x187594, t9);
  _cse103 = t203 + 0x10;
  t213 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse103)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse103;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1714 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1712)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000410:
  // b66 @0x10000410
  t3 = 0x1a;
L_0x10000450:
  // b70 @0x10000450
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cef40;
  // b75 @0x100004a0
  t103 = sub_16e220(__entry_x27, 0x8, 0x12, t0, t1, 0x18, t2, t3);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cef40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca760;
  // b80 @0x100004f0
  _cse104 = __entry_x25 + 0x70;
  t121 = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t121 - 0xb0;
  t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t121))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t121 + 0x8)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t121 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t121 + 0x18)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t121 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t121 + 0x28)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t121 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t121 + 0x38)))) = t125;
  _cse105 = __entry_x25 + 0xc8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse105)));
  _cse106 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t121 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((t121 + 0x48)))) = t126;
  _cse107 = __entry_x25 + 0xd8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse107)));
  _cse108 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t121 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((t121 + 0x58)))) = t127;
  _cse109 = __entry_x25 + 0xe8;
  t128 = (*(uint64_t*)((uint64_t*)(_cse109)));
  _cse110 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t121 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((t121 + 0x68)))) = t128;
  _cse111 = __entry_x25 + 0xf8;
  t129 = (*(uint64_t*)((uint64_t*)(_cse111)));
  _cse112 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t121 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((t121 + 0x78)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t132;
  (*(uint64_t*)((uint64_t*)(_cse112))) = t121;
  (*(uint64_t*)((uint64_t*)(_cse111))) = 0x620cef40;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t133 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b86 @0x10000550
  t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t138 + 0x1;
  // b92 @0x100005b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (int64_t)((int32_t)((uint32_t)((t138 + 0x1))));
  // b96 @0x100005f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xfffffffffffffffe;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca7a0;
  // b102 @0x10000650
  t158 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse114 = (int64_t)((int32_t)((uint32_t)((t138 + 0x1))));
  _cse113 = t158 | _cse114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse113;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ca7a0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t159 = sub_161474(__entry_x28, __entry_x27, 0x6d, 0x0, t158, 0xfffffffffffffffe, /*undef*/0x0, _cse113);
  if (t159 == 0x0) {
    // b108 @0x100006b0
    _cse115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t164 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse115)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse115;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1338 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1336)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b109 @0x100006c0
  t165 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t159)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t159;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1346 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1344)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000400:
  // b65 @0x10000400
L_0x10000440:
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  t100 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t100 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cef10;
  // b74 @0x10000490
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse116 = t100 | t101;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse116;
  t102 = sub_16e220(__entry_x27, 0x0, _cse116, t100, _cse116, 0xb, 0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cef10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035490;
  // b79 @0x100004e0
  _cse117 = __entry_x25 + 0x70;
  t108 = (*(uint64_t*)((uint64_t*)(_cse117)));
  (*(uint64_t*)((uint64_t*)(_cse117))) = t108 - 0xe0;
  t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t108))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t108 + 0x8)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t108 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t108 + 0x18)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t108 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t108 + 0x28)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t108 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t108 + 0x38)))) = t112;
  _cse118 = __entry_x25 + 0xc8;
  t113 = (*(uint64_t*)((uint64_t*)(_cse118)));
  _cse119 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t108 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse119)));
  (*(uint64_t*)((uint64_t*)((t108 + 0x48)))) = t113;
  _cse120 = __entry_x25 + 0xd8;
  t114 = (*(uint64_t*)((uint64_t*)(_cse120)));
  _cse121 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t108 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((t108 + 0x58)))) = t114;
  _cse122 = __entry_x25 + 0xe8;
  t115 = (*(uint64_t*)((uint64_t*)(_cse122)));
  _cse123 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t108 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((t108 + 0x68)))) = t115;
  _cse124 = __entry_x25 + 0xf8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse124)));
  _cse125 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t108 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse125)));
  (*(uint64_t*)((uint64_t*)((t108 + 0x78)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse119))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = t119;
  (*(uint64_t*)((uint64_t*)(_cse125))) = t108;
  (*(uint64_t*)((uint64_t*)(_cse124))) = 0x620cef10;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t120 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620354a0;
  // b85 @0x10000540
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t137 = sub_16e2dc(__entry_x26, __entry_x27, 0x402c0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t137;
  // b91 @0x100005a0
  t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t154 - 0x30)))) = t137;
  (*(uint64_t*)((uint64_t*)((t154 - 0x28)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b95 @0x100005e0
  t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b101 @0x10000640
  (*(uint64_t*)((uint64_t*)((t154 - 0x20)))) = (uint64_t)((uint32_t)(t157)) & 0xffffffff;
  // b107 @0x100006a0
  t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (int64_t)((int32_t)((uint32_t)(t163)));
  // b115 @0x10000720
  (*(uint64_t*)((uint64_t*)((t154 - 0x18)))) = (int64_t)((int32_t)((uint32_t)(t163)));
  (*(uint64_t*)((uint64_t*)((t154 - 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b121 @0x10000780
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x2;
  // b128 @0x100007f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x17;
  // b134 @0x10000850
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x13;
  // b141 @0x100008c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  // b148 @0x10000930
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t154 - 0x30;
  // b153 @0x10000980
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t154 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035590;
  // b157 @0x100009c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035590;
  t231 = sub_161474(__entry_x28, __entry_x27, 0x21, 0xd, 0x11, 0x18c870, t154, 0x18);
  if (t231 == 0x0) {
    // b161 @0x10000a00
    _cse126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t246 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse126)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse126;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %2030 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2028)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b162 @0x10000a10
  t247 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t231)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t231;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2038 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2036)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a60:
  // b167 @0x10000a60
  t265 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t265 != 0x0) {
    // b170 @0x10000a90
    // b174 @0x10000ad0
    (*(uint32_t*)((uint32_t*)((t265 + t250)))) = (uint32_t)(t250);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ef7b0;
    t10 = 0x292;
    t11 = t250;
    t12 = 0x0;
  } else {
    // b171 @0x10000aa0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ef7b0;
    t10 = 0x3;
    t11 = t249;
    t12 = 0x1e;
  }
  // b175 @0x10000ae0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ef7b0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t271 = sub_161474(__entry_x28, __entry_x27, 0xbc, t10, /*undef*/0x0, 0x18, t11, t12);
  if (t271 == 0x0) {
    goto L_0x10000b20;
  }
  // b180 @0x10000b30
  t275 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t271)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t271;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2245 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2243)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b20:
  // b179 @0x10000b20
  _cse127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t274 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse127)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse127;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %2237 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2235)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
  // b19 @0x10000120
  // b21 @0x10000140
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t50 - 0x8)))) = (uint32_t)(t44);
  (*(uint64_t*)((uint64_t*)((t50 - 0x10)))) = t44;
  (*(uint64_t*)((uint64_t*)((t50 - 0x18)))) = t44;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((t50 - 0x20)))) = t44;
  (*(uint64_t*)((uint64_t*)((t50 - 0x28)))) = t44;
  (*(uint64_t*)((uint64_t*)((t50 - 0x30)))) = t44;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((t50 - 0x38)))) = t44;
  (*(uint64_t*)((uint64_t*)((t50 - 0x40)))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cd7a0;
  // b29 @0x100001c0
  t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x45e1a, t50, 0x0, 0x17a1f4, t50, 0xffffffffffffffe0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cd7c0;
  // b32 @0x100001f0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x41142, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t56;
  // b35 @0x10000220
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t58 - 0x40;
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3c;
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x94;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x95;
  t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t59 | (t58 - 0x40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cd830;
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cd830;
  t62 = sub_161474(__entry_x28, __entry_x27, 0x71, 0x8, t59 | (t58 - 0x40), 0xc, 0x0, 0x94);
  if (t62 == 0x0) {
    // b52 @0x10000330
    _cse128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse128)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse128;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %618 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%616)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b53 @0x10000340
  t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t62)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t62;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %626 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%624)), const:i64(0x3)), const:i64(0x63000000))");
}
