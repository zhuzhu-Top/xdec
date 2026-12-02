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
  uint64_t t0, t1, t2, t4, t5, t8, t9, t10, t11, t12, t13, t14;
  uint64_t t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87, t89;
  uint64_t t90, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100, t101;
  uint64_t t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112, t113;
  uint64_t t114, t115, t116, t117, t118, t119, t120, t121, t122, t123, t124, t125;
  uint64_t t126, t127, t129, t130, t131, t132, t133, t134, t135, t136, t137, t138;
  uint64_t t139, t140, t141, t142, t143, t144, t145, t146, t147, t148, t149, t150;
  uint64_t t151, t152, t153, t154, t155, t156, t157, t158, t159, t160, t161, t162;
  uint64_t t163, t164, t165, t166, t167, t168, t169, t170, t171, t172, t173, t174;
  uint64_t t175, t176, t177, t178, t179, t180, t181, t182, t183, t184, t185, t187;
  uint64_t t188, t189, t190, t191, t192, t193, t194, t195, t196, t197, t198, t199;
  uint64_t t200, t201, t202, t203, t204, t205, t206, t208, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51;
  uint64_t _cse52, _cse53, _cse54, _cse55, _cse56, _cse58, _cse57, _cse59, _cse60, _cse61, _cse62, _cse63;
  uint64_t _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75;
  uint64_t _cse76, _cse77, _cse78, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86;
  uint16_t* t3, t6, t7;
  uint32_t t68, t77, t88, t128, _cse79;
  uint8_t t186, t207, t209;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0xb0;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x8)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x18)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x28)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x38)))) = t18;
  _cse1 = __entry_x25 + 0xc8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x48)))) = t19;
  _cse3 = __entry_x25 + 0xd8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x58)))) = t20;
  _cse5 = __entry_x25 + 0xe8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x68)))) = t21;
  _cse7 = __entry_x25 + 0xf8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x78)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005ae0;
  // b1 @0x10000000
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse9 = t27 | t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse9;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e220(__entry_x27, 0x0, _cse9, t27, _cse9, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005ae0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008a90;
  // b2 @0x10000010
  _cse10 = __entry_x25 + 0x70;
  t30 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t30 - 0xc0;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x18)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x28)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x38)))) = t34;
  _cse11 = __entry_x25 + 0xc8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x48)))) = t35;
  _cse13 = __entry_x25 + 0xd8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x58)))) = t36;
  _cse15 = __entry_x25 + 0xe8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x68)))) = t37;
  _cse17 = __entry_x25 + 0xf8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x78)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t30;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62005ae0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008aa0;
  // b3 @0x10000020
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008ac0;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008ac0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_161474(__entry_x28, __entry_x27, 0x2e, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t44 != 0x0) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008ad0;
  // b7 @0x10000060
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_16e2dc(__entry_x26, __entry_x27, 0x67a0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62008ac0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t46;
  // b8 @0x10000070
  t47 = (*(uint64_t*)((uint64_t*)((t46 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t47;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  // b10 @0x10000090
  if (t47 == 0x0) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e70;
    t0 = 0x36;
    t1 = 0x19;
    t2 = 0x0; /* t2: never set up on this edge */
L_0x100000d0:
    // b14 @0x100000d0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, t0, /*undef*/0x0, t1, /*undef*/0x0, t2);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e90;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008e90;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t50 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t50 == 0x0) {
      goto L_0x10000110;
    } else {
      t3 = t50;
      goto L_0x10000120;
    }
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  t48 = (*(uint64_t*)((uint64_t*)((t47 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t48;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x2;
  // b17 @0x10000100
  if (t48 != 0x0) {
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008b70;
    // b23 @0x10000160
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t67 = sub_16e2dc(__entry_x26, __entry_x27, 0x67a8, 0x19, /*undef*/0x0, 0x1a, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t67;
    // b24 @0x10000170
    t68 = (*(uint32_t*)((uint32_t*)((t67 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t68;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x3;
    // b26 @0x10000190
    if (0x1 <= (int32_t)(t68)) {
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008bd0;
      // b29 @0x100001c0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t69 = sub_16e2dc(__entry_x26, __entry_x27, 0x67b0, 0x1b, /*undef*/0x0, 0x1, 0x21b, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69;
      // b30 @0x100001d0
      t70 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t71 = (*(uint64_t*)((uint64_t*)((t69 + t70))));
      // b31 @0x100001e0
      t72 = (*(uint64_t*)((uint64_t*)((t71 + t70))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t72;
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t70))));
      // b33 @0x10000200
      t73 = (*(uint64_t*)((uint64_t*)((t72 + t70))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t73;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008c30;
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008c30;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t74 = sub_161474(__entry_x28, __entry_x27, 0x23, /*undef*/0x0, /*undef*/0x0, t73);
      if (t74 != 0x0) {
        // b36 @0x10000230
        t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t74)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t74;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %427 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%425)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001b0:
        // b28 @0x100001b0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e70;
        t0 = 0x1b;
        t1 = 0x1;
        t2 = 0x0; /* t2: never set up on this edge */
        goto L_0x100000d0;
      }
      // b35 @0x10000220
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
      // b38 @0x10000250
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
        // b39 @0x10000260
        // b41 @0x10000280
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x8;
        // b45 @0x100002c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
        // b48 @0x100002f0
        t76 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t77 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t76))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)(t77));
        // b51 @0x10000320
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
        // b54 @0x10000350
        if ((int64_t)(0x1) < (int64_t)((int64_t)((int32_t)(t77)))) {
          // b56 @0x10000370
          // b59 @0x100003a0
          t83 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t76))));
          // b61 @0x100003c0
          t85 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t76))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t85;
          // b64 @0x100003f0
          t87 = (*(uint64_t*)((uint64_t*)((t83 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t87;
          // b66 @0x10000410
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t85 + t76))));
          // b68 @0x10000430
          t89 = (*(uint64_t*)((uint64_t*)((t87 + t76))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t89;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008d30;
          // b71 @0x10000460
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008d30;
          t90 = sub_161474(__entry_x28, __entry_x27, 0x23, 0x0, 0x1f9, t89, 0x1, 0x295);
          if (t90 != 0x0) {
            t7 = t90;
            goto L_0x100004a0;
          }
          goto L_0x10000490;
        }
        // b57 @0x10000380
        t4 = 0x1;
        t5 = 0x295;
        goto L_0x100002b0;
      }
      // b40 @0x10000270
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t4 = 0x0;
      t5 = 0x0; /* t5: never set up on this edge */
L_0x100002b0:
      // b44 @0x100002b0
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))))) != 0xffffffff) {
        // b46 @0x100002d0
        // b49 @0x10000300
        t78 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t79 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t78))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t79;
        // b52 @0x10000330
        t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint32_t*)((uint32_t*)((t81 - 0x4)))) = (uint32_t)(t78);
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x18))));
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t81 - 0x4;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008de0;
        // b60 @0x100003b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008de0;
        t84 = sub_161474(__entry_x28, __entry_x27, 0x1d, 0x9, 0x11, 0x18c870, t4, t5);
        if (t84 != 0x0) {
          t6 = t84;
          goto L_0x100003e0;
        }
        goto L_0x100003d0;
      }
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e70;
      // b50 @0x10000310
      t80 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, 0xf, 0xffffffffffffffff, 0x17a1f4, t4, t5);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e90;
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008e90;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t82 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t82 == 0x0) {
        goto L_0x10000110;
      } else {
        t3 = t82;
      }
      goto L_0x10000120;
    }
    goto L_0x100001b0;
  }
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e70;
  t0 = 0x32;
  t1 = 0x1a;
  t2 = 0x1ea;
  goto L_0x100000d0;
L_0x10000050:
  // b6 @0x10000050
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t44;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %195 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%193)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000490:
    // b74 @0x10000490
    // b78 @0x100004d0
    _cse19 = __entry_x25 + 0x80;
    t95 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t95 + 0x8;
    // b81 @0x10000500
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) == 0x0) {
      // b84 @0x10000530
      // b88 @0x10000570
      t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t126;
      t8 = t126;
      t9 = 0x187;
      goto L_0x100005b0;
    } else {
      // b85 @0x10000540
      // b89 @0x10000580
      t127 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t128 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t127))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)(t128));
      // b93 @0x100005c0
      _cse20 = __entry_x25 + 0xc8;
      t129 = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t129 + 0x1;
      // b100 @0x10000630
      if ((int64_t)((t129 + 0x1)) < (int64_t)((int64_t)((int32_t)(t128)))) {
        // b107 @0x100006a0
        // b114 @0x10000710
        t180 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t127))));
        // b118 @0x10000750
        t182 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t127))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t182;
        // b123 @0x100007a0
        t184 = (*(uint64_t*)((uint64_t*)((t180 + (t95 + 0x8)))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t184;
        // b128 @0x100007f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t182 + t127))));
        // b131 @0x10000820
        t187 = (*(uint64_t*)((uint64_t*)((t184 + t127))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t187;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008d30;
        // b134 @0x10000850
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008d30;
        t190 = sub_161474(__entry_x28, __entry_x27, 0x23, t129, 0x1f9, t187, t129 + 0x1, 0x295);
        if (t190 == 0x0) {
          continue;
        } else {
          t7 = t190;
          goto L_0x100004a0;
        }
      }
      // b108 @0x100006b0
      t8 = t129 + 0x1;
      t9 = 0x295;
L_0x100005b0:
      // b92 @0x100005b0
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))))) != 0xffffffff) {
        // b98 @0x10000610
        // b105 @0x10000680
        t148 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t149 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t148))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t149;
        // b112 @0x100006f0
        t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint32_t*)((uint32_t*)((t178 - 0x4)))) = (uint32_t)(t148);
        // b117 @0x10000740
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t149 + 0x18))));
        // b122 @0x10000790
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t178 - 0x4;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008de0;
        // b127 @0x100007e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008de0;
        t185 = sub_161474(__entry_x28, __entry_x27, 0x1d, 0x9, 0x11, 0x18c870, t8, t9);
        if (t185 == 0x0) {
          goto L_0x100003d0;
        } else {
          t6 = t185;
          goto L_0x100003e0;
        }
      }
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e70;
      // b106 @0x10000690
      t150 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, 0xf, 0xffffffffffffffff, 0x17a1f4, t8, t9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t150;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e90;
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008e90;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t179 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t179 == 0x0) {
        goto L_0x10000110;
      } else {
        t3 = t179;
        goto L_0x10000120;
      }
    }
  }
L_0x100004a0:
  // b75 @0x100004a0
  t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t7))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t7;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %635 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%633)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
  // b19 @0x10000120
  t51 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t3))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t3;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %254 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%252)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008ea0;
  // b22 @0x10000150
  _cse21 = __entry_x25 + 0xf0;
  t52 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t53;
  _cse24 = __entry_x25 + 0xd8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t54;
  _cse26 = __entry_x25 + 0xe8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t55;
  _cse28 = __entry_x25 + 0xf8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t52 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t52 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t52 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t52 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t52 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t52 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t52 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t52 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t52 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t52 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t52 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t52 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t52;
  /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t65 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62008e90);
  _cse29 = t56 + 0x10;
  t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %341 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%339)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003e0:
  // b63 @0x100003e0
  t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t6))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t6;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %559 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%557)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003d0:
  // b62 @0x100003d0
  // b65 @0x10000400
  t88 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t88;
  // b67 @0x10000420
  if (t88 != 0x0) {
    // b69 @0x10000440
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (int64_t)((int32_t)(t88));
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e50;
    // b82 @0x10000510
    t97 = sub_16e220(__entry_x27, 0xa, 0x12, 0x17e224, 0x0, 0x4, 0xc0, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008e50;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620151c0;
    // b86 @0x10000550
    _cse30 = __entry_x25 + 0x70;
    t111 = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t111 - 0x80;
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t111))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t111 + 0x8)))) = t112;
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t111 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t111 + 0x18)))) = t113;
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t111 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t111 + 0x28)))) = t114;
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t111 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t111 + 0x38)))) = t115;
    _cse31 = __entry_x25 + 0xc8;
    t116 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse32 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t111 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((t111 + 0x48)))) = t116;
    _cse33 = __entry_x25 + 0xd8;
    t117 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t111 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((t111 + 0x58)))) = t117;
    _cse35 = __entry_x25 + 0xe8;
    t118 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t111 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((t111 + 0x68)))) = t118;
    _cse37 = __entry_x25 + 0xf8;
    t119 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t111 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((t111 + 0x78)))) = t119;
    t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t120;
    t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = t121;
    t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t122;
    (*(uint64_t*)((uint64_t*)(_cse38))) = t111;
    (*(uint64_t*)((uint64_t*)(_cse37))) = 0x62008e50;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t123 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b90 @0x10000590
    if (0x1 > (int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))) {
      goto L_0x100005e0;
    }
    // b94 @0x100005d0
    goto L_0x10000640;
  }
  // b70 @0x10000450
  // b73 @0x10000480
  t91 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t92 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t91))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t92;
  // b77 @0x100004c0
  t94 = (*(uint64_t*)((uint64_t*)((t92 + t91))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t94;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008ed0;
  // b80 @0x100004f0
  t96 = sub_16e220(__entry_x27, t91, 0x8, 0xb, 0x0, t94, 0xc0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008ed0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007290;
  // b83 @0x10000520
  _cse39 = __entry_x25 + 0x70;
  t98 = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t98 - 0xb0;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t98))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x8)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x18)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x28)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x38)))) = t102;
  _cse40 = __entry_x25 + 0xc8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x48)))) = t103;
  _cse42 = __entry_x25 + 0xd8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x58)))) = t104;
  _cse44 = __entry_x25 + 0xe8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x68)))) = t105;
  _cse46 = __entry_x25 + 0xf8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x78)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t109;
  (*(uint64_t*)((uint64_t*)(_cse47))) = t98;
  (*(uint64_t*)((uint64_t*)(_cse46))) = 0x62008ed0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t110 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b87 @0x10000560
  t124 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse48 = __entry_x25 + 0xc0;
  t125 = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t124 | t125;
  (*(uint64_t*)((uint64_t*)(_cse48))) = 0x0;
  // b91 @0x100005a0
  if ((t124 | t125) == 0x0) {
    // b97 @0x10000600
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007640;
    // b104 @0x10000670
    _cse49 = __entry_x25 + 0xf0;
    t134 = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    _cse50 = t124 | t125;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse50;
    _cse51 = __entry_x25 + 0xd8;
    t135 = (*(uint64_t*)((uint64_t*)(_cse51)));
    _cse52 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t135;
    _cse53 = __entry_x25 + 0xe8;
    t136 = (*(uint64_t*)((uint64_t*)(_cse53)));
    _cse54 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t136;
    _cse55 = __entry_x25 + 0xf8;
    t137 = (*(uint64_t*)((uint64_t*)(_cse55)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t137;
    t138 = (*(uint64_t*)((uint64_t*)((t134 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t134)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t138;
    t139 = (*(uint64_t*)((uint64_t*)((t134 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t134 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t139;
    t140 = (*(uint64_t*)((uint64_t*)((t134 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t134 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t140;
    t141 = (*(uint64_t*)((uint64_t*)((t134 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t134 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t141;
    t142 = (*(uint64_t*)((uint64_t*)((t134 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t134 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t142;
    t143 = (*(uint64_t*)((uint64_t*)((t134 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t134 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse51))) = t143;
    t144 = (*(uint64_t*)((uint64_t*)((t134 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t134 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse53))) = t144;
    t145 = (*(uint64_t*)((uint64_t*)((t134 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t134 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse55))) = t145;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t134;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t146 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x38, 0x292, 0x19, _cse50, t125);
    _cse56 = t137 + 0x10;
    t147 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse56)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse56;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1023 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1021)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b96 @0x100005f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620072e0;
  // b103 @0x10000660
  _cse58 = t124 | t125;
  _cse57 = t124 | _cse58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse57;
  t133 = sub_16e220(__entry_x27, 0x0, _cse57, t124, _cse57, 0x19, _cse58, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620072e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
  // b111 @0x100006e0
  _cse59 = __entry_x25 + 0x70;
  t165 = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t165 - 0x80;
  t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t165))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t165 + 0x8)))) = t166;
  t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t165 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t165 + 0x18)))) = t167;
  t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t165 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t165 + 0x28)))) = t168;
  t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t165 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t165 + 0x38)))) = t169;
  _cse60 = __entry_x25 + 0xc8;
  t170 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t165 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((t165 + 0x48)))) = t170;
  _cse62 = __entry_x25 + 0xd8;
  t171 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t165 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((t165 + 0x58)))) = t171;
  _cse64 = __entry_x25 + 0xe8;
  t172 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t165 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((t165 + 0x68)))) = t172;
  _cse66 = __entry_x25 + 0xf8;
  t173 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t165 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((t165 + 0x78)))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t176;
  (*(uint64_t*)((uint64_t*)(_cse67))) = t165;
  (*(uint64_t*)((uint64_t*)(_cse66))) = 0x620072e0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t177 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b116 @0x10000730
  t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b121 @0x10000780
  t183 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t183 | t181;
  if ((t181 & 0x7) != 0x0) {
    // b125 @0x100007c0
    // b129 @0x10000800
    t186 = (*(uint8_t*)((uint8_t*)((t181 + t183))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t186;
    // b132 @0x10000830
    // b135 @0x10000860
    if (t186 == 0x0) {
      goto L_0x10000890;
    }
    // b137 @0x10000880
    // b140 @0x100008b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t181 + 0x1;
    // b143 @0x100008e0
    goto L_0x10000910;
  }
  // b126 @0x100007d0
L_0x10000810:
  // b130 @0x10000810
  _cse68 = (__entry_x25 + 0xc8);
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)(_cse68))) - 0x8;
  goto L_0x10000840;
L_0x10000890:
  // b138 @0x10000890
  t11 = 0x285;
  t12 = 0x0;
  t13 = 0x17b1b0;
L_0x100008c0:
  // b141 @0x100008c0
  t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170f0;
  // b144 @0x100008f0
  _cse69 = __entry_x25 + 0xf0;
  t192 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = t191 - t181;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse70;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t191;
  _cse71 = __entry_x25 + 0xd8;
  t193 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t193;
  _cse73 = __entry_x25 + 0xe8;
  t194 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t194;
  _cse75 = __entry_x25 + 0xf8;
  t195 = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t195;
  t196 = (*(uint64_t*)((uint64_t*)((t192 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t192)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t196;
  t197 = (*(uint64_t*)((uint64_t*)((t192 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t192 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t197;
  t198 = (*(uint64_t*)((uint64_t*)((t192 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t192 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t198;
  t199 = (*(uint64_t*)((uint64_t*)((t192 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t192 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t199;
  t200 = (*(uint64_t*)((uint64_t*)((t192 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t192 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t200;
  t201 = (*(uint64_t*)((uint64_t*)((t192 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t192 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t201;
  t202 = (*(uint64_t*)((uint64_t*)((t192 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t192 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t202;
  t203 = (*(uint64_t*)((uint64_t*)((t192 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t192 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t203;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t192;
  t204 = sub_16e25c(__entry_x27, t11, 0x19, 0x18, t12, t13, 0x187594, _cse70);
  _cse76 = t195 + 0x10;
  t205 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse76)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse76;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1494 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1492)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000910:
    // b146 @0x10000910
    t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b148 @0x10000930
    if ((t206 & 0x7) == 0x0) {
      // b150 @0x10000950
      goto L_0x10000810;
    } else {
      // b151 @0x10000960
      // b153 @0x10000980
      t207 = (*(uint8_t*)((uint8_t*)((t206 + t183))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t207;
      // b155 @0x100009a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t206 + 0x1;
      // b157 @0x100009c0
      if (t207 != 0x0) {
        // b159 @0x100009e0
        continue;
      } else {
        // b160 @0x100009f0
        // b163 @0x10000a20
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t206;
        t11 = 0x0;
        t12 = 0xffffffffffffffff;
        t13 = t206;
        goto L_0x100008c0;
      }
    }
  }
  while (true) {
L_0x10000840:
    // b133 @0x10000840
    t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t189 = (*(uint64_t*)((uint64_t*)((t188 + 0x8))));
    // b136 @0x10000870
    // b139 @0x100008a0
    // b142 @0x100008d0
    // b145 @0x10000900
    // b147 @0x10000920
    // b149 @0x10000940
    // b152 @0x10000970
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b154 @0x10000990
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t189 & (t189 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b156 @0x100009b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t188 + 0x8;
    // b158 @0x100009d0
    if (((~t189 & (t189 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b161 @0x10000a00
      // b164 @0x10000a30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t189 & 0xff;
      // b165 @0x10000a40
      if ((uint32_t)((t189 & 0xff)) != 0x0) {
        // b166 @0x10000a50
        // b168 @0x10000a70
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t183 | (t188 + 0x8);
        goto L_0x10000a90;
      } else {
        // b167 @0x10000a60
        t11 = 0xe;
        t12 = 0x0;
        t13 = 0x18ac04;
        goto L_0x100008c0;
      }
    } else {
      // b162 @0x10000a10
      continue;
    }
  }
  while (true) {
L_0x10000a90:
    // b170 @0x10000a90
    t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t209 = (*(uint8_t*)((uint8_t*)((t208 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t209;
    // b171 @0x10000aa0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t208 + 0x1;
    // b172 @0x10000ab0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t183 | (t208 + 0x1);
    if (t209 == 0x0) {
      // b173 @0x10000ac0
      t11 = t209;
      t12 = 0x1b;
      t13 = 0x19;
      goto L_0x100008c0;
    } else {
      // b174 @0x10000ad0
      continue;
    }
  }
L_0x100005e0:
  // b95 @0x100005e0
  t10 = 0x1;
L_0x10000650:
  // b102 @0x10000650
  t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015260;
  // b110 @0x100006d0
  _cse77 = __entry_x25 + 0xf0;
  t151 = (*(uint64_t*)((uint64_t*)(_cse77)));
  _cse79 = (uint32_t)(t131);
  _cse78 = (int64_t)((int32_t)(_cse79));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t132 + _cse78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse78;
  _cse80 = __entry_x25 + 0xd8;
  t152 = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t131;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t152;
  _cse81 = __entry_x25 + 0xe8;
  t153 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse82 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t153;
  _cse83 = __entry_x25 + 0xf8;
  t154 = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t151 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t151)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t151 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t151 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t151 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t151 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t151 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t151 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t151 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t151 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((t151 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t151 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t160;
  t161 = (*(uint64_t*)((uint64_t*)((t151 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t151 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t161;
  t162 = (*(uint64_t*)((uint64_t*)((t151 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t151 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t162;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t151;
  t163 = sub_16e25c(__entry_x27, (uint64_t)(_cse79), 0x18, t131, t131, t10, _cse78, 0x249);
  _cse84 = t154 + 0x10;
  t164 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse84)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse84;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1132 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1130)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000640:
    // b101 @0x10000640
    _cse85 = __entry_x25 + 0xc8;
    t130 = (*(uint64_t*)((uint64_t*)(_cse85)));
    (*(uint64_t*)((uint64_t*)(_cse85))) = t130 - 0x1;
    // b109 @0x100006c0
    _cse86 = (__entry_x25 + 0xc0);
    (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)(_cse86))) * 0xa;
    // b115 @0x10000720
    if ((uint32_t)((t130 - 0x1)) != 0x0) {
      // b119 @0x10000760
      // b124 @0x100007b0
      continue;
    } else {
      // b120 @0x10000770
      t10 = 0x188e3c;
      goto L_0x10000650;
    }
  }
}
