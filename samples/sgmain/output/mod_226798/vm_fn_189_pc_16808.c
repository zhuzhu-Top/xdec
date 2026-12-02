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
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t108, t109, t110, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135;
  uint64_t t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146, t147;
  uint64_t t148, t149, t150, t151, t152, t153, t156, t158, t159, t160, t161, t162;
  uint64_t t163, t164, t165, t166, t167, t168, t169, t170, t171, t172, t173, t174;
  uint64_t t175, t176, t177, t178, t179, t180, t181, t182, t184, t185, t186, t187;
  uint64_t t188, t189, t190, t191, t192, t193, t194, t195, t196, t198, t199, t200;
  uint64_t t201, t202, t203, t204, t205, t206, t207, t208, t209, t210, t211, t212;
  uint64_t t213, t214, t215, t216, t217, t218, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse29, _cse28;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65;
  uint64_t _cse66, _cse67, _cse68;
  uint16_t* t12, t13;
  uint32_t t35, t107, t183, t197;
  uint8_t t154, t155, t157;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t16 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t16 - 0x160;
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
  t28 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffea0);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x0;
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x88)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b2 @0x10000010
  t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t30 != 0x0) {
    // b3 @0x10000020
    // b5 @0x10000040
    t31 = (*(uint64_t*)((uint64_t*)((t30 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t31;
    // b7 @0x10000060
    if (t31 != 0x0) {
      // b9 @0x10000080
      // b12 @0x100000b0
      t35 = (*(uint32_t*)((uint32_t*)((t30 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t35;
      // b14 @0x100000d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
      // b16 @0x100000f0
      if (t35 == 0x0) {
        // b19 @0x10000120
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
      }
      // b18 @0x10000110
      // b22 @0x10000150
      t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29 | t37;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041b70;
      t0 = 0x180ec0;
      t1 = 0x206;
      t2 = 0x1;
      t3 = t37;
      t4 = 0x1d;
    } else {
      // b10 @0x10000090
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041b70;
      t0 = 0x7;
      t1 = 0x0;
      t2 = 0x1b;
      t3 = t29;
      t4 = 0x0;
    }
  } else {
    // b4 @0x10000030
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041b70;
    t0 = 0x18;
    t1 = t29;
    t2 = 0x12;
    t3 = 0x0; /* t3: never set up on this edge */
    t4 = 0x0;
  }
  // b6 @0x10000050
  t32 = sub_16e2dc(__entry_x26, __entry_x27, 0x1782c, t0, t1, t2, t3, t4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t32;
  // b8 @0x10000070
  t33 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t34 = (*(uint64_t*)((uint64_t*)((t32 + t33))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t34;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t33;
  // b13 @0x100000c0
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  _cse9 = t33 | t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = _cse9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = _cse9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = _cse9;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t33 | t36;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t33 | t36;
  if (t34 != 0x0) {
    // b20 @0x10000130
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x2;
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33 | t38;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041c30;
    // b25 @0x10000180
    t40 = sub_16e220(__entry_x27, t33, t38, 0x2, t33 | t36, 0x1c, 0x0, 0x2);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62041c30;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201af20;
    // b28 @0x100001b0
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
    (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62041c30;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t54 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201af30;
    // b30 @0x100001d0
    t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse19 = t58 | t59;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201af30;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t60 = sub_161474(__entry_x28, __entry_x27, 0x5, 0x0, t58, /*undef*/0x0, /*undef*/0x0, _cse19);
    if (t60 != 0x0) {
      // b34 @0x10000210
      t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t60)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t60;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %440 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%438)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b33 @0x10000200
    // b36 @0x10000230
    t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t66 | t67;
    // b39 @0x10000260
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (0x1 > (int32_t)((uint32_t)(t69))) {
      // b42 @0x10000290
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b130;
      // b49 @0x10000300
      _cse20 = __entry_x25 + 0xf0;
      t73 = (*(uint64_t*)((uint64_t*)(_cse20)));
      _cse21 = __entry_x25 + 0xc8;
      t74 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = t66 | t67;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t66 | _cse22;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74;
      _cse23 = __entry_x25 + 0xd8;
      t75 = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse22;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t75;
      _cse24 = __entry_x25 + 0xe8;
      t76 = (*(uint64_t*)((uint64_t*)(_cse24)));
      _cse25 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t76;
      _cse26 = __entry_x25 + 0xf8;
      t77 = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t77;
      t78 = (*(uint64_t*)((uint64_t*)((t73 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t73)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t78;
      t79 = (*(uint64_t*)((uint64_t*)((t73 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t79;
      t80 = (*(uint64_t*)((uint64_t*)((t73 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t80;
      t81 = (*(uint64_t*)((uint64_t*)((t73 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t81;
      t82 = (*(uint64_t*)((uint64_t*)((t73 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t82;
      t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t83;
      t84 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t84;
      t85 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = t85;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t86 = sub_16e25c(__entry_x27, t69, 0x0, 0x18, /*undef*/0x0, 0x1, _cse22);
      _cse27 = t77 + 0x10;
      t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %605 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%603)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201af80;
    // b44 @0x100002b0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t71 = sub_16e2dc(__entry_x26, __entry_x27, 0x17404, 0x18, /*undef*/0x0, 0x1, 0x21b, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t71;
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
    goto L_0x10000320;
  }
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044c90;
  // b24 @0x10000170
  _cse29 = t33 | t36;
  _cse28 = t33 | _cse29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044c90;
  t39 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t33, 0x12, t36, _cse28);
  if (t39 != 0x0) {
    // b27 @0x100001a0
    t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t39)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t39;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %302 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%300)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044cb0;
  // b29 @0x100001c0
  t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  _cse30 = t55 | t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044cb0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t55, /*undef*/0x0, 0x223, _cse30);
  if (t57 != 0x0) {
    // b32 @0x100001f0
    t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t57)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t57;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %430 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%428)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044cd0;
  // b35 @0x10000220
  t63 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  _cse31 = t63 | t64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044cd0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t65 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t63, /*undef*/0x0, 0x223, _cse31);
  if (t65 != 0x0) {
    // b38 @0x10000250
    t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t65)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t65;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %479 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%477)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b37 @0x10000240
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044d00;
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044d00;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t70 = sub_161474(__entry_x28, __entry_x27, 0x4, /*undef*/0x0, /*undef*/0x0, 0x0, 0x206);
  if (t70 != 0x0) {
    // b47 @0x100002e0
    t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t70)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t70;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %518 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%516)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044d10;
  // b50 @0x10000310
  t88 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  _cse32 = t88 | t89;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044d10;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t90 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t88, /*undef*/0x0, 0x62044d00, _cse32);
  if (t90 != 0x0) {
    // b53 @0x10000340
    t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t90)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t90;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %639 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%637)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044d30;
  // b56 @0x10000370
  t93 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  _cse33 = t93 | t94;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044d30;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t95 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t93, /*undef*/0x0, 0x223, _cse33);
  if (t95 != 0x0) {
    // b59 @0x100003a0
    t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t95)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t95;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %680 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%678)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b58 @0x10000390
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044d50;
  // b61 @0x100003c0
  t99 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  _cse34 = t99 | t100;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044d50;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t101 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t99, /*undef*/0x0, 0x223, _cse34);
  if (t101 != 0x0) {
    // b64 @0x100003f0
    t102 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t101)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t101;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %721 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%719)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b63 @0x100003e0
  // b66 @0x10000410
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  if ((uint32_t)(t104) != 0x0) {
    // b69 @0x10000440
    // b72 @0x10000470
    t108 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044f50;
    // b75 @0x100004a0
    _cse35 = __entry_x25 + 0xf0;
    t110 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xc8;
    t111 = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t108 | t104;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t111;
    _cse37 = __entry_x25 + 0xd8;
    t112 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t112;
    _cse39 = __entry_x25 + 0xe8;
    t113 = (*(uint64_t*)((uint64_t*)(_cse39)));
    _cse40 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t113;
    _cse41 = __entry_x25 + 0xf8;
    t114 = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t114;
    t115 = (*(uint64_t*)((uint64_t*)((t110 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t110)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t115;
    t116 = (*(uint64_t*)((uint64_t*)((t110 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t116;
    t117 = (*(uint64_t*)((uint64_t*)((t110 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t117;
    t118 = (*(uint64_t*)((uint64_t*)((t110 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t118;
    t119 = (*(uint64_t*)((uint64_t*)((t110 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t119;
    t120 = (*(uint64_t*)((uint64_t*)((t110 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t110 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t120;
    t121 = (*(uint64_t*)((uint64_t*)((t110 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t110 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t121;
    t122 = (*(uint64_t*)((uint64_t*)((t110 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t110 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t122;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t110;
    t123 = sub_16e25c(__entry_x27, 0x0, 0x0, t104, 0x14, 0x1d, t104);
    _cse42 = t114 + 0x10;
    t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %853 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%851)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b68 @0x10000430
  // b71 @0x10000460
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044da0;
  // b74 @0x10000490
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044da0;
  t109 = sub_161474(__entry_x28, __entry_x27, 0x2c, t104, 0x14, 0x10, 0x180ec0);
  if (t109 != 0x0) {
    // b78 @0x100004d0
    t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t109)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t109;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %869 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%867)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b77 @0x100004c0
  // b80 @0x100004f0
  t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((t126 + 0x18)))) = t127;
  // b82 @0x10000510
  if (t127 == 0x0) {
    // b84 @0x10000530
    // b87 @0x10000560
    // b90 @0x10000590
    t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t131 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint32_t*)((uint32_t*)((t130 + t131)))) = 0x969;
    // b94 @0x100005d0
    // b98 @0x10000610
    t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044f50;
    // b101 @0x10000640
    _cse43 = __entry_x25 + 0xf0;
    t138 = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t131 | t134;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t126;
    _cse44 = __entry_x25 + 0xd8;
    t139 = (*(uint64_t*)((uint64_t*)(_cse44)));
    _cse45 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t139;
    _cse46 = __entry_x25 + 0xe8;
    t140 = (*(uint64_t*)((uint64_t*)(_cse46)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t130;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t140;
    _cse47 = __entry_x25 + 0xf8;
    t141 = (*(uint64_t*)((uint64_t*)(_cse47)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t141;
    t142 = (*(uint64_t*)((uint64_t*)((t138 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t138)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t142;
    t143 = (*(uint64_t*)((uint64_t*)((t138 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t138 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t143;
    t144 = (*(uint64_t*)((uint64_t*)((t138 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t138 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t144;
    t145 = (*(uint64_t*)((uint64_t*)((t138 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t138 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t145;
    t146 = (*(uint64_t*)((uint64_t*)((t138 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t138 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t146;
    t147 = (*(uint64_t*)((uint64_t*)((t138 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t138 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = t147;
    t148 = (*(uint64_t*)((uint64_t*)((t138 + 0x68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t138 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t148;
    t149 = (*(uint64_t*)((uint64_t*)((t138 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t138 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse47))) = t149;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t138;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t150 = sub_16e25c(__entry_x27, 0x969, 0x0, 0x2a0, /*undef*/0x0, 0x969, t134, 0x0);
    _cse48 = t141 + 0x10;
    t151 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1081 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1079)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b85 @0x10000540
  // b88 @0x10000570
  t129 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t129 | t127;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044e30;
  // b91 @0x100005a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044e30;
  t132 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x2a0, 0x11, t129, t129 | t127, t127);
  if (t132 != 0x0) {
    // b96 @0x100005f0
    t133 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t132)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t132;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %964 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%962)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b95 @0x100005e0
  // b99 @0x10000620
  t135 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t135)))) = t136;
  // b102 @0x10000650
  if (t136 == 0x0) {
    // b105 @0x10000680
    // b108 @0x100006b0
    // b111 @0x100006e0
    // b114 @0x10000710
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t135)))) = 0x969;
    // b118 @0x10000750
    t7 = 0x969;
    t8 = 0x0; /* t8: never set up on this edge */
    t9 = 0x8;
    t10 = 0x969;
    t11 = 0x0;
  } else {
    // b106 @0x10000690
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044e80;
    // b109 @0x100006c0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t153 = sub_16e2dc(__entry_x26, __entry_x27, 0x16c22, /*undef*/0x0, 0x3, /*undef*/0x0, t136, 0x0);
    // b112 @0x100006f0
    t154 = (*(uint8_t*)((uint8_t*)((t153 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t154;
    // b115 @0x10000720
    t155 = (*(uint8_t*)((uint8_t*)((t153 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t155;
    // b119 @0x10000760
    t156 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t157 = (*(uint8_t*)((uint8_t*)((t153 + t156))));
    // b123 @0x100007a0
    t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint8_t*)((uint8_t*)((t163 + 0x2)))) = t154;
    (*(uint8_t*)((uint8_t*)((t163 + 0x1)))) = t155;
    // b129 @0x10000800
    (*(uint8_t*)((uint8_t*)((t163 + t156)))) = t157;
    // b132 @0x10000830
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x3;
    // b136 @0x10000870
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x8)))) = 0x3;
    // b139 @0x100008a0
    (*(uint8_t*)((uint8_t*)((t163 + 0x3)))) = (uint8_t)(t156);
    t7 = 0x179d00;
    t8 = t163;
    t9 = t156;
    t10 = 0x0;
    t11 = t156;
  }
  // b122 @0x10000790
  t161 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044f50;
  // b128 @0x100007f0
  _cse49 = __entry_x25 + 0xf0;
  t166 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xc8;
  t167 = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t161 | t162;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t167;
  _cse51 = __entry_x25 + 0xd8;
  t168 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t168;
  _cse53 = __entry_x25 + 0xe8;
  t169 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t169;
  _cse55 = __entry_x25 + 0xf8;
  t170 = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t170;
  t171 = (*(uint64_t*)((uint64_t*)((t166 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t166)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t171;
  t172 = (*(uint64_t*)((uint64_t*)((t166 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t166 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t172;
  t173 = (*(uint64_t*)((uint64_t*)((t166 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t166 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t166 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t166 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((t166 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t166 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((t166 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t166 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((t166 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t166 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((t166 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t166 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t178;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t166;
  t179 = sub_16e25c(__entry_x27, t7, 0x0, t8, t9, t10, t162, t11);
  _cse56 = t170 + 0x10;
  t180 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse56)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse56;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1316 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1314)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000320:
  // b51 @0x10000320
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t91 == 0x0) {
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t71;
  }
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201afd0;
  // b57 @0x10000380
  t96 = sub_16e2dc(__entry_x26, __entry_x27, 0x17400, 0x17a1f4, 0x19, t91);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t96;
  // b60 @0x100003b0
  t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t98;
  // b62 @0x100003d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b010;
  // b65 @0x10000400
  t103 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d68, 0x206, t98, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t103;
  // b67 @0x10000420
  // b70 @0x10000450
  t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  t106 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t107 = (*(uint32_t*)((uint32_t*)((t105 + t106))));
  // b73 @0x10000480
  // b76 @0x100004b0
  // b79 @0x100004e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(t107) * 0x5) + 0x7;
  // b81 @0x10000500
  // b83 @0x10000520
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t107) * 0x3) + 0x13;
  // b86 @0x10000550
  t128 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t106))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t128;
  // b89 @0x10000580
  if ((uint32_t)(((uint64_t)(t107) & 0x1)) == 0x0) {
    // b93 @0x100005c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t107) * 0x5) + 0x7;
    t5 = 0x4;
    t6 = 0x2;
  } else {
    t5 = 0x2;
    t6 = t128;
  }
  // b92 @0x100005b0
  // b97 @0x10000600
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t106 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  // b100 @0x10000630
  t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  if ((uint32_t)(t137) == 0xffffffff) {
    // b104 @0x10000670
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
  }
  // b103 @0x10000660
  // b107 @0x100006a0
  t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t137 + t152;
  // b110 @0x100006d0
  (*(uint32_t*)((uint32_t*)((t105 + t106)))) = (uint32_t)((t137 + t152));
  // b113 @0x10000700
  if (t128 == 0x0) {
    // b116 @0x10000730
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b240;
    // b120 @0x10000770
    t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse57 = t106 | t158;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse57;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b240;
    t159 = sub_161474(__entry_x28, __entry_x27, 0x42, 0x0, t106, 0x18f2dc, t106, _cse57);
    if (t159 == 0x0) {
      goto L_0x100007b0;
    } else {
      t12 = t159;
    }
    goto L_0x100007c0;
  }
  // b117 @0x10000740
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b040;
  // b121 @0x10000780
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b040;
  t160 = sub_161474(__entry_x28, __entry_x27, 0x4c, t5, 0xffffffffffffffe2, t6, t106, 0x0);
  if (t160 == 0x0) {
    goto L_0x100007d0;
  } else {
    t13 = t160;
  }
  goto L_0x100007e0;
L_0x100007b0:
  // b124 @0x100007b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b260;
  // b130 @0x10000810
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b260;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t181 = sub_161474(__entry_x28, __entry_x27, 0x4d, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t181 == 0x0) {
    // b133 @0x10000840
    // b137 @0x10000880
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b140 @0x100008b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b040;
    // b142 @0x100008d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b040;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t189 = sub_161474(__entry_x28, __entry_x27, 0x4c, /*undef*/0x0, 0x1d, /*undef*/0x0, 0xffffffffffffffdc, 0x0);
    if (t189 == 0x0) {
      goto L_0x100007d0;
    } else {
      t13 = t189;
    }
    goto L_0x100007e0;
  }
  // b134 @0x10000850
  t184 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t181)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t181;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1354 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1352)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100007d0:
    // b126 @0x100007d0
    // b131 @0x10000820
    t182 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t183 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t182))));
    // b135 @0x10000860
    t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b138 @0x10000890
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (t185 | t186) + (uint64_t)(t183);
    // b141 @0x100008c0
    t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t188 = (*(uint64_t*)((uint64_t*)((t187 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t188;
    // b143 @0x100008e0
    // b144 @0x100008f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (((t185 | t186) + (uint64_t)(t183)) / 0xff) * 0xff;
    // b145 @0x10000900
    _cse58 = (t185 | t186) + (uint64_t)(t183);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse58 - ((_cse58 / 0xff) * 0xff);
    // b146 @0x10000910
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t182 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    // b147 @0x10000920
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t182 | t187;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b0e0;
    // b148 @0x10000930
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b0e0;
    _cse59 = (t185 | t186) + (uint64_t)(t183);
    t190 = sub_1618dc(__entry_x28, __entry_x27, t188 + t182, t188, 0x0, t182, t187, _cse59 - ((_cse59 / 0xff) * 0xff));
    if (t190 == 0x0) {
      // b149 @0x10000940
      // b151 @0x10000960
      _cse60 = __entry_x25 + 0xc0;
      t192 = (*(uint64_t*)((uint64_t*)(_cse60)));
      (*(uint64_t*)((uint64_t*)(_cse60))) = t192 - 0x1;
      // b152 @0x10000970
      if ((uint32_t)((t192 - 0x1)) == 0x0) {
        // b153 @0x10000980
        // b155 @0x100009a0
        t193 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b130;
        // b157 @0x100009c0
        _cse61 = __entry_x25 + 0xf0;
        t198 = (*(uint64_t*)((uint64_t*)(_cse61)));
        _cse62 = __entry_x25 + 0xc8;
        t199 = (*(uint64_t*)((uint64_t*)(_cse62)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t193 | t194;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t199;
        _cse63 = __entry_x25 + 0xd8;
        t200 = (*(uint64_t*)((uint64_t*)(_cse63)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t194;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t200;
        _cse64 = __entry_x25 + 0xe8;
        t201 = (*(uint64_t*)((uint64_t*)(_cse64)));
        _cse65 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t201;
        _cse66 = __entry_x25 + 0xf8;
        t202 = (*(uint64_t*)((uint64_t*)(_cse66)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t202;
        t203 = (*(uint64_t*)((uint64_t*)((t198 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t198)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t203;
        t204 = (*(uint64_t*)((uint64_t*)((t198 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t198 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t204;
        t205 = (*(uint64_t*)((uint64_t*)((t198 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t198 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t205;
        t206 = (*(uint64_t*)((uint64_t*)((t198 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t198 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t206;
        t207 = (*(uint64_t*)((uint64_t*)((t198 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t198 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse62))) = t207;
        t208 = (*(uint64_t*)((uint64_t*)((t198 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t198 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse63))) = t208;
        t209 = (*(uint64_t*)((uint64_t*)((t198 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t198 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse64))) = t209;
        t210 = (*(uint64_t*)((uint64_t*)((t198 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t198 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse66))) = t210;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t198;
        t211 = sub_16e25c(__entry_x27, 0x0, 0x0, t192 - 0x1, 0x18, 0x182308, t194, 0x16fdf4);
        _cse67 = t202 + 0x10;
        t212 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1601 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1599)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b154 @0x10000990
      // b156 @0x100009b0
      t195 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      t196 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t197 = (*(uint32_t*)((uint32_t*)((t195 + t196))));
      // b158 @0x100009d0
      // b159 @0x100009e0
      // b160 @0x100009f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(t197) * 0x5) + 0x7;
      // b161 @0x10000a00
      // b162 @0x10000a10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t197) * 0x3) + 0x13;
      // b163 @0x10000a20
      t213 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t196))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t213;
    } else {
      goto L_0x10000950;
    }
    // b164 @0x10000a30
    if ((uint32_t)(((uint64_t)(t197) & 0x1)) == 0x0) {
      // b166 @0x10000a50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t197) * 0x5) + 0x7;
      t14 = 0x4;
      t15 = 0x2;
    } else {
      t14 = 0x2;
      t15 = t213;
    }
    // b165 @0x10000a40
    // b167 @0x10000a60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t196 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    // b168 @0x10000a70
    t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    if ((uint32_t)(t214) == 0xffffffff) {
      // b170 @0x10000a90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
    }
    // b169 @0x10000a80
    // b171 @0x10000aa0
    t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t214 + t215;
    // b172 @0x10000ab0
    (*(uint32_t*)((uint32_t*)((t195 + t196)))) = (uint32_t)((t214 + t215));
    // b173 @0x10000ac0
    if (t213 == 0x0) {
      // b174 @0x10000ad0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b240;
      // b176 @0x10000af0
      t216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      _cse68 = t196 | t216;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse68;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b240;
      t217 = sub_161474(__entry_x28, __entry_x27, 0x42, 0x0, t196, 0x18f2dc, t196, _cse68);
      if (t217 == 0x0) {
        goto L_0x100007b0;
      } else {
        t12 = t217;
        goto L_0x100007c0;
      }
    } else {
      // b175 @0x10000ae0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b040;
      // b177 @0x10000b00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b040;
      t218 = sub_161474(__entry_x28, __entry_x27, 0x4c, t14, 0xffffffffffffffe2, t15, t196, 0x0);
      if (t218 == 0x0) {
        continue;
      } else {
        t13 = t218;
        goto L_0x100007e0;
      }
    }
  }
L_0x10000950:
  // b150 @0x10000950
  t191 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t190)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t190;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1485 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1483)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007e0:
  // b127 @0x100007e0
  t165 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t13))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t13;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1231 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1229)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007c0:
  // b125 @0x100007c0
  t164 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t12))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t12;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1221 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1219)), const:i64(0x3)), const:i64(0x63000000))");
}
