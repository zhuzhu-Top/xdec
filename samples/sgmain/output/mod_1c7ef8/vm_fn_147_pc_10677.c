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
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107;
  uint64_t t108, t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119;
  uint64_t t120, t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131;
  uint64_t t132, t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143;
  uint64_t t144, t145, t146, t147, t148, t149, t150, t151, t152, t153, t154, t155;
  uint64_t t156, t157, t158, t159, t160, t161, t162, t163, t164, t165, t166, t167;
  uint64_t t168, t169, t170, t171, t172, t173, t174, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52;
  uint64_t _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64;
  uint64_t _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xc0;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x8)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x18)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x28)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x38)))) = t11;
  _cse1 = __entry_x25 + 0xc8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x48)))) = t12;
  _cse3 = __entry_x25 + 0xd8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x58)))) = t13;
  _cse5 = __entry_x25 + 0xe8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x68)))) = t14;
  _cse7 = __entry_x25 + 0xf8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x78)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t7;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t20 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t21) == 0x0) {
    // b7 @0x10000060
    t0 = 0x11b;
    t1 = 0x0;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b9 @0x10000080
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24 | t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24 | t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t24 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62029bc0;
  // b11 @0x100000a0
  t38 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1a, t24 | t21, t24 | t20, 0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62029bc0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037bc0;
  // b13 @0x100000c0
  _cse9 = __entry_x25 + 0x70;
  t40 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t40 - 0x4b0;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x18)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x28)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x38)))) = t44;
  _cse10 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x48)))) = t45;
  _cse12 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x58)))) = t46;
  _cse14 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x68)))) = t47;
  _cse16 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62029bc0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t52 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
  // b16 @0x100000f0
  t53 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse18 = __entry_x25 + 0xc0;
  t54 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t53 | t54;
  (*(uint64_t*)((uint64_t*)(_cse18))) = 0x0;
  // b19 @0x10000120
  if ((t53 | t54) != 0x0) {
    // b21 @0x10000140
    // b25 @0x10000180
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037c30;
      // b35 @0x10000220
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t90 = sub_16e220(__entry_x27, /*undef*/0x0, 0x12, /*undef*/0x0, 0x0, 0x1b, t53 | t54, 0x173);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037c30;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033dc0;
      // b38 @0x10000250
      _cse19 = __entry_x25 + 0x70;
      t93 = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t93 - 0xe0;
      t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t93))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t93 + 0x8)))) = t94;
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t93 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t93 + 0x18)))) = t95;
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t93 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t93 + 0x28)))) = t96;
      t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t93 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t93 + 0x38)))) = t97;
      _cse20 = __entry_x25 + 0xc8;
      t98 = (*(uint64_t*)((uint64_t*)(_cse20)));
      _cse21 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t93 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)((t93 + 0x48)))) = t98;
      _cse22 = __entry_x25 + 0xd8;
      t99 = (*(uint64_t*)((uint64_t*)(_cse22)));
      _cse23 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t93 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)((t93 + 0x58)))) = t99;
      _cse24 = __entry_x25 + 0xe8;
      t100 = (*(uint64_t*)((uint64_t*)(_cse24)));
      _cse25 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t93 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((t93 + 0x68)))) = t100;
      _cse26 = __entry_x25 + 0xf8;
      t101 = (*(uint64_t*)((uint64_t*)(_cse26)));
      _cse27 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t93 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((t93 + 0x78)))) = t101;
      t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t102;
      t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = t103;
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t104;
      (*(uint64_t*)((uint64_t*)(_cse27))) = t93;
      (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62037c30;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t105 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033dd0;
      // b43 @0x100002a0
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t108 = sub_16e2dc(__entry_x26, __entry_x27, 0x11a70, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t108;
      // b46 @0x100002d0
      t111 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t112 = (*(uint64_t*)((uint64_t*)((t108 + t111))));
      // b51 @0x10000320
      if (t112 != 0x0) {
        goto L_0x10000360;
      }
      // b54 @0x10000350
      // b60 @0x100003b0
      t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint32_t*)((uint32_t*)((t119 - 0x4)))) = (uint32_t)(t111);
      (*(uint64_t*)((uint64_t*)((t119 - 0x10)))) = t111;
      (*(uint64_t*)((uint64_t*)((t119 - 0x18)))) = t111;
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((t119 - 0x30)))) = 0x1;
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((t119 - 0x28)))) = 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x8;
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((t119 - 0x20)))) = 0x8;
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t119 - 0x30;
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033ec0;
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62033ec0;
      t146 = sub_161474(__entry_x28, __entry_x27, 0x5e, 0x8, 0x206, 0x0, t119, 0x1e);
      if (t146 == 0x0) {
        // b88 @0x10000570
        _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t149 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1117 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1115)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b89 @0x10000580
      t150 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t146)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t146;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1125 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1123)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000360:
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034190;
      // b61 @0x100003c0
      _cse29 = __entry_x25 + 0xf0;
      t120 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t112;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t108;
      _cse30 = __entry_x25 + 0xd8;
      t121 = (*(uint64_t*)((uint64_t*)(_cse30)));
      _cse31 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t121;
      _cse32 = __entry_x25 + 0xe8;
      t122 = (*(uint64_t*)((uint64_t*)(_cse32)));
      _cse33 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t122;
      _cse34 = __entry_x25 + 0xf8;
      t123 = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t123;
      t124 = (*(uint64_t*)((uint64_t*)((t120 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t120)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t124;
      t125 = (*(uint64_t*)((uint64_t*)((t120 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t125;
      t126 = (*(uint64_t*)((uint64_t*)((t120 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t126;
      t127 = (*(uint64_t*)((uint64_t*)((t120 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t127;
      t128 = (*(uint64_t*)((uint64_t*)((t120 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t128;
      t129 = (*(uint64_t*)((uint64_t*)((t120 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t120 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t129;
      t130 = (*(uint64_t*)((uint64_t*)((t120 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t120 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t130;
      t131 = (*(uint64_t*)((uint64_t*)((t120 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t120 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = t131;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t120;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t132 = sub_16e25c(__entry_x27, t111, 0x18, /*undef*/0x0, 0x39, t112);
      _cse35 = t123 + 0x10;
      t133 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %916 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%914)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001d0:
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037e50;
      t2 = 0x249;
      t3 = 0x24;
      t4 = 0x0;
      t5 = 0x187594;
      t6 = 0x173;
      goto L_0x10000190;
    }
    goto L_0x100001d0;
  }
  goto L_0x10000150;
L_0x10000020:
  // b3 @0x10000020
  t0 = 0x11d;
  t1 = 0x0; /* t1: never set up on this edge */
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x0;
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202ad50;
  // b8 @0x10000070
  t23 = sub_16e220(__entry_x27, t22, 0x0, t0, t1, 0x11, 0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202ad50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62027ff0;
  // b10 @0x10000090
  _cse36 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t25 - 0xb0;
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
  _cse37 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x48)))) = t30;
  _cse39 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x58)))) = t31;
  _cse41 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x68)))) = t32;
  _cse43 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse44))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse43))) = 0x6202ad50;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b12 @0x100000b0
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t39 != 0x0) {
    // b14 @0x100000d0
    // b17 @0x10000100
    t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t56 = (*(uint64_t*)((uint64_t*)((t39 + t55))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t56;
    // b20 @0x10000130
    if (t56 != 0x0) {
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028050;
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028050;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t86 = sub_161474(__entry_x28, __entry_x27, 0x30, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
      if (t86 == 0x0) {
        // b31 @0x100001e0
        _cse45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %562 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%560)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b32 @0x100001f0
      t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t86)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t86;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %570 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%568)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b24 @0x10000170
    // b28 @0x100001b0
    t87 = (*(uint64_t*)((uint64_t*)((t39 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87;
    if (t87 != 0x0) {
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620280a0;
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620280a0;
      t91 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x8, t39, t87, 0x18, 0x1f9);
      if (t91 == 0x0) {
        // b39 @0x10000260
        _cse46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %688 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%686)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b40 @0x10000270
      t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t91)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t91;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %696 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%694)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b34 @0x10000210
    // b37 @0x10000240
    t92 = (*(uint64_t*)((uint64_t*)((t39 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92;
    if (t92 != 0x0) {
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620280f0;
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620280f0;
      t109 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x10, t39, t92, 0x18, 0x1f9);
      if (t109 == 0x0) {
        // b47 @0x100002e0
        _cse47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t113 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %745 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%743)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b48 @0x100002f0
      t114 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t109)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t109;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %753 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%751)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b42 @0x10000290
    // b45 @0x100002c0
    t110 = (*(uint64_t*)((uint64_t*)((t39 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t110;
    if (t110 != 0x0) {
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028140;
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028140;
      t115 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x18, t39, t110, 0x18, 0x1f9);
      if (t115 == 0x0) {
        // b56 @0x10000370
        _cse48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t117 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %792 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%790)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b57 @0x10000380
      t118 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t115)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t115;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %800 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%798)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b50 @0x10000310
    // b53 @0x10000340
    t116 = (*(uint64_t*)((uint64_t*)((t39 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t116;
    if (t116 != 0x0) {
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028190;
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028190;
      t134 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x30, t39, t116, 0x18, 0x1f9);
      if (t134 == 0x0) {
        // b65 @0x10000400
        _cse49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t136 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %960 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%958)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b66 @0x10000410
      t137 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t134)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t134;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %968 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%966)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b59 @0x100003a0
    // b63 @0x100003e0
    t135 = (*(uint64_t*)((uint64_t*)((t39 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t135;
    if (t135 != 0x0) {
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620281e0;
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620281e0;
      t138 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x38, t39, t135, 0x18, 0x1f9);
      if (t138 == 0x0) {
        // b73 @0x10000480
        _cse50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t140 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1021 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1019)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b74 @0x10000490
      t141 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t138)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t138;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1029 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1027)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b68 @0x10000430
    // b71 @0x10000460
    t139 = (*(uint64_t*)((uint64_t*)((t39 + 0x60))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t139;
    if (t139 != 0x0) {
      // b75 @0x100004a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028230;
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028230;
      t142 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x60, t39, t139, 0x18, 0x1f9);
      if (t142 == 0x0) {
        // b81 @0x10000500
        _cse51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t144 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse51)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse51;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1070 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1068)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b82 @0x10000510
      t145 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t142)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t142;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1078 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1076)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b76 @0x100004b0
    // b79 @0x100004e0
    t143 = (*(uint64_t*)((uint64_t*)((t39 + 0x68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t143;
    if (t143 != 0x0) {
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028280;
      // b86 @0x10000550
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028280;
      t147 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x68, t39, t143, 0x18, 0x1f9);
      if (t147 == 0x0) {
        // b90 @0x10000590
        _cse52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t151 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1135 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1133)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b91 @0x100005a0
      t152 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t147)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t147;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1143 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1141)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b84 @0x10000530
    // b87 @0x10000560
    t148 = (*(uint64_t*)((uint64_t*)((t39 + 0x70))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t148;
    if (t148 != 0x0) {
      // b92 @0x100005b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620282d0;
      // b94 @0x100005d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620282d0;
      t153 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x70, t39, t148, 0x18, 0x1f9);
      if (t153 == 0x0) {
        // b96 @0x100005f0
        _cse53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t155 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1176 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1174)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b97 @0x10000600
      t156 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t153)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t153;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1184 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1182)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b93 @0x100005c0
    // b95 @0x100005e0
    t154 = (*(uint64_t*)((uint64_t*)((t39 + 0x78))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t154;
    if (t154 != 0x0) {
      // b98 @0x10000610
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028320;
      // b100 @0x10000630
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028320;
      t157 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x78, t39, t154, 0x18, 0x1f9);
      if (t157 == 0x0) {
        // b102 @0x10000650
        _cse54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t159 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1217 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1215)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b103 @0x10000660
      t160 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t157)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t157;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1225 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1223)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b99 @0x10000620
    // b101 @0x10000640
    t158 = (*(uint64_t*)((uint64_t*)((t39 + 0x80))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t158;
    if (t158 != 0x0) {
      // b104 @0x10000670
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028370;
      // b106 @0x10000690
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028370;
      t161 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x80, t39, t158, 0x18, 0x1f9);
      if (t161 == 0x0) {
        // b108 @0x100006b0
        _cse55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t163 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1258 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1256)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b109 @0x100006c0
      t164 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t161)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t161;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1266 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1264)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b105 @0x10000680
    // b107 @0x100006a0
    t162 = (*(uint64_t*)((uint64_t*)((t39 + 0x90))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t162;
    if (t162 != 0x0) {
      // b110 @0x100006d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620283c0;
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620283c0;
      t165 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x90, t39, t162, 0x18, 0x1f9);
      if (t165 == 0x0) {
        // b114 @0x10000710
        _cse56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t167 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse56)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse56;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1299 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1297)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b115 @0x10000720
      t168 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t165)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t165;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1307 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1305)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b111 @0x100006e0
    // b113 @0x10000700
    t166 = (*(uint64_t*)((uint64_t*)((t39 + 0x88))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t166;
    if (t166 != 0x0) {
      // b116 @0x10000730
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028410;
      // b118 @0x10000750
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028410;
      t169 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x88, t39, t166, 0x18, 0x1f9);
      if (t169 == 0x0) {
        // b120 @0x10000770
        _cse57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t171 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1345 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1343)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b121 @0x10000780
      t172 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t169)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t169;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1353 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1351)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b117 @0x10000740
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028420;
    // b119 @0x10000760
    _cse58 = t55 | t39;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse58;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028420;
    t170 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x0, t55, t166, 0x18, _cse58);
    if (t170 == 0x0) {
      // b122 @0x10000790
      _cse59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t173 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1363 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1361)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b123 @0x100007a0
    t174 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t170)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t170;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1371 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1369)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028440;
  // b18 @0x10000110
  _cse60 = __entry_x25 + 0xf0;
  t57 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xc8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58;
  _cse62 = __entry_x25 + 0xd8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t59;
  _cse64 = __entry_x25 + 0xe8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t60;
  _cse66 = __entry_x25 + 0xf8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t57 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t57 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t57 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t57 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t57 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t57 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t57 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t57 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t57 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t57 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t57 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t57;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t70 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x44, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse67 = t61 + 0x10;
  t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %428 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%426)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037e50;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x26;
  t4 = 0x292;
  t5 = 0x1b;
  t6 = t54;
L_0x10000190:
  // b26 @0x10000190
  _cse68 = __entry_x25 + 0xf0;
  t72 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xc8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t73;
  _cse70 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = t53 | t54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse71;
  _cse72 = __entry_x25 + 0xe8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t74;
  _cse74 = __entry_x25 + 0xf8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t72 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t72 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t72 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t72 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t72 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t72 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t72 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t72 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t72 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t72 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t72 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t83;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t72;
  t84 = sub_16e25c(__entry_x27, t2, 0x0, t3, t4, t5, _cse71, t6);
  _cse75 = t75 + 0x10;
  t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse75)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse75;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %529 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%527)), const:i64(0x3)), const:i64(0x63000000))");
}
