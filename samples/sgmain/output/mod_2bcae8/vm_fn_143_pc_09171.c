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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107;
  uint64_t t108, t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119;
  uint64_t t120, t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131;
  uint64_t t132, t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143;
  uint64_t t144, t145, t146, t147, t148, t149, t150, t151, t152, t153, t154, t155;
  uint64_t t156, t157, t158, t159, t160, t161, t162, t163, t164, t165, t166, t167;
  uint64_t t168, t169, t170, t171, t172, t173, t174, t175, t176, t177, t178, t179;
  uint64_t t180, t181, t182, t183, t184, t185, t186, t187, t188, t189, t190, t191;
  uint64_t t192, t193, t194, t195, t196, t197, t198, t199, t200, t201, t202, t203;
  uint64_t t204, t205, t206, t207, t208, t209, t210, t211, t212, t213, t214, t215;
  uint64_t t216, t217, t218, t219, t220, t221, t222, t223, t224, t225, t226, t227;
  uint64_t t228, t229, t230, t231, t232, t233, t234, t235, t236, t237, t238, t239;
  uint64_t t240, t241, t242, t243, t244, t245, t246, t247, t248, t249, t250, t251;
  uint64_t t252, t253, t254, t255, t256, t257, t258, t259, t260, t261, t262, t263;
  uint64_t t264, t265, t266, t267, t268, t269, t270, t271, t272, t273, t274, t275;
  uint64_t t276, t277, t278, t279, t280, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint64_t _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54;
  uint64_t _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66;
  uint64_t _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78;
  uint64_t _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90;
  uint64_t _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102;
  uint64_t _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114;
  uint64_t _cse115, _cse116, _cse117, _cse118, _cse119, _cse120, _cse121, _cse122, _cse123, _cse124, _cse125, _cse126;
  uint64_t _cse127, _cse128, _cse129, _cse130, _cse131, _cse132, _cse133, _cse134, _cse135, _cse136, _cse137, _cse138;
  uint64_t _cse139, _cse140;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0xb0;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t13 != 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023e40;
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xf0;
  t16 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t17;
  _cse11 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t18;
  _cse13 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t19;
  _cse15 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((t16 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t16 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t16 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t16 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t16 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t16 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t16 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t16 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t16 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t16 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t16 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t16;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x10, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse16 = t20 + 0x10;
  t30 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %177 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%175)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  // b4 @0x10000030
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t15 = (*(uint64_t*)((uint64_t*)((t13 + t14))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t15;
  // b6 @0x10000050
  if (t15 != 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023d90;
    // b9 @0x10000080
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t31 = sub_16e220(__entry_x27, t14, 0x0, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62023d90;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024b10;
    // b11 @0x100000a0
    _cse17 = __entry_x25 + 0x70;
    t33 = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t33 - 0xb0;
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
    _cse18 = __entry_x25 + 0xc8;
    t38 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t33 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((t33 + 0x48)))) = t38;
    _cse20 = __entry_x25 + 0xd8;
    t39 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t33 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((t33 + 0x58)))) = t39;
    _cse22 = __entry_x25 + 0xe8;
    t40 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t33 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t33 + 0x68)))) = t40;
    _cse24 = __entry_x25 + 0xf8;
    t41 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t33 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t33 + 0x78)))) = t41;
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t43;
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t44;
    (*(uint64_t*)((uint64_t*)(_cse25))) = t33;
    (*(uint64_t*)((uint64_t*)(_cse24))) = 0x62023d90;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t45 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b14 @0x100000d0
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t46 != 0x0) {
      // b17 @0x10000100
      // b22 @0x10000150
      t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t63 = (*(uint64_t*)((uint64_t*)((t46 + t62))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t63;
      // b27 @0x100001a0
      if (t63 == 0x0) {
        goto L_0x10000220;
      }
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024b70;
      // b38 @0x10000250
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t103 = sub_16e220(__entry_x27, t62, 0x0, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62024b70;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022060;
      // b41 @0x10000280
      _cse26 = __entry_x25 + 0x70;
      t105 = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)(_cse26))) = t105 - 0xb0;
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
      _cse27 = __entry_x25 + 0xc8;
      t110 = (*(uint64_t*)((uint64_t*)(_cse27)));
      _cse28 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t105 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)((t105 + 0x48)))) = t110;
      _cse29 = __entry_x25 + 0xd8;
      t111 = (*(uint64_t*)((uint64_t*)(_cse29)));
      _cse30 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t105 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)((t105 + 0x58)))) = t111;
      _cse31 = __entry_x25 + 0xe8;
      t112 = (*(uint64_t*)((uint64_t*)(_cse31)));
      _cse32 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t105 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)((t105 + 0x68)))) = t112;
      _cse33 = __entry_x25 + 0xf8;
      t113 = (*(uint64_t*)((uint64_t*)(_cse33)));
      _cse34 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t105 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)((t105 + 0x78)))) = t113;
      t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t114;
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t115;
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t116;
      (*(uint64_t*)((uint64_t*)(_cse34))) = t105;
      (*(uint64_t*)((uint64_t*)(_cse33))) = 0x62024b70;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t117 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      // b46 @0x100002d0
      t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t118 == 0x0) {
        goto L_0x10000330;
      }
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022090;
      // b59 @0x100003a0
      t127 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      _cse35 = t127 | t118;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse35;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62022090;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t128 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x0, t127, 0x18, /*undef*/0x0, _cse35);
      if (t128 == 0x0) {
        // b63 @0x100003e0
        _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t146 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %990 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%988)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b64 @0x100003f0
      t147 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t128)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t128;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %998 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%996)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000330:
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620220b0;
      // b60 @0x100003b0
      _cse37 = __entry_x25 + 0xf0;
      t129 = (*(uint64_t*)((uint64_t*)(_cse37)));
      _cse38 = __entry_x25 + 0xc8;
      t130 = (*(uint64_t*)((uint64_t*)(_cse38)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t118;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t130;
      _cse39 = __entry_x25 + 0xd8;
      t131 = (*(uint64_t*)((uint64_t*)(_cse39)));
      _cse40 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t131;
      _cse41 = __entry_x25 + 0xe8;
      t132 = (*(uint64_t*)((uint64_t*)(_cse41)));
      _cse42 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t132;
      _cse43 = __entry_x25 + 0xf8;
      t133 = (*(uint64_t*)((uint64_t*)(_cse43)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t133;
      t134 = (*(uint64_t*)((uint64_t*)((t129 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t129)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t134;
      t135 = (*(uint64_t*)((uint64_t*)((t129 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t135;
      t136 = (*(uint64_t*)((uint64_t*)((t129 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t136;
      t137 = (*(uint64_t*)((uint64_t*)((t129 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t137;
      t138 = (*(uint64_t*)((uint64_t*)((t129 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse38))) = t138;
      t139 = (*(uint64_t*)((uint64_t*)((t129 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t129 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse39))) = t139;
      t140 = (*(uint64_t*)((uint64_t*)((t129 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t129 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse41))) = t140;
      t141 = (*(uint64_t*)((uint64_t*)((t129 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t129 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse43))) = t141;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t129;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t142 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x4, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
      _cse44 = t133 + 0x10;
      t143 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %960 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%958)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000220:
      // b35 @0x10000220
      // b39 @0x10000260
      t104 = (*(uint64_t*)((uint64_t*)((t46 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t104;
      if (t104 == 0x0) {
        goto L_0x100002a0;
      }
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024bb0;
      // b47 @0x100002e0
      t119 = sub_16e220(__entry_x27, 0x8, 0x0, 0x10, t46, t104, 0x18, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62024bb0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022950;
      goto L_0x10000120;
    }
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024ce0;
    // b23 @0x10000160
    _cse45 = __entry_x25 + 0xf0;
    t64 = (*(uint64_t*)((uint64_t*)(_cse45)));
    _cse46 = __entry_x25 + 0xc8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse46)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t46;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65;
    _cse47 = __entry_x25 + 0xd8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse47)));
    _cse48 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t66;
    _cse49 = __entry_x25 + 0xe8;
    t67 = (*(uint64_t*)((uint64_t*)(_cse49)));
    _cse50 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t67;
    _cse51 = __entry_x25 + 0xf8;
    t68 = (*(uint64_t*)((uint64_t*)(_cse51)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((t64 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t64)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((t64 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((t64 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((t64 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((t64 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((t64 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t64 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse47))) = t74;
    t75 = (*(uint64_t*)((uint64_t*)((t64 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t64 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse49))) = t75;
    t76 = (*(uint64_t*)((uint64_t*)((t64 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t64 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse51))) = t76;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t64;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t77 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x1c, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
    _cse52 = t68 + 0x10;
    t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %488 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%486)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t32 = (*(uint64_t*)((uint64_t*)((t13 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t32;
  if (t32 == 0x0) {
    // b13 @0x100000c0
    // b16 @0x100000f0
    t48 = (*(uint64_t*)((uint64_t*)((t13 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48;
    if (t48 != 0x0) {
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023e10;
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62023e10;
      t80 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x10, t13, t48, 0x18, 0x1f9);
      if (t80 == 0x0) {
        // b30 @0x100001d0
        _cse53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t82 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %534 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%532)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b31 @0x100001e0
      t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t80)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t80;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %542 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%540)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023e20;
    // b26 @0x10000190
    _cse54 = t14 | t13;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse54;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62023e20;
    t81 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x0, t14, t48, 0x18, _cse54);
    if (t81 == 0x0) {
      // b32 @0x100001f0
      _cse55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %552 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%550)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b33 @0x10000200
    t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t81)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t81;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %560 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%558)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023dd0;
  // b15 @0x100000e0
  t47 = sub_16e220(__entry_x27, 0x8, 0x0, 0x8, t13, t32, 0x18, 0x1f9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62023dd0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022950;
L_0x10000120:
  // b19 @0x10000120
  _cse56 = __entry_x25 + 0x70;
  t49 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t49 - 0xb0;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x18)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x28)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x38)))) = t53;
  _cse57 = __entry_x25 + 0xc8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x48)))) = t54;
  _cse59 = __entry_x25 + 0xd8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x58)))) = t55;
  _cse61 = __entry_x25 + 0xe8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x68)))) = t56;
  _cse63 = __entry_x25 + 0xf8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x78)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t60;
  (*(uint64_t*)((uint64_t*)(_cse64))) = t49;
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t61 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b24 @0x10000170
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t79 != 0x0) {
    // b28 @0x100001b0
    // b36 @0x10000230
    t86 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t87 = (*(uint64_t*)((uint64_t*)((t79 + t86))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87;
    // b40 @0x10000270
    if (t87 != 0x0) {
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620229b0;
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620229b0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t121 = sub_161474(__entry_x28, __entry_x27, 0x3, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
      if (t121 == 0x0) {
        // b55 @0x10000360
        _cse65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t123 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %829 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%827)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b56 @0x10000370
      t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t121)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t121;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %837 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%835)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620229c0;
    // b50 @0x10000310
    _cse66 = t86 | t79;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse66;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620229c0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t122 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x0, t86, 0x8, /*undef*/0x0, _cse66);
    if (t122 == 0x0) {
      // b57 @0x10000380
      _cse67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %847 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%845)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b58 @0x10000390
    t126 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t122)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t122;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %855 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%853)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620229e0;
  // b37 @0x10000240
  _cse68 = __entry_x25 + 0xf0;
  t88 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xc8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t89;
  _cse70 = __entry_x25 + 0xd8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t90;
  _cse72 = __entry_x25 + 0xe8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t91;
  _cse74 = __entry_x25 + 0xf8;
  t92 = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t88 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t88 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t88 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t88 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t88 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t88 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t88 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t88 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t88 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t88 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t88 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t100;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t88;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t101 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x8, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse75 = t92 + 0x10;
  t102 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse75)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse75;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %657 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%655)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002a0:
  // b43 @0x100002a0
  // b48 @0x100002f0
  t120 = (*(uint64_t*)((uint64_t*)((t46 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t120;
  if (t120 == 0x0) {
    // b54 @0x10000350
    // b62 @0x100003d0
    t145 = (*(uint64_t*)((uint64_t*)((t46 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t145;
    if (t145 == 0x0) {
      goto L_0x10000420;
    }
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024c30;
    // b69 @0x10000440
    t162 = sub_16e220(__entry_x27, 0x8, 0x0, 0x20, t46, t145, 0x18, 0x1f9);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62024c30;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023000;
    // b73 @0x10000480
    _cse76 = __entry_x25 + 0x70;
    t164 = (*(uint64_t*)((uint64_t*)(_cse76)));
    (*(uint64_t*)((uint64_t*)(_cse76))) = t164 - 0xb0;
    t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t164))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t164 + 0x8)))) = t165;
    t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t164 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t164 + 0x18)))) = t166;
    t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t164 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t164 + 0x28)))) = t167;
    t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t164 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t164 + 0x38)))) = t168;
    _cse77 = __entry_x25 + 0xc8;
    t169 = (*(uint64_t*)((uint64_t*)(_cse77)));
    _cse78 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t164 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse78)));
    (*(uint64_t*)((uint64_t*)((t164 + 0x48)))) = t169;
    _cse79 = __entry_x25 + 0xd8;
    t170 = (*(uint64_t*)((uint64_t*)(_cse79)));
    _cse80 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t164 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
    (*(uint64_t*)((uint64_t*)((t164 + 0x58)))) = t170;
    _cse81 = __entry_x25 + 0xe8;
    t171 = (*(uint64_t*)((uint64_t*)(_cse81)));
    _cse82 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t164 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
    (*(uint64_t*)((uint64_t*)((t164 + 0x68)))) = t171;
    _cse83 = __entry_x25 + 0xf8;
    t172 = (*(uint64_t*)((uint64_t*)(_cse83)));
    _cse84 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t164 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
    (*(uint64_t*)((uint64_t*)((t164 + 0x78)))) = t172;
    t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse77))) = t173;
    t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse79))) = t174;
    t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse81))) = t175;
    (*(uint64_t*)((uint64_t*)(_cse84))) = t164;
    (*(uint64_t*)((uint64_t*)(_cse83))) = 0x62024c30;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t176 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b78 @0x100004d0
    t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t194 == 0x0) {
      goto L_0x10000520;
    }
    // b82 @0x10000510
    // b88 @0x10000570
    t197 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t198 = (*(uint64_t*)((uint64_t*)((t194 + t197))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t198;
    // b94 @0x100005d0
    if (t198 == 0x0) {
      goto L_0x10000660;
    }
    // b102 @0x10000650
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023060;
    // b107 @0x100006a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62023060;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t238 = sub_161474(__entry_x28, __entry_x27, 0x3, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
    if (t238 == 0x0) {
      // b115 @0x10000720
      _cse85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t242 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse85)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse85;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1660 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1658)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b116 @0x10000730
    t243 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t238)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t238;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1668 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1666)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000660:
    // b103 @0x10000660
    // b108 @0x100006b0
    t239 = (*(uint64_t*)((uint64_t*)((t194 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t239;
    if (t239 == 0x0) {
      goto L_0x10000750;
    }
    // b117 @0x10000740
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620230a0;
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620230a0;
    t263 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x8, t194, t239, 0x18, 0x1f9);
    if (t263 == 0x0) {
      // b130 @0x10000810
      _cse86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t269 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1867 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1865)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b131 @0x10000820
    t270 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t263)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t263;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1875 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1873)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000750:
    // b118 @0x10000750
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620230b0;
    // b124 @0x100007b0
    _cse87 = t197 | t194;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse87;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620230b0;
    t264 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x0, t197, t239, 0x18, _cse87);
    if (t264 == 0x0) {
      // b132 @0x10000830
      _cse88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t271 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse88)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse88;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1885 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1883)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b133 @0x10000840
    t272 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t264)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t264;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1893 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1891)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000520:
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620230d0;
    // b89 @0x10000580
    _cse89 = __entry_x25 + 0xf0;
    t199 = (*(uint64_t*)((uint64_t*)(_cse89)));
    _cse90 = __entry_x25 + 0xc8;
    t200 = (*(uint64_t*)((uint64_t*)(_cse90)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t194;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t200;
    _cse91 = __entry_x25 + 0xd8;
    t201 = (*(uint64_t*)((uint64_t*)(_cse91)));
    _cse92 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t201;
    _cse93 = __entry_x25 + 0xe8;
    t202 = (*(uint64_t*)((uint64_t*)(_cse93)));
    _cse94 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t202;
    _cse95 = __entry_x25 + 0xf8;
    t203 = (*(uint64_t*)((uint64_t*)(_cse95)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t203;
    t204 = (*(uint64_t*)((uint64_t*)((t199 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t199)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t204;
    t205 = (*(uint64_t*)((uint64_t*)((t199 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t199 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t205;
    t206 = (*(uint64_t*)((uint64_t*)((t199 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t199 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t206;
    t207 = (*(uint64_t*)((uint64_t*)((t199 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t199 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t207;
    t208 = (*(uint64_t*)((uint64_t*)((t199 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t199 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse90))) = t208;
    t209 = (*(uint64_t*)((uint64_t*)((t199 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t199 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse91))) = t209;
    t210 = (*(uint64_t*)((uint64_t*)((t199 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((t199 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse93))) = t210;
    t211 = (*(uint64_t*)((uint64_t*)((t199 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t199 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse95))) = t211;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t199;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t212 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xc, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
    _cse96 = t203 + 0x10;
    t213 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse96)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse96;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1412 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1410)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000420:
    // b67 @0x10000420
    // b70 @0x10000450
    t163 = (*(uint64_t*)((uint64_t*)((t46 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t163;
    if (t163 != 0x0) {
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024c70;
      // b79 @0x100004e0
      t195 = sub_16e220(__entry_x27, 0x8, 0x0, 0x28, t46, t163, 0x18, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62024c70;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62025740;
      goto L_0x10000400;
    }
    // b75 @0x100004a0
    // b80 @0x100004f0
    t196 = (*(uint64_t*)((uint64_t*)((t46 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t196;
    if (t196 == 0x0) {
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024cc0;
      // b91 @0x100005a0
      _cse97 = t62 | t46;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse97;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62024cc0;
      t215 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x0, t62, t196, 0x18, _cse97);
      if (t215 == 0x0) {
        // b96 @0x100005f0
        _cse98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t231 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse98)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse98;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1552 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1550)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b97 @0x10000600
      t232 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t215)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t215;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1560 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1558)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000530:
      // b84 @0x10000530
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024cb0;
      // b90 @0x10000590
      t214 = sub_16e220(__entry_x27, 0x8, 0x0, 0x30, t46, t196, 0x18, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62024cb0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f740;
      // b95 @0x100005e0
      _cse99 = __entry_x25 + 0x70;
      t218 = (*(uint64_t*)((uint64_t*)(_cse99)));
      (*(uint64_t*)((uint64_t*)(_cse99))) = t218 - 0xb0;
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
      _cse100 = __entry_x25 + 0xc8;
      t223 = (*(uint64_t*)((uint64_t*)(_cse100)));
      _cse101 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t218 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
      (*(uint64_t*)((uint64_t*)((t218 + 0x48)))) = t223;
      _cse102 = __entry_x25 + 0xd8;
      t224 = (*(uint64_t*)((uint64_t*)(_cse102)));
      _cse103 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t218 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse103)));
      (*(uint64_t*)((uint64_t*)((t218 + 0x58)))) = t224;
      _cse104 = __entry_x25 + 0xe8;
      t225 = (*(uint64_t*)((uint64_t*)(_cse104)));
      _cse105 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t218 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
      (*(uint64_t*)((uint64_t*)((t218 + 0x68)))) = t225;
      _cse106 = __entry_x25 + 0xf8;
      t226 = (*(uint64_t*)((uint64_t*)(_cse106)));
      _cse107 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t218 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
      (*(uint64_t*)((uint64_t*)((t218 + 0x78)))) = t226;
      t227 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse100))) = t227;
      t228 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse103))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse102))) = t228;
      t229 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse104))) = t229;
      (*(uint64_t*)((uint64_t*)(_cse107))) = t218;
      (*(uint64_t*)((uint64_t*)(_cse106))) = 0x62024cb0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t230 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      // b104 @0x10000670
      t235 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t235 == 0x0) {
        // b110 @0x100006d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f810;
        // b120 @0x10000770
        _cse108 = __entry_x25 + 0xf0;
        t246 = (*(uint64_t*)((uint64_t*)(_cse108)));
        _cse109 = __entry_x25 + 0xc8;
        t247 = (*(uint64_t*)((uint64_t*)(_cse109)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t235;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t247;
        _cse110 = __entry_x25 + 0xd8;
        t248 = (*(uint64_t*)((uint64_t*)(_cse110)));
        _cse111 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse111)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t248;
        _cse112 = __entry_x25 + 0xe8;
        t249 = (*(uint64_t*)((uint64_t*)(_cse112)));
        _cse113 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse113)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t249;
        _cse114 = __entry_x25 + 0xf8;
        t250 = (*(uint64_t*)((uint64_t*)(_cse114)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t250;
        t251 = (*(uint64_t*)((uint64_t*)((t246 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t246)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t251;
        t252 = (*(uint64_t*)((uint64_t*)((t246 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t246 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t252;
        t253 = (*(uint64_t*)((uint64_t*)((t246 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t246 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t253;
        t254 = (*(uint64_t*)((uint64_t*)((t246 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t246 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t254;
        t255 = (*(uint64_t*)((uint64_t*)((t246 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t246 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse109))) = t255;
        t256 = (*(uint64_t*)((uint64_t*)((t246 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse111))) = (*(uint64_t*)((uint64_t*)((t246 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse110))) = t256;
        t257 = (*(uint64_t*)((uint64_t*)((t246 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse113))) = (*(uint64_t*)((uint64_t*)((t246 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse112))) = t257;
        t258 = (*(uint64_t*)((uint64_t*)((t246 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((t246 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse114))) = t258;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t246;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t259 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xc, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
        _cse115 = t250 + 0x10;
        t260 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse115)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse115;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1765 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1763)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b109 @0x100006c0
      // b119 @0x10000760
      t244 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t245 = (*(uint64_t*)((uint64_t*)((t235 + t244))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t245;
      // b125 @0x100007c0
      if (t245 != 0x0) {
        goto L_0x10000850;
      }
      // b135 @0x10000860
      // b137 @0x10000880
      t274 = (*(uint64_t*)((uint64_t*)((t235 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t274;
      if (t274 == 0x0) {
        goto L_0x100008a0;
      }
      // b138 @0x10000890
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f7e0;
      // b140 @0x100008b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201f7e0;
      t275 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x8, t235, t274, 0x18, 0x1f9);
      if (t275 == 0x0) {
        // b142 @0x100008d0
        _cse116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t277 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse116)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse116;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1953 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1951)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b143 @0x100008e0
      t278 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t275)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t275;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1961 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1959)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008a0:
      // b139 @0x100008a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f7f0;
      // b141 @0x100008c0
      _cse117 = t244 | t235;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse117;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201f7f0;
      t276 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x0, t244, t274, 0x18, _cse117);
      if (t276 == 0x0) {
        // b144 @0x100008f0
        _cse118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t279 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse118)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse118;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1971 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1969)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b145 @0x10000900
      t280 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t276)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t276;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1979 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1977)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000850:
      // b134 @0x10000850
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f7a0;
      // b136 @0x10000870
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t273 = sub_16e220(__entry_x27, t244, 0x0, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201f7a0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022950;
      goto L_0x10000120;
    }
    goto L_0x10000530;
  }
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62024bf0;
  // b61 @0x100003c0
  t144 = sub_16e220(__entry_x27, 0x8, 0x0, 0x18, t46, t120, 0x18, 0x1f9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62024bf0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62025740;
L_0x10000400:
  // b65 @0x10000400
  _cse119 = __entry_x25 + 0x70;
  t148 = (*(uint64_t*)((uint64_t*)(_cse119)));
  (*(uint64_t*)((uint64_t*)(_cse119))) = t148 - 0xb0;
  t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t148))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t148 + 0x8)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t148 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t148 + 0x18)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t148 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t148 + 0x28)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t148 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t148 + 0x38)))) = t152;
  _cse120 = __entry_x25 + 0xc8;
  t153 = (*(uint64_t*)((uint64_t*)(_cse120)));
  _cse121 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t148 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((t148 + 0x48)))) = t153;
  _cse122 = __entry_x25 + 0xd8;
  t154 = (*(uint64_t*)((uint64_t*)(_cse122)));
  _cse123 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t148 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((t148 + 0x58)))) = t154;
  _cse124 = __entry_x25 + 0xe8;
  t155 = (*(uint64_t*)((uint64_t*)(_cse124)));
  _cse125 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t148 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse125)));
  (*(uint64_t*)((uint64_t*)((t148 + 0x68)))) = t155;
  _cse126 = __entry_x25 + 0xf8;
  t156 = (*(uint64_t*)((uint64_t*)(_cse126)));
  _cse127 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t148 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse127)));
  (*(uint64_t*)((uint64_t*)((t148 + 0x78)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t159;
  (*(uint64_t*)((uint64_t*)(_cse127))) = t148;
  (*(uint64_t*)((uint64_t*)(_cse126))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t160 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b68 @0x10000430
  t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t161 != 0x0) {
    // b71 @0x10000460
    // b76 @0x100004b0
    t177 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t178 = (*(uint64_t*)((uint64_t*)((t161 + t177))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t178;
    // b81 @0x10000500
    if (t178 != 0x0) {
      // b86 @0x10000550
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620257a0;
      // b92 @0x100005b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620257a0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t216 = sub_161474(__entry_x28, __entry_x27, 0x3, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
      if (t216 == 0x0) {
        // b98 @0x10000610
        _cse128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t233 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse128)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse128;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1570 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1568)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b99 @0x10000620
      t234 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t216)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t216;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1578 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1576)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b87 @0x10000560
    // b93 @0x100005c0
    t217 = (*(uint64_t*)((uint64_t*)((t161 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t217;
    if (t217 != 0x0) {
      // b100 @0x10000630
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620257e0;
      // b105 @0x10000680
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620257e0;
      t236 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x8, t161, t217, 0x18, 0x1f9);
      if (t236 == 0x0) {
        // b111 @0x100006e0
        _cse129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t240 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse129)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse129;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1640 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1638)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b112 @0x100006f0
      t241 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t236)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t236;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1648 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1646)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b101 @0x10000640
    // b106 @0x10000690
    t237 = (*(uint64_t*)((uint64_t*)((t161 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t237;
    if (t237 != 0x0) {
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62025820;
      // b121 @0x10000780
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62025820;
      t261 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x10, t161, t237, 0x18, 0x1f9);
      if (t261 == 0x0) {
        // b126 @0x100007d0
        _cse130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t265 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse130)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse130;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1831 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1829)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b127 @0x100007e0
      t266 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t261)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t261;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1839 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1837)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b114 @0x10000710
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62025830;
    // b122 @0x10000790
    _cse131 = t177 | t161;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse131;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62025830;
    t262 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x0, t177, t237, 0x18, _cse131);
    if (t262 == 0x0) {
      // b128 @0x100007f0
      _cse132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t267 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse132)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse132;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1849 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1847)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b129 @0x10000800
    t268 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t262)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t262;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1857 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1855)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b72 @0x10000470
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62025850;
  // b77 @0x100004c0
  _cse133 = __entry_x25 + 0xf0;
  t179 = (*(uint64_t*)((uint64_t*)(_cse133)));
  _cse134 = __entry_x25 + 0xc8;
  t180 = (*(uint64_t*)((uint64_t*)(_cse134)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t161;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t180;
  _cse135 = __entry_x25 + 0xd8;
  t181 = (*(uint64_t*)((uint64_t*)(_cse135)));
  _cse136 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse136)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t181;
  _cse137 = __entry_x25 + 0xe8;
  t182 = (*(uint64_t*)((uint64_t*)(_cse137)));
  _cse138 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse138)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t182;
  _cse139 = __entry_x25 + 0xf8;
  t183 = (*(uint64_t*)((uint64_t*)(_cse139)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t183;
  t184 = (*(uint64_t*)((uint64_t*)((t179 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t179)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t184;
  t185 = (*(uint64_t*)((uint64_t*)((t179 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t179 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t185;
  t186 = (*(uint64_t*)((uint64_t*)((t179 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t179 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t186;
  t187 = (*(uint64_t*)((uint64_t*)((t179 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t179 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t187;
  t188 = (*(uint64_t*)((uint64_t*)((t179 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t179 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse134))) = t188;
  t189 = (*(uint64_t*)((uint64_t*)((t179 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse136))) = (*(uint64_t*)((uint64_t*)((t179 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse135))) = t189;
  t190 = (*(uint64_t*)((uint64_t*)((t179 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse138))) = (*(uint64_t*)((uint64_t*)((t179 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse137))) = t190;
  t191 = (*(uint64_t*)((uint64_t*)((t179 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse133))) = (*(uint64_t*)((uint64_t*)((t179 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse139))) = t191;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t179;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t192 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x10, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse140 = t183 + 0x10;
  t193 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse140)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse140;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1283 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1281)), const:i64(0x3)), const:i64(0x63000000))");
}
