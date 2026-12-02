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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, t141, t143, t144, t146, t147;
  uint64_t t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158, t159;
  uint64_t t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170, t171;
  uint64_t t172, t173, t174, t175, t176, t177, t179, t181, t182, t184, t185, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse26, _cse25, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48;
  uint64_t _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60;
  uint64_t _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72;
  uint64_t _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84;
  uint64_t _cse85;
  uint32_t t49;
  uint8_t t75, t142, t145, t178, t180, t183;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t16 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t16 - 0xb0;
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
  t28 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t29 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t31 = (*(uint64_t*)((uint64_t*)((t29 + t30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t31;
  // b6 @0x10000050
  if (t31 == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c3d0;
    t0 = t30;
    t1 = 0x42;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x18;
    t4 = 0x0; /* t4: never set up on this edge */
    t5 = 0x1f9;
    goto L_0x10000040;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t47 = (*(uint64_t*)((uint64_t*)((t31 + t30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t47;
  // b10 @0x10000090
  if (t47 != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    t48 = (*(uint64_t*)((uint64_t*)((t47 + t30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t48;
    // b14 @0x100000d0
    if (t48 != 0x0) {
      // b15 @0x100000e0
      // b17 @0x10000100
      t49 = (*(uint32_t*)((uint32_t*)((t47 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49;
      // b18 @0x10000110
      if (t49 != 0x0) {
        // b19 @0x10000120
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c060;
        // b21 @0x10000140
        t50 = sub_16e2dc(__entry_x26, __entry_x27, 0x177ac, 0x17e224, 0x0, 0x1a, 0xc8, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t50;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c080;
        // b22 @0x10000150
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203c080;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t51 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
        if (t51 != 0x0) {
          // b24 @0x10000170
          t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t51)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t51;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %250 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%248)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b23 @0x10000160
        // b25 @0x10000180
        t53 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t54 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t53))));
        // b26 @0x10000190
        t55 = (*(uint64_t*)((uint64_t*)((t54 + t53))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t55;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c0b0;
        // b27 @0x100001a0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x1644a, /*undef*/0x0, /*undef*/0x0, t55, 0x6203c080);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t56;
        t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57 | t58;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c0e0;
        // b28 @0x100001b0
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t59 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t57 | t58, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203c0e0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055040;
        // b29 @0x100001c0
        _cse9 = __entry_x25 + 0x70;
        t60 = (*(uint64_t*)((uint64_t*)(_cse9)));
        (*(uint64_t*)((uint64_t*)(_cse9))) = t60 - 0x900;
        t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t60 + 0x8)))) = t61;
        t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t60 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t60 + 0x18)))) = t62;
        t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t60 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t60 + 0x28)))) = t63;
        t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t60 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t60 + 0x38)))) = t64;
        _cse10 = __entry_x25 + 0xc8;
        t65 = (*(uint64_t*)((uint64_t*)(_cse10)));
        _cse11 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t60 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
        (*(uint64_t*)((uint64_t*)((t60 + 0x48)))) = t65;
        _cse12 = __entry_x25 + 0xd8;
        t66 = (*(uint64_t*)((uint64_t*)(_cse12)));
        _cse13 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t60 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
        (*(uint64_t*)((uint64_t*)((t60 + 0x58)))) = t66;
        _cse14 = __entry_x25 + 0xe8;
        t67 = (*(uint64_t*)((uint64_t*)(_cse14)));
        _cse15 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t60 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
        (*(uint64_t*)((uint64_t*)((t60 + 0x68)))) = t67;
        _cse16 = __entry_x25 + 0xf8;
        t68 = (*(uint64_t*)((uint64_t*)(_cse16)));
        _cse17 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t60 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
        (*(uint64_t*)((uint64_t*)((t60 + 0x78)))) = t68;
        t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse10))) = t69;
        t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t70;
        t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = t71;
        (*(uint64_t*)((uint64_t*)(_cse17))) = t60;
        (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6203c0e0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t72 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffff700);
        // b30 @0x100001d0
        t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t75 = (*(uint8_t*)((uint8_t*)((t73 + t74))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t75;
        // b31 @0x100001e0
        t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74 | t76;
        // b32 @0x100001f0
        if (t75 == 0x0) {
          // b34 @0x10000210
          // b36 @0x10000230
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620564f0;
          // b38 @0x10000250
          _cse18 = __entry_x25 + 0xf0;
          t91 = (*(uint64_t*)((uint64_t*)(_cse18)));
          _cse19 = t74 | t76;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74 | _cse19;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t73;
          _cse20 = __entry_x25 + 0xd8;
          t92 = (*(uint64_t*)((uint64_t*)(_cse20)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t75;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t92;
          _cse21 = __entry_x25 + 0xe8;
          t93 = (*(uint64_t*)((uint64_t*)(_cse21)));
          _cse22 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t93;
          _cse23 = __entry_x25 + 0xf8;
          t94 = (*(uint64_t*)((uint64_t*)(_cse23)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t94;
          t95 = (*(uint64_t*)((uint64_t*)((t91 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t91)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t95;
          t96 = (*(uint64_t*)((uint64_t*)((t91 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t96;
          t97 = (*(uint64_t*)((uint64_t*)((t91 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t97;
          t98 = (*(uint64_t*)((uint64_t*)((t91 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t98;
          t99 = (*(uint64_t*)((uint64_t*)((t91 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99;
          t100 = (*(uint64_t*)((uint64_t*)((t91 + 0x58))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse20))) = t100;
          t101 = (*(uint64_t*)((uint64_t*)((t91 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t91 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse21))) = t101;
          t102 = (*(uint64_t*)((uint64_t*)((t91 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t91 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse23))) = t102;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t91;
          t103 = sub_16e25c(__entry_x27, 0x221, 0x0, 0x147, 0x0, 0x179d00, _cse19, 0x1827c4);
          _cse24 = t94 + 0x10;
          t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %589 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%587)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b33 @0x10000200
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055090;
        // b35 @0x10000220
        _cse26 = t75;
        _cse25 = t74 | _cse26;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse25;
        t77 = sub_16e220(__entry_x27, 0x0, _cse25, t74, _cse25, 0x221, t76, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62055090;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053af0;
        // b37 @0x10000240
        _cse27 = __entry_x25 + 0x70;
        t78 = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)(_cse27))) = t78 - 0xb0;
        t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t78))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t78 + 0x8)))) = t79;
        t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t78 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t78 + 0x18)))) = t80;
        t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t78 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t78 + 0x28)))) = t81;
        t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t78 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t78 + 0x38)))) = t82;
        _cse28 = __entry_x25 + 0xc8;
        t83 = (*(uint64_t*)((uint64_t*)(_cse28)));
        _cse29 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t78 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
        (*(uint64_t*)((uint64_t*)((t78 + 0x48)))) = t83;
        _cse30 = __entry_x25 + 0xd8;
        t84 = (*(uint64_t*)((uint64_t*)(_cse30)));
        _cse31 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t78 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)((t78 + 0x58)))) = t84;
        _cse32 = __entry_x25 + 0xe8;
        t85 = (*(uint64_t*)((uint64_t*)(_cse32)));
        _cse33 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t78 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
        (*(uint64_t*)((uint64_t*)((t78 + 0x68)))) = t85;
        _cse34 = __entry_x25 + 0xf8;
        t86 = (*(uint64_t*)((uint64_t*)(_cse34)));
        _cse35 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t78 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
        (*(uint64_t*)((uint64_t*)((t78 + 0x78)))) = t86;
        t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse28))) = t87;
        t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = t88;
        t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = t89;
        (*(uint64_t*)((uint64_t*)(_cse35))) = t78;
        (*(uint64_t*)((uint64_t*)(_cse34))) = 0x62055090;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t90 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b39 @0x10000260
        t105 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t105 | t106;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053b10;
        // b40 @0x10000270
        t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        _cse36 = t105 | t107;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse36;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t108 = sub_16e220(__entry_x27, 0x0, _cse36, t105, _cse36, /*undef*/0x0, t106, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62053b10;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ba0;
        // b41 @0x10000280
        _cse37 = __entry_x25 + 0x70;
        t109 = (*(uint64_t*)((uint64_t*)(_cse37)));
        (*(uint64_t*)((uint64_t*)(_cse37))) = t109 - 0xb0;
        t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t109))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t109 + 0x8)))) = t110;
        t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t109 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t109 + 0x18)))) = t111;
        t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t109 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t109 + 0x28)))) = t112;
        t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t109 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t109 + 0x38)))) = t113;
        _cse38 = __entry_x25 + 0xc8;
        t114 = (*(uint64_t*)((uint64_t*)(_cse38)));
        _cse39 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t109 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
        (*(uint64_t*)((uint64_t*)((t109 + 0x48)))) = t114;
        _cse40 = __entry_x25 + 0xd8;
        t115 = (*(uint64_t*)((uint64_t*)(_cse40)));
        _cse41 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t109 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
        (*(uint64_t*)((uint64_t*)((t109 + 0x58)))) = t115;
        _cse42 = __entry_x25 + 0xe8;
        t116 = (*(uint64_t*)((uint64_t*)(_cse42)));
        _cse43 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t109 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
        (*(uint64_t*)((uint64_t*)((t109 + 0x68)))) = t116;
        _cse44 = __entry_x25 + 0xf8;
        t117 = (*(uint64_t*)((uint64_t*)(_cse44)));
        _cse45 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t109 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
        (*(uint64_t*)((uint64_t*)((t109 + 0x78)))) = t117;
        t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse38))) = t118;
        t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse40))) = t119;
        t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse42))) = t120;
        (*(uint64_t*)((uint64_t*)(_cse45))) = t109;
        (*(uint64_t*)((uint64_t*)(_cse44))) = 0x62053b10;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t121 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b42 @0x10000290
        t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t122 & 0xff;
        // b43 @0x100002a0
        if ((uint32_t)((t122 & 0xff)) != 0x0) {
          // b44 @0x100002b0
          // b46 @0x100002d0
          t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          // b48 @0x100002f0
          if ((t123 & 0x7) == 0x0) {
            // b51 @0x10000320
L_0x10000350:
            // b54 @0x10000350
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1010101;
            // b57 @0x10000380
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x101010100000000;
            // b62 @0x100003d0
            t144 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t144;
            // b67 @0x10000420
            // b71 @0x10000460
            // b76 @0x100004b0
            // b81 @0x10000500
            // b86 @0x10000550
            // b91 @0x100005a0
            // b96 @0x100005f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x8080808000000000;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808080808080;
            // b99 @0x10000620
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (~t144 & (t144 + 0xfefefefefefefeff)) & 0x8080808080808080;
            // b103 @0x10000660
            if (((~t144 & (t144 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
              // b106 @0x10000690
              // b110 @0x100006d0
              // b114 @0x10000710
              goto L_0x10000770;
            }
            // b107 @0x100006a0
L_0x100006e0:
            // b111 @0x100006e0
            _cse46 = (__entry_x25 + 0xc0);
            (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)(_cse46))) - 0x1;
            goto L_0x10000720;
          }
          // b50 @0x10000310
          t6 = 0x0;
          t7 = 0x1e5;
          goto L_0x10000340;
        }
        // b45 @0x100002c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620540f0;
        // b47 @0x100002e0
        t124 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        _cse47 = t124 | t125;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse47;
        t126 = sub_16e220(__entry_x27, 0x0, _cse47, t124, _cse47, 0x17ca50, 0x1a, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620540f0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054370;
        // b49 @0x10000300
        _cse48 = __entry_x25 + 0x70;
        t127 = (*(uint64_t*)((uint64_t*)(_cse48)));
        (*(uint64_t*)((uint64_t*)(_cse48))) = t127 - 0x80;
        t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t127))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t127 + 0x8)))) = t128;
        t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t127 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t127 + 0x18)))) = t129;
        t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t127 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t127 + 0x28)))) = t130;
        t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t127 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t127 + 0x38)))) = t131;
        _cse49 = __entry_x25 + 0xc8;
        t132 = (*(uint64_t*)((uint64_t*)(_cse49)));
        _cse50 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t127 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
        (*(uint64_t*)((uint64_t*)((t127 + 0x48)))) = t132;
        _cse51 = __entry_x25 + 0xd8;
        t133 = (*(uint64_t*)((uint64_t*)(_cse51)));
        _cse52 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t127 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
        (*(uint64_t*)((uint64_t*)((t127 + 0x58)))) = t133;
        _cse53 = __entry_x25 + 0xe8;
        t134 = (*(uint64_t*)((uint64_t*)(_cse53)));
        _cse54 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t127 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
        (*(uint64_t*)((uint64_t*)((t127 + 0x68)))) = t134;
        _cse55 = __entry_x25 + 0xf8;
        t135 = (*(uint64_t*)((uint64_t*)(_cse55)));
        _cse56 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t127 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
        (*(uint64_t*)((uint64_t*)((t127 + 0x78)))) = t135;
        t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse49))) = t136;
        t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse51))) = t137;
        t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse53))) = t138;
        (*(uint64_t*)((uint64_t*)(_cse56))) = t127;
        (*(uint64_t*)((uint64_t*)(_cse55))) = 0x620540f0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t139 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b52 @0x10000330
        t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        // b55 @0x10000360
        t143 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t143 | t140;
        if ((t140 & 0x7) == 0x0) {
          // b59 @0x100003a0
L_0x100003f0:
          // b64 @0x100003f0
          _cse57 = (__entry_x25 + 0xc8);
          (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)(_cse57))) - 0x8;
          goto L_0x10000440;
        }
        // b58 @0x10000390
        // b63 @0x100003e0
        t145 = (*(uint8_t*)((uint8_t*)((t140 + t143))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t145;
        // b68 @0x10000430
        // b72 @0x10000470
        if (t145 != 0x0) {
          // b77 @0x100004c0
          // b82 @0x10000510
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t140 + 0x1;
          // b87 @0x10000560
          goto L_0x100005b0;
        }
        goto L_0x100004d0;
      }
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c3d0;
      t0 = 0x249;
      t1 = 0x39;
      t2 = 0x0;
      t3 = 0x187594;
      t4 = 0xc8;
      t5 = 0x19;
      goto L_0x10000040;
    }
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c3d0;
    t0 = t30;
    t1 = 0x3c;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x1a;
    t4 = 0x0; /* t4: never set up on this edge */
    t5 = 0x1f9;
    goto L_0x10000040;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c3d0;
  t0 = t30;
  t1 = 0x3f;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x19;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x1f9;
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c3d0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x45;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse58 = __entry_x25 + 0xf0;
  t32 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33;
  _cse61 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t34;
  _cse63 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t35;
  _cse65 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse65)));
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
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t32 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t32 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t32 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t32 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t32 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t32 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t32 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t32;
  t45 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
  _cse66 = t36 + 0x10;
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse66)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse66;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %177 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%175)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004d0:
  // b78 @0x100004d0
  t13 = 0x285;
  t14 = 0x0;
  t15 = 0x17b1b0;
L_0x10000520:
  // b83 @0x10000520
  t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054680;
  // b88 @0x10000570
  _cse67 = __entry_x25 + 0xf0;
  t163 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = t162 - t140;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t162;
  _cse69 = __entry_x25 + 0xd8;
  t164 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t164;
  _cse71 = __entry_x25 + 0xe8;
  t165 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t165;
  _cse73 = __entry_x25 + 0xf8;
  t166 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t166;
  t167 = (*(uint64_t*)((uint64_t*)((t163 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t163)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t167;
  t168 = (*(uint64_t*)((uint64_t*)((t163 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t163 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t168;
  t169 = (*(uint64_t*)((uint64_t*)((t163 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t163 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t169;
  t170 = (*(uint64_t*)((uint64_t*)((t163 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t163 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t170;
  t171 = (*(uint64_t*)((uint64_t*)((t163 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t163 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t171;
  t172 = (*(uint64_t*)((uint64_t*)((t163 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t163 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t172;
  t173 = (*(uint64_t*)((uint64_t*)((t163 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t163 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t163 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t163 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t174;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t163;
  t175 = sub_16e25c(__entry_x27, t13, 0x19, 0x18, t14, t15, 0x187594, _cse68);
  _cse74 = t166 + 0x10;
  t176 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1191 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1189)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100005b0:
    // b92 @0x100005b0
    t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b97 @0x10000600
    if ((t177 & 0x7) == 0x0) {
      // b100 @0x10000630
      goto L_0x100003f0;
    } else {
      // b101 @0x10000640
      // b104 @0x10000670
      t178 = (*(uint8_t*)((uint8_t*)((t177 + t143))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t178;
      // b108 @0x100006b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t177 + 0x1;
      // b112 @0x100006f0
      if (t178 != 0x0) {
        // b116 @0x10000730
        continue;
      } else {
        // b117 @0x10000740
        // b122 @0x10000790
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t177;
        t13 = 0x0;
        t14 = 0xffffffffffffffff;
        t15 = t177;
        goto L_0x10000520;
      }
    }
  }
  while (true) {
L_0x10000440:
    // b69 @0x10000440
    t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t161 = (*(uint64_t*)((uint64_t*)((t160 + 0x8))));
    // b73 @0x10000480
    // b79 @0x100004e0
    // b84 @0x10000530
    // b89 @0x10000580
    // b93 @0x100005c0
    // b98 @0x10000610
    // b102 @0x10000650
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b105 @0x10000680
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t161 & (t161 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b109 @0x100006c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t160 + 0x8;
    // b113 @0x10000700
    if (((~t161 & (t161 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b118 @0x10000750
      // b123 @0x100007a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t161 & 0xff;
      // b126 @0x100007d0
      if ((uint32_t)((t161 & 0xff)) != 0x0) {
        // b130 @0x10000810
        // b134 @0x10000850
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t143 | (t160 + 0x8);
        goto L_0x10000890;
      } else {
        // b131 @0x10000820
        t13 = 0xe;
        t14 = 0x0;
        t15 = 0x18ac04;
        goto L_0x10000520;
      }
    } else {
      // b119 @0x10000760
      continue;
    }
  }
  while (true) {
L_0x10000890:
    // b138 @0x10000890
    t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t183 = (*(uint8_t*)((uint8_t*)((t182 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t183;
    // b142 @0x100008d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t182 + 0x1;
    // b144 @0x100008f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t143 | (t182 + 0x1);
    if (t183 == 0x0) {
      // b146 @0x10000910
      t13 = t183;
      t14 = 0x1b;
      t15 = 0x19;
      goto L_0x10000520;
    } else {
      // b147 @0x10000920
      continue;
    }
  }
  while (true) {
L_0x10000340:
    // b53 @0x10000340
    t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t142 = (*(uint8_t*)((uint8_t*)((t141 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t142;
    // b56 @0x10000370
    if (t142 != 0x0) {
      // b60 @0x100003b0
      // b65 @0x10000400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t122 & 0xff;
      // b70 @0x10000450
      if ((uint32_t)(t142) != (uint32_t)((t122 & 0xff))) {
        // b74 @0x10000490
        // b80 @0x100004f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t141 + 0x1;
        // b85 @0x10000540
        // b90 @0x10000590
        if (((t141 + 0x1) & 0x7) == 0x0) {
          // b94 @0x100005d0
          goto L_0x10000350;
        } else {
          // b95 @0x100005e0
          t6 = 0x18;
          t7 = 0x2a0;
          continue;
        }
      }
      // b75 @0x100004a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620540e0;
      t8 = t122;
      t6 = 0xa;
      t9 = t122 & 0xffffffff;
      t10 = 0xff;
      _cse75 = t122 & 0xff;
      t11 = _cse75;
      t12 = 0x1b;
      t7 = _cse75;
      goto L_0x10000410;
    } else {
      goto L_0x100003c0;
    }
  }
L_0x100003c0:
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620540e0;
  t8 = 0x249;
  t9 = 0x4c;
  t10 = 0x0;
  t11 = 0x187594;
  t12 = 0x7;
L_0x10000410:
  // b66 @0x10000410
  _cse76 = __entry_x25 + 0xf0;
  t146 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t122;
  _cse78 = __entry_x25 + 0xd8;
  t147 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t147;
  _cse80 = __entry_x25 + 0xe8;
  t148 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t148;
  _cse82 = __entry_x25 + 0xf8;
  t149 = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t146 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t146)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t146 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t146 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t146 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t146 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t146 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t146 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t146 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t146 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t146 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t146 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t146 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t146 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t146 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t146 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t157;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t146;
  t158 = sub_16e25c(__entry_x27, t8, t6, t9, t10, t11, t12, t7);
  _cse83 = t149 + 0x10;
  t159 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse83)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse83;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %981 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%979)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000770:
    // b120 @0x10000770
    t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b124 @0x100007b0
    // b127 @0x100007e0
    // b132 @0x10000830
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfefefefe00000000;
    // b136 @0x10000870
    // b139 @0x100008a0
    // b143 @0x100008e0
    // b145 @0x10000900
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b148 @0x10000930
    _cse84 = t181 ^ (((uint64_t)((uint32_t)((t122 & 0xff))) & 0xffffffff) * 0x101010101010101);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~_cse84 & (_cse84 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b149 @0x10000940
    _cse85 = t181 ^ (((uint64_t)((uint32_t)((t122 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse85 & (_cse85 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b150 @0x10000950
      // b152 @0x10000970
      t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t185 = (*(uint64_t*)((uint64_t*)((t184 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t185;
      // b153 @0x10000980
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t184 + 0x8;
      // b154 @0x10000990
      // b155 @0x100009a0
      // b156 @0x100009b0
      // b157 @0x100009c0
      // b158 @0x100009d0
      // b159 @0x100009e0
      // b160 @0x100009f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808080808080;
      // b161 @0x10000a00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (~t185 & (t185 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b162 @0x10000a10
      if (((~t185 & (t185 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
        // b163 @0x10000a20
        goto L_0x100006e0;
      } else {
        // b164 @0x10000a30
        continue;
      }
    } else {
      // b151 @0x10000960
      goto L_0x100006e0;
    }
  }
  while (true) {
L_0x10000720:
    // b115 @0x10000720
    t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t180 = (*(uint8_t*)((uint8_t*)((t179 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t180;
    // b121 @0x10000780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t179 + 0x1;
    // b125 @0x100007c0
    if (t180 != 0x0) {
      // b128 @0x100007f0
      // b133 @0x10000840
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t122 & 0xff;
      // b137 @0x10000880
      if ((uint32_t)(t180) == (uint32_t)((t122 & 0xff))) {
        // b140 @0x100008b0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620540e0;
        t8 = t122;
        t6 = 0xa;
        t9 = t122 & 0xffffffff;
        t10 = 0xff;
        t11 = t122 & 0xff;
        t12 = 0x1b;
        t7 = 0x1a;
        goto L_0x10000410;
      } else {
        // b141 @0x100008c0
        continue;
      }
    } else {
      // b129 @0x10000800
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620540e0;
      t8 = 0x249;
      t6 = 0x18;
      t9 = 0x5;
      t10 = 0x0;
      t11 = 0x187594;
      t12 = 0x18;
      t7 = 0x173;
      goto L_0x10000410;
    }
  }
}
