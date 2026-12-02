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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144;
  uint64_t t145, t146, t147, t148, t150, t151, t153, t154, t155, t156, t157, t158;
  uint64_t t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170;
  uint64_t t171, t172, t173, t174, t175, t176, t177, t178, t179, t180, t181, t182;
  uint64_t t183, t184, t186, t188, t189, t191, t192, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse36, _cse35, _cse37, _cse38, _cse39, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52;
  uint64_t _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64;
  uint64_t _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76;
  uint64_t _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88;
  uint64_t _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96;
  uint8_t t82, t149, t152, t185, t187, t190;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0x110;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t10))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x8)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x18)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x28)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x38)))) = t14;
  _cse1 = __entry_x25 + 0xc8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x48)))) = t15;
  _cse3 = __entry_x25 + 0xd8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x58)))) = t16;
  _cse5 = __entry_x25 + 0xe8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x68)))) = t17;
  _cse7 = __entry_x25 + 0xf8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x78)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t10;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffef0);
  // b1 @0x10000000
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t23 != 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b75f0;
  // b4 @0x10000030
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b1d4, /*undef*/0x0, /*undef*/0x0, 0x17a1f4, /*undef*/0x0, 0x18d4a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t24;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b7610;
  // b6 @0x10000050
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b7610;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  goto L_0x10000070;
L_0x10000020:
  // b3 @0x10000020
  // b5 @0x10000040
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t25 - 0x4)))) = (uint32_t)(t26);
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b7680;
  // b9 @0x10000080
  _cse9 = t26 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e220(__entry_x27, 0x0, _cse9, t26, _cse9, 0x17ca50, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b7680;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8820;
  // b11 @0x100000a0
  _cse10 = __entry_x25 + 0x70;
  t42 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t42 - 0xb0;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x18)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x28)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x38)))) = t46;
  _cse11 = __entry_x25 + 0xc8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x48)))) = t47;
  _cse13 = __entry_x25 + 0xd8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x58)))) = t48;
  _cse15 = __entry_x25 + 0xe8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x68)))) = t49;
  _cse17 = __entry_x25 + 0xf8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x78)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t53;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t42;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620b7680;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t54 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b13 @0x100000c0
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t56 != 0x0) {
    // b17 @0x10000100
    // b19 @0x10000120
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b88f0;
      // b23 @0x10000160
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b1d4, /*undef*/0x0, 0xa, 0x17a1f4, /*undef*/0x0, 0x18d4a0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t61;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8910;
      // b25 @0x10000180
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t62 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8910;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
      goto L_0x10000070;
    }
    // b22 @0x10000150
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t56;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8970;
    // b26 @0x10000190
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t63 = sub_16e2dc(__entry_x26, __entry_x27, 0x54aee, /*undef*/0x0, 0x9, /*undef*/0x0, t56, 0x18d4a0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t64 | t65;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b89a0;
    // b27 @0x100001a0
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t66 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t64 | t65, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b89a0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62141800;
    // b28 @0x100001b0
    _cse19 = __entry_x25 + 0x70;
    t67 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t67 - 0x900;
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x8)))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x18)))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x28)))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x38)))) = t71;
    _cse20 = __entry_x25 + 0xc8;
    t72 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t67 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((t67 + 0x48)))) = t72;
    _cse22 = __entry_x25 + 0xd8;
    t73 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t67 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t67 + 0x58)))) = t73;
    _cse24 = __entry_x25 + 0xe8;
    t74 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t67 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t67 + 0x68)))) = t74;
    _cse26 = __entry_x25 + 0xf8;
    t75 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t67 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t67 + 0x78)))) = t75;
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t76;
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t78;
    (*(uint64_t*)((uint64_t*)(_cse27))) = t67;
    (*(uint64_t*)((uint64_t*)(_cse26))) = 0x620b89a0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t79 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffff700);
    // b29 @0x100001c0
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t81 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t82 = (*(uint8_t*)((uint8_t*)((t80 + t81))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t82;
    // b30 @0x100001d0
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81 | t83;
    // b31 @0x100001e0
    if (t82 == 0x0) {
      // b33 @0x10000200
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62142cb0;
      // b37 @0x10000240
      _cse28 = __entry_x25 + 0xf0;
      t98 = (*(uint64_t*)((uint64_t*)(_cse28)));
      _cse29 = t81 | t83;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81 | _cse29;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t80;
      _cse30 = __entry_x25 + 0xd8;
      t99 = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t82;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t99;
      _cse31 = __entry_x25 + 0xe8;
      t100 = (*(uint64_t*)((uint64_t*)(_cse31)));
      _cse32 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t100;
      _cse33 = __entry_x25 + 0xf8;
      t101 = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t101;
      t102 = (*(uint64_t*)((uint64_t*)((t98 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t98)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t102;
      t103 = (*(uint64_t*)((uint64_t*)((t98 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t103;
      t104 = (*(uint64_t*)((uint64_t*)((t98 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t104;
      t105 = (*(uint64_t*)((uint64_t*)((t98 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t105;
      t106 = (*(uint64_t*)((uint64_t*)((t98 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t106;
      t107 = (*(uint64_t*)((uint64_t*)((t98 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t107;
      t108 = (*(uint64_t*)((uint64_t*)((t98 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t98 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t108;
      t109 = (*(uint64_t*)((uint64_t*)((t98 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t98 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = t109;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t98;
      t110 = sub_16e25c(__entry_x27, 0x221, 0x0, 0x147, 0x0, 0x179d00, _cse29, 0x1827c4);
      _cse34 = t101 + 0x10;
      t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %677 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%675)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62141850;
    // b34 @0x10000210
    _cse36 = t82;
    _cse35 = t81 | _cse36;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse35;
    t84 = sub_16e220(__entry_x27, 0x0, _cse35, t81, _cse35, 0x221, t83, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62141850;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f6c0;
    // b36 @0x10000230
    _cse37 = __entry_x25 + 0x70;
    t85 = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t85 - 0xb0;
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
    _cse38 = __entry_x25 + 0xc8;
    t90 = (*(uint64_t*)((uint64_t*)(_cse38)));
    _cse39 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t85 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((t85 + 0x48)))) = t90;
    _cse40 = __entry_x25 + 0xd8;
    t91 = (*(uint64_t*)((uint64_t*)(_cse40)));
    _cse41 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t85 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)((t85 + 0x58)))) = t91;
    _cse42 = __entry_x25 + 0xe8;
    t92 = (*(uint64_t*)((uint64_t*)(_cse42)));
    _cse43 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t85 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)((t85 + 0x68)))) = t92;
    _cse44 = __entry_x25 + 0xf8;
    t93 = (*(uint64_t*)((uint64_t*)(_cse44)));
    _cse45 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t85 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)((t85 + 0x78)))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = t96;
    (*(uint64_t*)((uint64_t*)(_cse45))) = t85;
    (*(uint64_t*)((uint64_t*)(_cse44))) = 0x62141850;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t97 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b38 @0x10000250
    t112 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t112 | t113;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f6e0;
    // b39 @0x10000260
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse46 = t112 | t114;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse46;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t115 = sub_16e220(__entry_x27, 0x0, _cse46, t112, _cse46, /*undef*/0x0, t113, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213f6e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f770;
    // b40 @0x10000270
    _cse47 = __entry_x25 + 0x70;
    t116 = (*(uint64_t*)((uint64_t*)(_cse47)));
    (*(uint64_t*)((uint64_t*)(_cse47))) = t116 - 0xb0;
    t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t116))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t116 + 0x8)))) = t117;
    t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t116 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t116 + 0x18)))) = t118;
    t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t116 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t116 + 0x28)))) = t119;
    t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t116 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t116 + 0x38)))) = t120;
    _cse48 = __entry_x25 + 0xc8;
    t121 = (*(uint64_t*)((uint64_t*)(_cse48)));
    _cse49 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t116 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)((t116 + 0x48)))) = t121;
    _cse50 = __entry_x25 + 0xd8;
    t122 = (*(uint64_t*)((uint64_t*)(_cse50)));
    _cse51 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t116 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
    (*(uint64_t*)((uint64_t*)((t116 + 0x58)))) = t122;
    _cse52 = __entry_x25 + 0xe8;
    t123 = (*(uint64_t*)((uint64_t*)(_cse52)));
    _cse53 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t116 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
    (*(uint64_t*)((uint64_t*)((t116 + 0x68)))) = t123;
    _cse54 = __entry_x25 + 0xf8;
    t124 = (*(uint64_t*)((uint64_t*)(_cse54)));
    _cse55 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t116 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
    (*(uint64_t*)((uint64_t*)((t116 + 0x78)))) = t124;
    t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse48))) = t125;
    t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse50))) = t126;
    t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse52))) = t127;
    (*(uint64_t*)((uint64_t*)(_cse55))) = t116;
    (*(uint64_t*)((uint64_t*)(_cse54))) = 0x6213f6e0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t128 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b41 @0x10000280
    t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t129 & 0xff;
    // b42 @0x10000290
    if ((uint32_t)((t129 & 0xff)) != 0x0) {
      // b43 @0x100002a0
      // b45 @0x100002c0
      t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b47 @0x100002e0
      if ((t130 & 0x7) == 0x0) {
        // b50 @0x10000310
L_0x10000340:
        // b53 @0x10000340
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1010101;
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x101010100000000;
        // b61 @0x100003c0
        t151 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t151;
        // b66 @0x10000410
        // b70 @0x10000450
        // b75 @0x100004a0
        // b80 @0x100004f0
        // b85 @0x10000540
        // b90 @0x10000590
        // b95 @0x100005e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x8080808000000000;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808080808080;
        // b98 @0x10000610
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (~t151 & (t151 + 0xfefefefefefefeff)) & 0x8080808080808080;
        // b102 @0x10000650
        if (((~t151 & (t151 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
          // b105 @0x10000680
          // b109 @0x100006c0
          // b113 @0x10000700
          goto L_0x10000760;
        }
        // b106 @0x10000690
L_0x100006d0:
        // b110 @0x100006d0
        _cse56 = (__entry_x25 + 0xc0);
        (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)(_cse56))) - 0x1;
        goto L_0x10000710;
      }
      // b49 @0x10000300
      t0 = 0x0;
      t1 = 0x1e5;
      goto L_0x10000330;
    }
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcc0;
    // b46 @0x100002d0
    t131 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse57 = t131 | t132;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse57;
    t133 = sub_16e220(__entry_x27, 0x0, _cse57, t131, _cse57, 0x17ca50, 0x1a, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213fcc0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140410;
    // b48 @0x100002f0
    _cse58 = __entry_x25 + 0x70;
    t134 = (*(uint64_t*)((uint64_t*)(_cse58)));
    (*(uint64_t*)((uint64_t*)(_cse58))) = t134 - 0x80;
    t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t134))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t134 + 0x8)))) = t135;
    t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t134 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t134 + 0x18)))) = t136;
    t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t134 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t134 + 0x28)))) = t137;
    t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t134 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t134 + 0x38)))) = t138;
    _cse59 = __entry_x25 + 0xc8;
    t139 = (*(uint64_t*)((uint64_t*)(_cse59)));
    _cse60 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t134 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
    (*(uint64_t*)((uint64_t*)((t134 + 0x48)))) = t139;
    _cse61 = __entry_x25 + 0xd8;
    t140 = (*(uint64_t*)((uint64_t*)(_cse61)));
    _cse62 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t134 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
    (*(uint64_t*)((uint64_t*)((t134 + 0x58)))) = t140;
    _cse63 = __entry_x25 + 0xe8;
    t141 = (*(uint64_t*)((uint64_t*)(_cse63)));
    _cse64 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t134 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
    (*(uint64_t*)((uint64_t*)((t134 + 0x68)))) = t141;
    _cse65 = __entry_x25 + 0xf8;
    t142 = (*(uint64_t*)((uint64_t*)(_cse65)));
    _cse66 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t134 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
    (*(uint64_t*)((uint64_t*)((t134 + 0x78)))) = t142;
    t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse59))) = t143;
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse61))) = t144;
    t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse63))) = t145;
    (*(uint64_t*)((uint64_t*)(_cse66))) = t134;
    (*(uint64_t*)((uint64_t*)(_cse65))) = 0x6213fcc0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t146 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b51 @0x10000320
    t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b54 @0x10000350
    t150 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t150 | t147;
    if ((t147 & 0x7) == 0x0) {
      // b58 @0x10000390
L_0x100003e0:
      // b63 @0x100003e0
      _cse67 = (__entry_x25 + 0xc8);
      (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)(_cse67))) - 0x8;
      goto L_0x10000430;
    }
    // b57 @0x10000380
    // b62 @0x100003d0
    t152 = (*(uint8_t*)((uint8_t*)((t147 + t150))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t152;
    // b67 @0x10000420
    // b71 @0x10000460
    if (t152 != 0x0) {
      // b76 @0x100004b0
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t147 + 0x1;
      // b86 @0x10000550
      goto L_0x100005a0;
    }
    goto L_0x100004c0;
  }
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8850;
  // b18 @0x10000110
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t59 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b1d4, /*undef*/0x0, /*undef*/0x0, 0x17a1f4, /*undef*/0x0, 0x18d4a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8870;
  // b20 @0x10000130
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8870;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
L_0x10000070:
  // b8 @0x10000070
  _cse68 = __entry_x25 + 0x70;
  t28 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t28 - 0xb0;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x18)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x28)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x38)))) = t32;
  _cse69 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x48)))) = t33;
  _cse71 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x58)))) = t34;
  _cse73 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x68)))) = t35;
  _cse75 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse76))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t55 == 0x0) {
    // b14 @0x100000d0
    _cse77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t57 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %307 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%305)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b15 @0x100000e0
  t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t55)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t55;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %315 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%313)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004c0:
  // b77 @0x100004c0
  t7 = 0x285;
  t8 = 0x0;
  t9 = 0x17b1b0;
L_0x10000510:
  // b82 @0x10000510
  t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140720;
  // b87 @0x10000560
  _cse78 = __entry_x25 + 0xf0;
  t170 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = t169 - t147;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t169;
  _cse80 = __entry_x25 + 0xd8;
  t171 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t171;
  _cse82 = __entry_x25 + 0xe8;
  t172 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t172;
  _cse84 = __entry_x25 + 0xf8;
  t173 = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t170 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t170)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((t170 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((t170 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((t170 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((t170 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((t170 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t170 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t179;
  t180 = (*(uint64_t*)((uint64_t*)((t170 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t170 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t180;
  t181 = (*(uint64_t*)((uint64_t*)((t170 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t170 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t181;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t170;
  t182 = sub_16e25c(__entry_x27, t7, 0x19, 0x18, t8, t9, 0x187594, _cse79);
  _cse85 = t173 + 0x10;
  t183 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse85)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse85;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1283 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1281)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100005a0:
    // b91 @0x100005a0
    t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b96 @0x100005f0
    if ((t184 & 0x7) == 0x0) {
      // b99 @0x10000620
      goto L_0x100003e0;
    } else {
      // b100 @0x10000630
      // b103 @0x10000660
      t185 = (*(uint8_t*)((uint8_t*)((t184 + t150))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t185;
      // b107 @0x100006a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184 + 0x1;
      // b111 @0x100006e0
      if (t185 != 0x0) {
        // b115 @0x10000720
        continue;
      } else {
        // b116 @0x10000730
        // b121 @0x10000780
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184;
        t7 = 0x0;
        t8 = 0xffffffffffffffff;
        t9 = t184;
        goto L_0x10000510;
      }
    }
  }
  while (true) {
L_0x10000430:
    // b68 @0x10000430
    t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t168 = (*(uint64_t*)((uint64_t*)((t167 + 0x8))));
    // b72 @0x10000470
    // b78 @0x100004d0
    // b83 @0x10000520
    // b88 @0x10000570
    // b92 @0x100005b0
    // b97 @0x10000600
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b104 @0x10000670
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t168 & (t168 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b108 @0x100006b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t167 + 0x8;
    // b112 @0x100006f0
    if (((~t168 & (t168 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b117 @0x10000740
      // b122 @0x10000790
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t168 & 0xff;
      // b125 @0x100007c0
      if ((uint32_t)((t168 & 0xff)) != 0x0) {
        // b129 @0x10000800
        // b133 @0x10000840
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t150 | (t167 + 0x8);
        goto L_0x10000880;
      } else {
        // b130 @0x10000810
        t7 = 0xe;
        t8 = 0x0;
        t9 = 0x18ac04;
        goto L_0x10000510;
      }
    } else {
      // b118 @0x10000750
      continue;
    }
  }
  while (true) {
L_0x10000880:
    // b137 @0x10000880
    t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t190 = (*(uint8_t*)((uint8_t*)((t189 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t190;
    // b141 @0x100008c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t189 + 0x1;
    // b143 @0x100008e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t150 | (t189 + 0x1);
    if (t190 == 0x0) {
      // b145 @0x10000900
      t7 = t190;
      t8 = 0x1b;
      t9 = 0x19;
      goto L_0x10000510;
    } else {
      // b146 @0x10000910
      continue;
    }
  }
  while (true) {
L_0x10000330:
    // b52 @0x10000330
    t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t149 = (*(uint8_t*)((uint8_t*)((t148 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t149;
    // b55 @0x10000360
    if (t149 != 0x0) {
      // b59 @0x100003a0
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t129 & 0xff;
      // b69 @0x10000440
      if ((uint32_t)(t149) != (uint32_t)((t129 & 0xff))) {
        // b73 @0x10000480
        // b79 @0x100004e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t148 + 0x1;
        // b84 @0x10000530
        // b89 @0x10000580
        if (((t148 + 0x1) & 0x7) == 0x0) {
          // b93 @0x100005c0
          goto L_0x10000340;
        } else {
          // b94 @0x100005d0
          t0 = 0x18;
          t1 = 0x2a0;
          continue;
        }
      }
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
      t2 = t129;
      t0 = 0xa;
      t3 = t129 & 0xffffffff;
      t4 = 0xff;
      _cse86 = t129 & 0xff;
      t5 = _cse86;
      t6 = 0x1b;
      t1 = _cse86;
      goto L_0x10000400;
    } else {
      goto L_0x100003b0;
    }
  }
L_0x100003b0:
  // b60 @0x100003b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
  t2 = 0x249;
  t3 = 0x4c;
  t4 = 0x0;
  t5 = 0x187594;
  t6 = 0x7;
L_0x10000400:
  // b65 @0x10000400
  _cse87 = __entry_x25 + 0xf0;
  t153 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t129;
  _cse89 = __entry_x25 + 0xd8;
  t154 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t154;
  _cse91 = __entry_x25 + 0xe8;
  t155 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t155;
  _cse93 = __entry_x25 + 0xf8;
  t156 = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t153 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t153)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t153 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t153 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t153 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t153 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((t153 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t153 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t160;
  t161 = (*(uint64_t*)((uint64_t*)((t153 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((t153 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t161;
  t162 = (*(uint64_t*)((uint64_t*)((t153 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t153 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t162;
  t163 = (*(uint64_t*)((uint64_t*)((t153 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t153 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t163;
  t164 = (*(uint64_t*)((uint64_t*)((t153 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t153 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t164;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t153;
  t165 = sub_16e25c(__entry_x27, t2, t0, t3, t4, t5, t6, t1);
  _cse94 = t156 + 0x10;
  t166 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse94)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse94;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1073 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1071)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000760:
    // b119 @0x10000760
    t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b123 @0x100007a0
    // b126 @0x100007d0
    // b131 @0x10000820
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfefefefe00000000;
    // b135 @0x10000860
    // b138 @0x10000890
    // b142 @0x100008d0
    // b144 @0x100008f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b147 @0x10000920
    _cse95 = t188 ^ (((uint64_t)((uint32_t)((t129 & 0xff))) & 0xffffffff) * 0x101010101010101);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~_cse95 & (_cse95 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b148 @0x10000930
    _cse96 = t188 ^ (((uint64_t)((uint32_t)((t129 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse96 & (_cse96 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b149 @0x10000940
      // b151 @0x10000960
      t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t192 = (*(uint64_t*)((uint64_t*)((t191 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t192;
      // b152 @0x10000970
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t191 + 0x8;
      // b153 @0x10000980
      // b154 @0x10000990
      // b155 @0x100009a0
      // b156 @0x100009b0
      // b157 @0x100009c0
      // b158 @0x100009d0
      // b159 @0x100009e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808080808080;
      // b160 @0x100009f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (~t192 & (t192 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b161 @0x10000a00
      if (((~t192 & (t192 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
        // b162 @0x10000a10
        goto L_0x100006d0;
      } else {
        // b163 @0x10000a20
        continue;
      }
    } else {
      // b150 @0x10000950
      goto L_0x100006d0;
    }
  }
  while (true) {
L_0x10000710:
    // b114 @0x10000710
    t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t187 = (*(uint8_t*)((uint8_t*)((t186 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t187;
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t186 + 0x1;
    // b124 @0x100007b0
    if (t187 != 0x0) {
      // b127 @0x100007e0
      // b132 @0x10000830
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t129 & 0xff;
      // b136 @0x10000870
      if ((uint32_t)(t187) == (uint32_t)((t129 & 0xff))) {
        // b139 @0x100008a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
        t2 = t129;
        t0 = 0xa;
        t3 = t129 & 0xffffffff;
        t4 = 0xff;
        t5 = t129 & 0xff;
        t6 = 0x1b;
        t1 = 0x1a;
        goto L_0x10000400;
      } else {
        // b140 @0x100008b0
        continue;
      }
    } else {
      // b128 @0x100007f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
      t2 = 0x249;
      t0 = 0x18;
      t3 = 0x5;
      t4 = 0x0;
      t5 = 0x187594;
      t6 = 0x18;
      t1 = 0x173;
      goto L_0x10000400;
    }
  }
}
