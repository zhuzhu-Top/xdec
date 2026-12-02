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
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t129, t131, t132, t133, t134, t135;
  uint64_t t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146, t147;
  uint64_t t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158, t159;
  uint64_t t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170, t171;
  uint64_t t172, t173, t174, t175, t176, t177, t178, t179, t180, t181, t182, t183;
  uint64_t t184, t185, t186, t187, t188, t189, t190, t191, t193, t194, t195, t196;
  uint64_t t197, t198, t199, t200, t201, t202, t203, t204, t205, t206, t207, t208;
  uint64_t t209, t210, t212, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint64_t _cse45, _cse47, _cse46, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56;
  uint64_t _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68;
  uint64_t _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80;
  uint64_t _cse81, _cse82, _cse83, _cse84;
  uint16_t* t11, t12;
  uint32_t t79, t130;
  uint8_t t192, t211, t213;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t26 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t26 - 0xb0;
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
  _cse1 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x48)))) = t31;
  _cse3 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x58)))) = t32;
  _cse5 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x68)))) = t33;
  _cse7 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t37;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t39 | t40;
  // b2 @0x10000010
  t41 = (*(uint64_t*)((uint64_t*)((t40 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t41;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  // b4 @0x10000030
  if (t41 != 0x0) {
    // b5 @0x10000040
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39 | (t39 | t40);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005860;
    // b9 @0x10000080
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t43 = sub_16e220(__entry_x27, t39, t39 | t40, 0x18, /*undef*/0x0, 0x19, 0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005860;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d60;
    // b11 @0x100000a0
    _cse9 = __entry_x25 + 0x70;
    t57 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t57 - 0x80;
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x8)))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x18)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x28)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x38)))) = t61;
    _cse10 = __entry_x25 + 0xc8;
    t62 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t57 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t57 + 0x48)))) = t62;
    _cse12 = __entry_x25 + 0xd8;
    t63 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t57 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t57 + 0x58)))) = t63;
    _cse14 = __entry_x25 + 0xe8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t57 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t57 + 0x68)))) = t64;
    _cse16 = __entry_x25 + 0xf8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t57 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t57 + 0x78)))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t68;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t57;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62005860;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t69 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b13 @0x100000c0
    t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b15 @0x100000e0
    t74 = (*(uint64_t*)((uint64_t*)((t72 + 0x18))));
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
    goto L_0x10000130;
  }
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005870;
  // b8 @0x10000070
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e220(__entry_x27, 0x8, 0x0, 0x5, /*undef*/0x0, 0x18, t40, 0x179d00);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005870;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008530;
  // b10 @0x10000090
  _cse18 = __entry_x25 + 0x70;
  t44 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t44 - 0xc0;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x18)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x28)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x38)))) = t48;
  _cse19 = __entry_x25 + 0xc8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x48)))) = t49;
  _cse21 = __entry_x25 + 0xd8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x58)))) = t50;
  _cse23 = __entry_x25 + 0xe8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x68)))) = t51;
  _cse25 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t55;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62005870;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b12 @0x100000b0
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t70;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008550;
  // b14 @0x100000d0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t73 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t70, 0x179d00);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t73;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008570;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008570;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t75 = sub_161474(__entry_x28, __entry_x27, 0x2e, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t75 != 0x0) {
    // b19 @0x10000120
    t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t75)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t75;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %331 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%329)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008580;
  // b21 @0x10000140
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x67a8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62008570);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t78;
  // b24 @0x10000170
  t79 = (*(uint32_t*)((uint32_t*)((t78 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  // b29 @0x100001c0
  if (0x1 > (int32_t)(t79)) {
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008950;
    t6 = 0x1b;
    t7 = 0x0; /* t7: never set up on this edge */
    t8 = 0x1;
    t9 = t10 = 0x0; /* t9, t10: never set up on this edge */
L_0x10000210:
    // b34 @0x10000210
    t96 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, t6, t7, t8, t9, t10);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t96;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008970;
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008970;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t100 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t100 == 0x0) {
      goto L_0x10000250;
    } else {
      t11 = t100;
      goto L_0x10000260;
    }
  }
  // b31 @0x100001e0
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620085f0;
  // b35 @0x10000220
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t97 = sub_16e2dc(__entry_x26, __entry_x27, 0x67b0, 0x1b, /*undef*/0x0, 0x0, 0x206, 0x180ec0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t98 | t99;
  // b37 @0x10000240
  // b40 @0x10000270
  t102 = (*(uint64_t*)((uint64_t*)((t97 + t98))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t102;
  // b42 @0x10000290
  t118 = (*(uint64_t*)((uint64_t*)((t102 + t99))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t118;
  // b43 @0x100002a0
  t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t119 != 0x0) {
    // b44 @0x100002b0
    // b46 @0x100002d0
    t120 = (*(uint64_t*)((uint64_t*)((t118 + t98))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t120;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620086d0;
    // b48 @0x100002f0
    _cse27 = t98 | t119;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse27;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620086d0;
    t122 = sub_161474(__entry_x28, __entry_x27, 0x23, 0x0, t98, t120, 0x6, _cse27);
    if (t122 != 0x0) {
      t12 = t122;
      goto L_0x10000320;
    }
    goto L_0x10000310;
  }
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008710;
  // b47 @0x100002e0
  t121 = sub_16e2dc(__entry_x26, __entry_x27, 0x67a0, 0x7, 0x0, 0x19, 0x6, 0x1d);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t121;
  // b49 @0x10000300
  t123 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t121 + t123)))) = t124;
  // b52 @0x10000330
  t126 = (*(uint64_t*)((uint64_t*)((t124 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t126;
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t123;
  // b57 @0x10000380
  if (t126 != 0x0) {
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008950;
    t6 = 0x2a0;
    t7 = 0x1f;
    t8 = 0x0;
    t9 = t124;
    t10 = 0x0;
    goto L_0x10000210;
  }
  // b60 @0x100003b0
  // b64 @0x100003f0
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = (uint32_t)(t123);
  // b67 @0x10000420
  t136 = (*(uint64_t*)((uint64_t*)((t124 + t123))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t136;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620087a0;
  // b70 @0x10000450
  t137 = sub_16e220(__entry_x27, t123, 0x8, 0x2a0, t123, t136, t124, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620087a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007290;
L_0x10000490:
  // b74 @0x10000490
  _cse28 = __entry_x25 + 0x70;
  t138 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t138 - 0xb0;
  t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t138))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t138 + 0x8)))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t138 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t138 + 0x18)))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t138 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t138 + 0x28)))) = t141;
  t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t138 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t138 + 0x38)))) = t142;
  _cse29 = __entry_x25 + 0xc8;
  t143 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t138 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t138 + 0x48)))) = t143;
  _cse31 = __entry_x25 + 0xd8;
  t144 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t138 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t138 + 0x58)))) = t144;
  _cse33 = __entry_x25 + 0xe8;
  t145 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t138 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t138 + 0x68)))) = t145;
  _cse35 = __entry_x25 + 0xf8;
  t146 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t138 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t138 + 0x78)))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t149;
  (*(uint64_t*)((uint64_t*)(_cse36))) = t138;
  (*(uint64_t*)((uint64_t*)(_cse35))) = 0x620087a0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t150 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b79 @0x100004e0
  t153 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse37 = __entry_x25 + 0xc0;
  t154 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t153 | t154;
  (*(uint64_t*)((uint64_t*)(_cse37))) = 0x0;
  // b83 @0x10000520
  if ((t153 | t154) == 0x0) {
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007640;
    // b92 @0x100005b0
    _cse38 = __entry_x25 + 0xf0;
    t161 = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    _cse39 = t153 | t154;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse39;
    _cse40 = __entry_x25 + 0xd8;
    t162 = (*(uint64_t*)((uint64_t*)(_cse40)));
    _cse41 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t162;
    _cse42 = __entry_x25 + 0xe8;
    t163 = (*(uint64_t*)((uint64_t*)(_cse42)));
    _cse43 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t163;
    _cse44 = __entry_x25 + 0xf8;
    t164 = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t164;
    t165 = (*(uint64_t*)((uint64_t*)((t161 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t161)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t165;
    t166 = (*(uint64_t*)((uint64_t*)((t161 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t161 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t166;
    t167 = (*(uint64_t*)((uint64_t*)((t161 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t161 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t167;
    t168 = (*(uint64_t*)((uint64_t*)((t161 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t161 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t168;
    t169 = (*(uint64_t*)((uint64_t*)((t161 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t161 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t169;
    t170 = (*(uint64_t*)((uint64_t*)((t161 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t161 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = t170;
    t171 = (*(uint64_t*)((uint64_t*)((t161 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t161 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = t171;
    t172 = (*(uint64_t*)((uint64_t*)((t161 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t161 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = t172;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t161;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t173 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x38, 0x292, 0x19, _cse39, t154);
    _cse45 = t164 + 0x10;
    t174 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1067 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1065)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b86 @0x10000550
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620072e0;
  // b91 @0x100005a0
  _cse47 = t153 | t154;
  _cse46 = t153 | _cse47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse46;
  t160 = sub_16e220(__entry_x27, 0x0, _cse46, t153, _cse46, 0x19, _cse47, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620072e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
  // b94 @0x100005d0
  _cse48 = __entry_x25 + 0x70;
  t176 = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t176 - 0x80;
  t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t176))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t176 + 0x8)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t176 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t176 + 0x18)))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t176 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t176 + 0x28)))) = t179;
  t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t176 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t176 + 0x38)))) = t180;
  _cse49 = __entry_x25 + 0xc8;
  t181 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t176 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((t176 + 0x48)))) = t181;
  _cse51 = __entry_x25 + 0xd8;
  t182 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t176 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((t176 + 0x58)))) = t182;
  _cse53 = __entry_x25 + 0xe8;
  t183 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t176 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((t176 + 0x68)))) = t183;
  _cse55 = __entry_x25 + 0xf8;
  t184 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t176 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((t176 + 0x78)))) = t184;
  t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t185;
  t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t186;
  t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t187;
  (*(uint64_t*)((uint64_t*)(_cse56))) = t176;
  (*(uint64_t*)((uint64_t*)(_cse55))) = 0x620072e0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t188 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b96 @0x100005f0
  t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b97 @0x10000600
  t191 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t191 | t190;
  if ((t190 & 0x7) != 0x0) {
    // b98 @0x10000610
    // b100 @0x10000630
    t192 = (*(uint8_t*)((uint8_t*)((t190 + t191))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t192;
    // b102 @0x10000650
    // b104 @0x10000670
    if (t192 != 0x0) {
      // b106 @0x10000690
      // b109 @0x100006c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t190 + 0x1;
      // b112 @0x100006f0
      goto L_0x10000720;
    }
    goto L_0x100006a0;
  }
  // b99 @0x10000620
L_0x10000640:
  // b101 @0x10000640
  _cse57 = (__entry_x25 + 0xc8);
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)(_cse57))) - 0x8;
  goto L_0x10000660;
  while (true) {
L_0x10000310:
    // b50 @0x10000310
    // b53 @0x10000340
    t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if ((uint32_t)(t127) == 0x0) {
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008710;
      t13 = t127;
      t14 = 0x8;
      t15 = 0x0; /* t15: never set up on this edge */
      t16 = 0x17a1f4;
      t17 = 0x0; /* t17: never set up on this edge */
      goto L_0x10000390;
    } else {
      // b56 @0x10000370
      // b59 @0x100003a0
      t129 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t130 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t129))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)(t130));
      // b63 @0x100003e0
      _cse58 = __entry_x25 + 0xe8;
      t133 = (*(uint64_t*)((uint64_t*)(_cse58)));
      (*(uint64_t*)((uint64_t*)(_cse58))) = t133 + 0x1;
      // b66 @0x10000410
      _cse59 = __entry_x25 + 0xd8;
      t135 = (*(uint64_t*)((uint64_t*)(_cse59)));
      (*(uint64_t*)((uint64_t*)(_cse59))) = t135 + 0x8;
      // b69 @0x10000440
      if ((int64_t)((t133 + 0x1)) < (int64_t)((int64_t)((int32_t)(t130)))) {
        // b72 @0x10000470
        // b77 @0x100004c0
        t151 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t129))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t151;
        // b81 @0x10000500
        t155 = (*(uint64_t*)((uint64_t*)((t151 + (t135 + 0x8)))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t155;
        // b85 @0x10000540
        t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if (t158 != 0x0) {
          // b89 @0x10000580
          // b93 @0x100005c0
          t175 = (*(uint64_t*)((uint64_t*)((t155 + t129))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t175;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620086d0;
          // b95 @0x100005e0
          _cse60 = t129 | t158;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse60;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620086d0;
          t189 = sub_161474(__entry_x28, __entry_x27, 0x23, 0x0, t129, t175, t133 + 0x1, _cse60);
          if (t189 == 0x0) {
            continue;
          } else {
            t12 = t189;
            goto L_0x10000320;
          }
        }
        // b90 @0x10000590
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008710;
        t13 = 0x7;
        t14 = 0x1f9;
        t15 = 0x19;
        t16 = t133 + 0x1;
        t17 = 0x295;
L_0x10000390:
        // b58 @0x10000390
        t128 = sub_16e2dc(__entry_x26, __entry_x27, 0x67a0, t13, t14, t15, t16, t17);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t128;
        // b62 @0x100003d0
        t131 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t128 + t131)))) = t132;
        // b65 @0x10000400
        t134 = (*(uint64_t*)((uint64_t*)((t132 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t134;
        // b68 @0x10000430
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t131;
        // b71 @0x10000460
        if (t134 == 0x0) {
          // b75 @0x100004a0
          // b80 @0x100004f0
          (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = (uint32_t)(t131);
          // b84 @0x10000530
          t157 = (*(uint64_t*)((uint64_t*)((t132 + t131))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t157;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620087a0;
          // b88 @0x10000570
          t159 = sub_16e220(__entry_x27, t131, 0x8, 0x2a0, t131, t157, t132, 0x0);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620087a0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007290;
          goto L_0x10000490;
        } else {
          // b76 @0x100004b0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008950;
          t18 = 0x2a0;
          t19 = 0x1f;
          t20 = 0x0;
          t21 = t132;
          t22 = 0x0;
          goto L_0x100004d0;
        }
      } else {
        // b73 @0x10000480
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008950;
        t18 = t135;
        t19 = 0x8;
        t20 = t135 + 0x8;
        t21 = t133 + 0x1;
        t22 = 0x295;
L_0x100004d0:
        // b78 @0x100004d0
        t152 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, t18, t19, t20, t21, t22);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t152;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008970;
        // b82 @0x10000510
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008970;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t156 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
        if (t156 == 0x0) {
          goto L_0x10000250;
        } else {
          t11 = t156;
          goto L_0x10000260;
        }
      }
    }
  }
L_0x10000320:
  // b51 @0x10000320
  t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t12))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t12;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %684 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%682)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000260:
  // b39 @0x10000260
  t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t11))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t11;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %517 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%515)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000250:
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008980;
  // b41 @0x10000280
  _cse61 = __entry_x25 + 0xf0;
  t103 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xc8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t104;
  _cse64 = __entry_x25 + 0xd8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t105;
  _cse66 = __entry_x25 + 0xe8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t106;
  _cse68 = __entry_x25 + 0xf8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t103 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t103 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t103 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t103 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t103 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t103 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t103 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t103 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t103 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t103 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t103 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t103 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t115;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t103;
  /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t116 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62008970);
  _cse69 = t107 + 0x10;
  t117 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse69)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse69;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %612 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%610)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100006a0:
  // b107 @0x100006a0
  t23 = 0x285;
  t24 = 0x0;
  t25 = 0x17b1b0;
L_0x100006d0:
  // b110 @0x100006d0
  t195 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170f0;
  // b113 @0x10000700
  _cse70 = __entry_x25 + 0xf0;
  t196 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = t195 - t190;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t195;
  _cse72 = __entry_x25 + 0xd8;
  t197 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t197;
  _cse74 = __entry_x25 + 0xe8;
  t198 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t198;
  _cse76 = __entry_x25 + 0xf8;
  t199 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t199;
  t200 = (*(uint64_t*)((uint64_t*)((t196 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t196)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t200;
  t201 = (*(uint64_t*)((uint64_t*)((t196 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t196 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t201;
  t202 = (*(uint64_t*)((uint64_t*)((t196 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t196 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t202;
  t203 = (*(uint64_t*)((uint64_t*)((t196 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t196 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t203;
  t204 = (*(uint64_t*)((uint64_t*)((t196 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t196 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t204;
  t205 = (*(uint64_t*)((uint64_t*)((t196 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t196 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t205;
  t206 = (*(uint64_t*)((uint64_t*)((t196 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t196 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t206;
  t207 = (*(uint64_t*)((uint64_t*)((t196 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t196 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t207;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t196;
  t208 = sub_16e25c(__entry_x27, t23, 0x19, 0x18, t24, t25, 0x187594, _cse71);
  _cse77 = t199 + 0x10;
  t209 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1364 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1362)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000720:
    // b115 @0x10000720
    t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b117 @0x10000740
    if ((t210 & 0x7) == 0x0) {
      // b119 @0x10000760
      goto L_0x10000640;
    } else {
      // b120 @0x10000770
      // b122 @0x10000790
      t211 = (*(uint8_t*)((uint8_t*)((t210 + t191))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t211;
      // b124 @0x100007b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t210 + 0x1;
      // b126 @0x100007d0
      if (t211 != 0x0) {
        // b128 @0x100007f0
        continue;
      } else {
        // b129 @0x10000800
        // b132 @0x10000830
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t210;
        t23 = 0x0;
        t24 = 0xffffffffffffffff;
        t25 = t210;
        goto L_0x100006d0;
      }
    }
  }
  while (true) {
L_0x10000660:
    // b103 @0x10000660
    t193 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t194 = (*(uint64_t*)((uint64_t*)((t193 + 0x8))));
    // b105 @0x10000680
    // b108 @0x100006b0
    // b111 @0x100006e0
    // b114 @0x10000710
    // b116 @0x10000730
    // b118 @0x10000750
    // b121 @0x10000780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t194 & (t194 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b125 @0x100007c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t193 + 0x8;
    // b127 @0x100007e0
    if (((~t194 & (t194 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b130 @0x10000810
      // b133 @0x10000840
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t194 & 0xff;
      // b134 @0x10000850
      if ((uint32_t)((t194 & 0xff)) != 0x0) {
        // b135 @0x10000860
        // b137 @0x10000880
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t191 | (t193 + 0x8);
        goto L_0x100008a0;
      } else {
        // b136 @0x10000870
        t23 = 0xe;
        t24 = 0x0;
        t25 = 0x18ac04;
        goto L_0x100006d0;
      }
    } else {
      // b131 @0x10000820
      continue;
    }
  }
  while (true) {
L_0x100008a0:
    // b139 @0x100008a0
    t212 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t213 = (*(uint8_t*)((uint8_t*)((t212 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t213;
    // b140 @0x100008b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t212 + 0x1;
    // b141 @0x100008c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t191 | (t212 + 0x1);
    if (t213 == 0x0) {
      // b142 @0x100008d0
      t23 = t213;
      t24 = 0x1b;
      t25 = 0x19;
      goto L_0x100006d0;
    } else {
      // b143 @0x100008e0
      continue;
    }
  }
L_0x10000130:
  // b20 @0x10000130
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t77 < t74) {
    // b22 @0x10000150
    // b25 @0x10000180
    t80 = (*(uint64_t*)((uint64_t*)(((t71 | t72) + 0x10))));
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t77 << 0x3;
    // b30 @0x100001d0
    t95 = (*(uint64_t*)((uint64_t*)((t80 + (t77 << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t95;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014df0;
    t0 = t77 << 0x3;
    t1 = 0x18;
    t2 = 0x3;
    t3 = 0x19;
    t4 = t95;
    t5 = t72;
  } else {
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014df0;
    t0 = 0x187594;
    t1 = 0x29b;
    t2 = 0x18;
    t3 = 0x0; /* t3: never set up on this edge */
    t4 = 0x0;
    t5 = 0x249;
  }
  // b26 @0x10000190
  _cse78 = __entry_x25 + 0xf0;
  t81 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xc8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t82;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t71 | t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t74;
  _cse81 = __entry_x25 + 0xe8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse82 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t83;
  _cse83 = __entry_x25 + 0xf8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t81 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t81 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t81 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t81 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t81 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t81 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t81 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t81 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t81 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t81 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t81 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t81;
  t93 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t74);
  _cse84 = t84 + 0x10;
  t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse84)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse84;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %448 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%446)), const:i64(0x3)), const:i64(0x63000000))");
}
