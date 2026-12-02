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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t45, t47, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t77, t78, t79, t80, t82, t85, t88, t90, t92, t94, t97, t100;
  uint64_t t102, t104, t105, t107, t110, t114, t116, t118, t119, t122, t125, t130;
  uint64_t t131, t132, t133, t134, t135, t136, t137, t138, t139, t140, t141, t142;
  uint64_t t143, t144, t145, t146, t149, t151, t155, t156, t159, t164, t166, t168;
  uint64_t t175, t180, t184, t186, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint32_t t44, t46, t49, t81, t83, t84, t86, t87, t89, t93, t95, t101;
  uint32_t t103, t117, t126, t150, t160, t161, t165, t171, t172, t173, t177, t178;
  uint32_t t182;
  uint8_t t48, t76, t91, t96, t98, t99, t106, t108, t109, t111, t112, t113;
  uint8_t t115, t120, t121, t123, t124, t127, t128, t129, t147, t148, t152, t153;
  uint8_t t154, t157, t158, t162, t163, t167, t169, t170, t174, t176, t179, t181;
  uint8_t t183, t185;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0xd0;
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
  t26 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b2 @0x10000010
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t28 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t29 = (*(uint64_t*)((uint64_t*)((t28 + t27))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t29;
  // b7 @0x10000060
  if (t29 != 0x0) {
    // b9 @0x10000080
    // b11 @0x100000a0
    t44 = (*(uint32_t*)((uint32_t*)((t28 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t44;
    // b12 @0x100000b0
    if (0x80 <= t44) {
      // b13 @0x100000c0
      // b15 @0x100000e0
      t45 = (*(uint64_t*)((uint64_t*)((t28 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t45;
      if (t45 != 0x0) {
        // b16 @0x100000f0
        // b18 @0x10000110
        t46 = (*(uint32_t*)((uint32_t*)((t28 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t46;
        // b19 @0x10000120
        if (t46 != 0x0) {
          // b20 @0x10000130
          // b22 @0x10000150
          t47 = (*(uint64_t*)((uint64_t*)((t28 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t47;
          if (t47 != 0x0) {
            // b23 @0x10000160
            // b25 @0x10000180
            t48 = (*(uint8_t*)((uint8_t*)((t28 + 0x3c))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t48;
            // b26 @0x10000190
            if ((uint32_t)(t48) <= 0x3) {
              // b27 @0x100001a0
              // b29 @0x100001c0
              t49 = (*(uint32_t*)((uint32_t*)((t28 + 0x38))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t49;
              // b30 @0x100001d0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t46) + 0x40;
              // b31 @0x100001e0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x60;
              goto L_0x100001f0;
            }
            // b28 @0x100001b0
            t0 = t48;
            t1 = 0x179d00;
            t2 = 0x221;
            t3 = 0xe0;
            t4 = 0x19;
            goto L_0x10000050;
          }
          // b24 @0x10000170
          t0 = 0x1c;
          t1 = 0x20;
          t2 = t28;
          t3 = t47;
          t4 = 0x19;
          goto L_0x10000050;
        }
        // b21 @0x10000140
        t0 = 0x221;
        t1 = 0x96;
        t2 = 0x0;
        t3 = 0x179d00;
        t4 = 0x19;
        goto L_0x10000050;
      }
      // b17 @0x10000100
      t0 = 0x19;
      t1 = 0x10;
      t2 = t28;
      t3 = t45;
      t4 = 0x17c3a0;
      goto L_0x10000050;
    }
    // b14 @0x100000d0
    t0 = t27;
    t1 = 0x19;
    t2 = 0x16f;
    t3 = 0x80;
    t4 = 0x19;
    goto L_0x10000050;
L_0x10000030:
    // b4 @0x10000030
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0xa2;
    t2 = t27;
    t3 = 0x18;
    t4 = 0x179b24;
L_0x10000050:
    // b6 @0x10000050
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050f90;
    // b8 @0x10000070
    _cse9 = __entry_x25 + 0xf0;
    t30 = (*(uint64_t*)((uint64_t*)(_cse9)));
    _cse10 = __entry_x25 + 0xc8;
    t31 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t27;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t31;
    _cse11 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27;
    _cse12 = __entry_x25 + 0xe8;
    t32 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t32;
    _cse14 = __entry_x25 + 0xf8;
    t33 = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t33;
    t34 = (*(uint64_t*)((uint64_t*)((t30 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t30)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)((t30 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t30 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t30 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t30 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((t30 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t30 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((t30 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t30 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)((t30 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t30 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t41;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t30;
    t42 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t27, t4);
    _cse15 = t33 + 0x10;
    t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %199 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%197)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
    // b32 @0x100001f0
    if (t46 > 0x20) {
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t46) + 0x40;
    }
    // b33 @0x10000200
    // b35 @0x10000220
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    if ((uint32_t)(t50) < t49) {
      // b36 @0x10000230
      // b38 @0x10000250
      t51 = (*(uint64_t*)((uint64_t*)((t28 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51;
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
      if (t51 == 0x0) {
        // b42 @0x10000290
        t5 = 0x18;
        t6 = 0x180550;
        t7 = t51;
        goto L_0x10000260;
      }
      // b43 @0x100002a0
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x40;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t27 | t51;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27 | t29;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620507c0;
      // b47 @0x100002e0
      t55 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t27, t51);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620507c0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99d0;
      // b48 @0x100002f0
      _cse16 = __entry_x25 + 0x70;
      t56 = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)(_cse16))) = t56 - 0x80;
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t56 + 0x8)))) = t57;
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t56 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t56 + 0x18)))) = t58;
      t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t56 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t56 + 0x28)))) = t59;
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t56 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t56 + 0x38)))) = t60;
      _cse17 = __entry_x25 + 0xc8;
      t61 = (*(uint64_t*)((uint64_t*)(_cse17)));
      _cse18 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t56 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((t56 + 0x48)))) = t61;
      _cse19 = __entry_x25 + 0xd8;
      t62 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t56 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((t56 + 0x58)))) = t62;
      _cse21 = __entry_x25 + 0xe8;
      t63 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t56 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((t56 + 0x68)))) = t63;
      _cse23 = __entry_x25 + 0xf8;
      t64 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t56 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((t56 + 0x78)))) = t64;
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse17))) = t65;
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t66;
      t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t67;
      (*(uint64_t*)((uint64_t*)(_cse24))) = t56;
      (*(uint64_t*)((uint64_t*)(_cse23))) = 0x620507c0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t68 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b49 @0x10000300
      t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69 | t70;
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
        // b50 @0x10000310
        // b52 @0x10000330
        t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        // b54 @0x10000350
        if ((t71 & 0x3) != 0x0) {
          // b56 @0x10000370
          // b60 @0x100003b0
          goto L_0x100003e0;
        }
        // b57 @0x10000380
        t8 = 0xf;
        goto L_0x10000340;
      }
      // b51 @0x10000320
      t8 = 0x13;
L_0x10000340:
      // b53 @0x10000340
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b55 @0x10000360
      if ((t72 & 0x3) != 0x0) {
        // b59 @0x100003a0
        // b62 @0x100003d0
        t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (0x20 <= t74) {
          // b66 @0x10000410
          // b71 @0x10000460
          if ((t72 & 0x3) == 0x3) {
            // b77 @0x100004c0
            // b84 @0x10000530
            t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t86 = (*(uint32_t*)((uint32_t*)((t85 + t69))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t86;
            // b93 @0x100005c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t72 + 0x1;
            // b102 @0x10000650
            (*(uint8_t*)((uint8_t*)((t72 + t69)))) = (uint8_t)(t86);
            // b113 @0x10000700
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t74 - 0x1;
            // b125 @0x100007c0
            // b136 @0x10000870
            // b148 @0x10000930
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85 + 0x10;
            goto L_0x10000a00;
          }
          // b76 @0x100004b0
          // b83 @0x10000520
          if ((t72 & 0x3) != 0x2) {
            // b91 @0x100005a0
            // b100 @0x10000630
            if ((t72 & 0x3) == 0x1) {
              // b110 @0x100006d0
              // b123 @0x100007a0
              t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t103 = (*(uint32_t*)((uint32_t*)((t102 + t69))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t103;
              // b134 @0x10000850
              t108 = (*(uint8_t*)((uint8_t*)((t102 + 0x1))));
              // b146 @0x10000910
              t111 = (*(uint8_t*)((uint8_t*)((t102 + 0x2))));
              // b159 @0x100009e0
              (*(uint8_t*)((uint8_t*)((t72 + t69)))) = (uint8_t)(t103);
              // b169 @0x10000a80
              (*(uint8_t*)((uint8_t*)((t72 + 0x1)))) = t108;
              // b181 @0x10000b40
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t72 + 0x3;
              // b192 @0x10000bf0
              (*(uint8_t*)((uint8_t*)((t72 + 0x2)))) = t111;
              // b202 @0x10000c90
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t74 - 0x3;
              // b212 @0x10000d30
              // b222 @0x10000dd0
              // b229 @0x10000e40
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t102 + 0x10;
              goto L_0x10000eb0;
            }
            // b111 @0x100006e0
            goto L_0x10000470;
          }
          // b92 @0x100005b0
          // b101 @0x10000640
          t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t95 = (*(uint32_t*)((uint32_t*)((t94 + t69))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t95;
          // b112 @0x100006f0
          t98 = (*(uint8_t*)((uint8_t*)((t94 + 0x1))));
          // b124 @0x100007b0
          (*(uint8_t*)((uint8_t*)((t72 + t69)))) = (uint8_t)(t95);
          // b135 @0x10000860
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t72 + 0x2;
          // b147 @0x10000920
          (*(uint8_t*)((uint8_t*)((t72 + 0x1)))) = t98;
          // b160 @0x100009f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t74 - 0x2;
          // b170 @0x10000a90
          // b182 @0x10000b50
          // b193 @0x10000c00
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t94 + 0x10;
          goto L_0x10000ca0;
        }
        // b67 @0x10000420
L_0x10000470:
        // b72 @0x10000470
        t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        goto L_0x100004d0;
      }
      // b58 @0x10000390
      // b61 @0x100003c0
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t69 | t73;
      if (0x10 > t73) {
        // b65 @0x10000400
        t8 = 0x10;
L_0x10000450:
        // b70 @0x10000450
        t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        goto L_0x100004a0;
      }
      // b64 @0x100003f0
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t73 - 0x10;
      goto L_0x10000490;
    }
    // b37 @0x10000240
    t5 = t49;
    t6 = 0x1b;
    t7 = 0xe0;
L_0x10000260:
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (int64_t)((int32_t)((uint32_t)(t50)));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050760;
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62050760;
    t52 = sub_161474(__entry_x28, __entry_x27, 0x2, t5, t6, 0x18c870, t7, 0x8);
    if (t52 == 0x0) {
      // b44 @0x100002b0
      _cse25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %349 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%347)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b45 @0x100002c0
    t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t52)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t52;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %357 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%355)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x100003e0:
      // b63 @0x100003e0
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t76 = (*(uint8_t*)((uint8_t*)((t75 + t69))));
      // b68 @0x10000430
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t69 | t77;
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t75 + 0x1;
      // b79 @0x100004e0
      t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t82 + t69)))) = t76;
      // b87 @0x10000560
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t82 + 0x1;
      // b96 @0x100005f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t77 - 0x1;
      // b105 @0x10000680
      if ((t69 | t77) != 0x1) {
        // b117 @0x10000740
        // b129 @0x10000800
        // b140 @0x100008b0
        if (((t75 + 0x1) & 0x3) == 0x0) {
          // b153 @0x10000980
          t8 = 0xe0;
          goto L_0x10000340;
        } else {
          // b154 @0x10000990
          continue;
        }
      } else {
        // b118 @0x10000750
        t8 = 0xe0;
        goto L_0x10000340;
      }
    }
    while (true) {
L_0x10000a00:
      // b161 @0x10000a00
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t117 = (*(uint32_t*)((uint32_t*)((t116 - 0xc))));
      // b171 @0x10000aa0
      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b183 @0x10000b60
      t126 = (*(uint32_t*)((uint32_t*)((t116 - 0x8))));
      // b194 @0x10000c10
      // b204 @0x10000cb0
      t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t151 + t69)))) = (uint32_t)((((uint64_t)((t117 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t122) >> 0x8)) & 0xffffffff)));
      // b214 @0x10000d50
      // b224 @0x10000df0
      t161 = (*(uint32_t*)((uint32_t*)((t116 - 0x4))));
      // b231 @0x10000e60
      // b238 @0x10000ed0
      (*(uint32_t*)((uint32_t*)((t151 + 0x4)))) = (uint32_t)((((uint64_t)((t126 << 0x18)) & 0xffffffff) | ((uint64_t)((t117 >> 0x8)) & 0xffffffff)));
      // b245 @0x10000f40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t161 << 0x18)) & 0xffffffff;
      // b252 @0x10000fb0
      t173 = (*(uint32_t*)((uint32_t*)((t116 + t69))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t173;
      // b258 @0x10001010
      // b263 @0x10001060
      (*(uint32_t*)((uint32_t*)((t151 + 0x8)))) = (uint32_t)((((uint64_t)((t161 << 0x18)) & 0xffffffff) | ((uint64_t)((t126 >> 0x8)) & 0xffffffff)));
      // b268 @0x100010b0
      _cse26 = (uint64_t)((t173 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse26;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse26 | ((uint64_t)((t161 >> 0x8)) & 0xffffffff);
      // b273 @0x10001100
      (*(uint32_t*)((uint32_t*)((t151 + 0xc)))) = (uint32_t)((((uint64_t)((t173 << 0x18)) & 0xffffffff) | ((uint64_t)((t161 >> 0x8)) & 0xffffffff)));
      // b278 @0x10001150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t151 + 0x10;
      // b282 @0x10001190
      _cse27 = __entry_x25 + 0xe8;
      t180 = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t180 - 0x10;
      // b286 @0x100011d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116 + 0x10;
      // b290 @0x10001210
      if ((t180 - 0x10) <= 0x12) {
        // b294 @0x10001250
        // b299 @0x100012a0
        // b303 @0x100012e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t74 - ((t74 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b307 @0x10001320
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116 + 0x1;
        // b312 @0x10001370
L_0x100013b0:
        // b316 @0x100013b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t8 = 0x17d424;
        goto L_0x10000470;
      } else {
        // b295 @0x10001260
        continue;
      }
    }
    while (true) {
L_0x10000ca0:
      // b203 @0x10000ca0
      t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t150 = (*(uint32_t*)((uint32_t*)((t149 - 0xc))));
      // b213 @0x10000d40
      t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b223 @0x10000de0
      t160 = (*(uint32_t*)((uint32_t*)((t149 - 0x8))));
      // b230 @0x10000e50
      // b237 @0x10000ec0
      t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t166 + t69)))) = (uint32_t)((((uint64_t)((t150 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t156) >> 0x10)) & 0xffffffff)));
      // b244 @0x10000f30
      // b251 @0x10000fa0
      t172 = (*(uint32_t*)((uint32_t*)((t149 - 0x4))));
      // b257 @0x10001000
      // b262 @0x10001050
      (*(uint32_t*)((uint32_t*)((t166 + 0x4)))) = (uint32_t)((((uint64_t)((t160 << 0x10)) & 0xffffffff) | ((uint64_t)((t150 >> 0x10)) & 0xffffffff)));
      // b267 @0x100010a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t172 << 0x10)) & 0xffffffff;
      // b272 @0x100010f0
      t178 = (*(uint32_t*)((uint32_t*)((t149 + t69))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t178;
      // b277 @0x10001140
      // b281 @0x10001180
      (*(uint32_t*)((uint32_t*)((t166 + 0x8)))) = (uint32_t)((((uint64_t)((t172 << 0x10)) & 0xffffffff) | ((uint64_t)((t160 >> 0x10)) & 0xffffffff)));
      // b285 @0x100011c0
      _cse28 = (uint64_t)((t178 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse28;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse28 | ((uint64_t)((t172 >> 0x10)) & 0xffffffff);
      // b289 @0x10001200
      (*(uint32_t*)((uint32_t*)((t166 + 0xc)))) = (uint32_t)((((uint64_t)((t178 << 0x10)) & 0xffffffff) | ((uint64_t)((t172 >> 0x10)) & 0xffffffff)));
      // b293 @0x10001240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t166 + 0x10;
      // b298 @0x10001290
      _cse29 = __entry_x25 + 0xe8;
      t184 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t184 - 0x10;
      // b302 @0x100012d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t149 + 0x10;
      // b306 @0x10001310
      if ((t184 - 0x10) <= 0x11) {
        // b310 @0x10001350
        // b315 @0x100013a0
        // b319 @0x100013e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t74 - ((t74 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b322 @0x10001410
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t149 + 0x2;
        goto L_0x100013b0;
      } else {
        // b311 @0x10001360
        continue;
      }
    }
    while (true) {
L_0x10000eb0:
      // b236 @0x10000eb0
      t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t165 = (*(uint32_t*)((uint32_t*)((t164 - 0xc))));
      // b243 @0x10000f20
      t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b250 @0x10000f90
      t171 = (*(uint32_t*)((uint32_t*)((t164 - 0x8))));
      // b256 @0x10000ff0
      // b261 @0x10001040
      t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t175 + t69)))) = (uint32_t)((((uint64_t)((t165 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t168) >> 0x18)) & 0xffffffff)));
      // b266 @0x10001090
      // b271 @0x100010e0
      t177 = (*(uint32_t*)((uint32_t*)((t164 - 0x4))));
      // b276 @0x10001130
      // b280 @0x10001170
      (*(uint32_t*)((uint32_t*)((t175 + 0x4)))) = (uint32_t)((((uint64_t)((t171 << 0x8)) & 0xffffffff) | ((uint64_t)((t165 >> 0x18)) & 0xffffffff)));
      // b284 @0x100011b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t177 << 0x8)) & 0xffffffff;
      // b288 @0x100011f0
      t182 = (*(uint32_t*)((uint32_t*)((t164 + t69))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t182;
      // b292 @0x10001230
      // b297 @0x10001280
      (*(uint32_t*)((uint32_t*)((t175 + 0x8)))) = (uint32_t)((((uint64_t)((t177 << 0x8)) & 0xffffffff) | ((uint64_t)((t171 >> 0x18)) & 0xffffffff)));
      // b301 @0x100012c0
      _cse30 = (uint64_t)((t182 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse30;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse30 | ((uint64_t)((t177 >> 0x18)) & 0xffffffff);
      // b305 @0x10001300
      (*(uint32_t*)((uint32_t*)((t175 + 0xc)))) = (uint32_t)((((uint64_t)((t182 << 0x8)) & 0xffffffff) | ((uint64_t)((t177 >> 0x18)) & 0xffffffff)));
      // b309 @0x10001340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t175 + 0x10;
      // b314 @0x10001390
      _cse31 = __entry_x25 + 0xe8;
      t186 = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t186 - 0x10;
      // b318 @0x100013d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t164 + 0x10;
      // b321 @0x10001400
      if ((t186 - 0x10) <= 0x10) {
        // b323 @0x10001420
        // b325 @0x10001440
        // b326 @0x10001450
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t74 - ((t74 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b327 @0x10001460
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t164 + 0x3;
        // b328 @0x10001470
        goto L_0x100013b0;
      } else {
        // b324 @0x10001430
        continue;
      }
    }
L_0x100004d0:
    // b78 @0x100004d0
    if ((t79 & 0x10) != 0x0) {
      // b85 @0x10000540
      // b94 @0x100005d0
      t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t91 = (*(uint8_t*)((uint8_t*)((t90 + t69))));
      // b103 @0x10000660
      t96 = (*(uint8_t*)((uint8_t*)((t90 + 0x1))));
      // b114 @0x10000710
      t99 = (*(uint8_t*)((uint8_t*)((t90 + 0x2))));
      // b126 @0x100007d0
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t104 + t69)))) = t91;
      // b137 @0x10000880
      (*(uint8_t*)((uint8_t*)((t104 + 0x1)))) = t96;
      // b149 @0x10000940
      t112 = (*(uint8_t*)((uint8_t*)((t90 + 0x3))));
      // b162 @0x10000a10
      (*(uint8_t*)((uint8_t*)((t104 + 0x2)))) = t99;
      // b172 @0x10000ab0
      t123 = (*(uint8_t*)((uint8_t*)((t90 + 0x4))));
      // b184 @0x10000b70
      t127 = (*(uint8_t*)((uint8_t*)((t90 + 0x5))));
      // b195 @0x10000c20
      (*(uint8_t*)((uint8_t*)((t104 + 0x3)))) = t112;
      // b205 @0x10000cc0
      t152 = (*(uint8_t*)((uint8_t*)((t90 + 0x6))));
      // b215 @0x10000d60
      (*(uint8_t*)((uint8_t*)((t104 + 0x4)))) = t123;
      (*(uint8_t*)((uint8_t*)((t104 + 0x5)))) = t127;
      // b225 @0x10000e00
      t162 = (*(uint8_t*)((uint8_t*)((t90 + 0x7))));
      // b232 @0x10000e70
      (*(uint8_t*)((uint8_t*)((t104 + 0x6)))) = t152;
      // b239 @0x10000ee0
      t167 = (*(uint8_t*)((uint8_t*)((t90 + 0x8))));
      // b246 @0x10000f50
      t169 = (*(uint8_t*)((uint8_t*)((t90 + 0x9))));
      // b253 @0x10000fc0
      (*(uint8_t*)((uint8_t*)((t104 + 0x7)))) = t162;
      // b259 @0x10001020
      t174 = (*(uint8_t*)((uint8_t*)((t90 + 0xa))));
      // b264 @0x10001070
      (*(uint8_t*)((uint8_t*)((t104 + 0x8)))) = t167;
      (*(uint8_t*)((uint8_t*)((t104 + 0x9)))) = t169;
      // b269 @0x100010c0
      t176 = (*(uint8_t*)((uint8_t*)((t90 + 0xb))));
      // b274 @0x10001110
      (*(uint8_t*)((uint8_t*)((t104 + 0xa)))) = t174;
      // b279 @0x10001160
      t179 = (*(uint8_t*)((uint8_t*)((t90 + 0xc))));
      // b283 @0x100011a0
      t181 = (*(uint8_t*)((uint8_t*)((t90 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t181;
      // b287 @0x100011e0
      (*(uint8_t*)((uint8_t*)((t104 + 0xb)))) = t176;
      // b291 @0x10001220
      t183 = (*(uint8_t*)((uint8_t*)((t90 + 0xe))));
      // b296 @0x10001270
      (*(uint8_t*)((uint8_t*)((t104 + 0xc)))) = t179;
      (*(uint8_t*)((uint8_t*)((t104 + 0xd)))) = t181;
      // b300 @0x100012b0
      t185 = (*(uint8_t*)((uint8_t*)((t90 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t185;
      // b304 @0x100012f0
      (*(uint8_t*)((uint8_t*)((t104 + 0xe)))) = t183;
      // b308 @0x10001330
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t90 + 0x10;
      // b313 @0x10001380
      // b317 @0x100013c0
      (*(uint8_t*)((uint8_t*)((t104 + 0xf)))) = t185;
      // b320 @0x100013f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69 | (t104 + 0x10);
      t8 = t185;
    } else {
      // b86 @0x10000550
    }
    // b95 @0x100005e0
    // b104 @0x10000670
    if ((t79 & 0x8) != 0x0) {
      // b115 @0x10000720
      // b127 @0x100007e0
      t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t106 = (*(uint8_t*)((uint8_t*)((t105 + t69))));
      // b138 @0x10000890
      t109 = (*(uint8_t*)((uint8_t*)((t105 + 0x1))));
      // b150 @0x10000950
      t113 = (*(uint8_t*)((uint8_t*)((t105 + 0x2))));
      // b163 @0x10000a20
      t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t118 + t69)))) = t106;
      // b173 @0x10000ac0
      (*(uint8_t*)((uint8_t*)((t118 + 0x1)))) = t109;
      // b185 @0x10000b80
      t128 = (*(uint8_t*)((uint8_t*)((t105 + 0x3))));
      // b196 @0x10000c30
      (*(uint8_t*)((uint8_t*)((t118 + 0x2)))) = t113;
      // b206 @0x10000cd0
      t153 = (*(uint8_t*)((uint8_t*)((t105 + 0x4))));
      // b216 @0x10000d70
      t157 = (*(uint8_t*)((uint8_t*)((t105 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t157;
      // b226 @0x10000e10
      (*(uint8_t*)((uint8_t*)((t118 + 0x3)))) = t128;
      // b233 @0x10000e80
      t163 = (*(uint8_t*)((uint8_t*)((t105 + 0x6))));
      // b240 @0x10000ef0
      (*(uint8_t*)((uint8_t*)((t118 + 0x4)))) = t153;
      (*(uint8_t*)((uint8_t*)((t118 + 0x5)))) = t157;
      // b247 @0x10000f60
      t170 = (*(uint8_t*)((uint8_t*)((t105 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t170;
      // b254 @0x10000fd0
      (*(uint8_t*)((uint8_t*)((t118 + 0x6)))) = t163;
      // b260 @0x10001030
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t105 + 0x8;
      // b265 @0x10001080
      // b270 @0x100010d0
      (*(uint8_t*)((uint8_t*)((t118 + 0x7)))) = t170;
      // b275 @0x10001120
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69 | (t118 + 0x8);
      t8 = t170;
    } else {
      // b116 @0x10000730
    }
    // b128 @0x100007f0
    // b139 @0x100008a0
    if ((t79 & 0x4) != 0x0) {
      // b151 @0x10000960
      // b164 @0x10000a30
      t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t120 = (*(uint8_t*)((uint8_t*)((t119 + t69))));
      // b174 @0x10000ad0
      t124 = (*(uint8_t*)((uint8_t*)((t119 + 0x1))));
      // b186 @0x10000b90
      t129 = (*(uint8_t*)((uint8_t*)((t119 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t129;
      // b197 @0x10000c40
      t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t145 + t69)))) = t120;
      // b207 @0x10000ce0
      (*(uint8_t*)((uint8_t*)((t145 + 0x1)))) = t124;
      // b217 @0x10000d80
      t158 = (*(uint8_t*)((uint8_t*)((t119 + 0x3))));
      // b227 @0x10000e20
      (*(uint8_t*)((uint8_t*)((t145 + 0x2)))) = t129;
      // b234 @0x10000e90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t119 + 0x4;
      // b241 @0x10000f00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t145 + 0x4;
      // b248 @0x10000f70
      (*(uint8_t*)((uint8_t*)((t145 + 0x3)))) = t158;
      // b255 @0x10000fe0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69 | (t145 + 0x4);
      t8 = t158;
    } else {
      // b152 @0x10000970
    }
    // b165 @0x10000a40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t79 & 0x2;
    // b175 @0x10000ae0
    if ((t79 & 0x2) != 0x0) {
      // b187 @0x10000ba0
      // b198 @0x10000c50
      t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t147 = (*(uint8_t*)((uint8_t*)((t146 + t69))));
      // b208 @0x10000cf0
      t154 = (*(uint8_t*)((uint8_t*)((t146 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t154;
      // b218 @0x10000d90
      t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t159 + t69)))) = t147;
      // b228 @0x10000e30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t146 + 0x2;
      // b235 @0x10000ea0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t159 + 0x2;
      // b242 @0x10000f10
      (*(uint8_t*)((uint8_t*)((t159 + 0x1)))) = t154;
      // b249 @0x10000f80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69 | (t159 + 0x2);
      t8 = t154;
    } else {
      // b188 @0x10000bb0
    }
    // b199 @0x10000c60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t79 & 0x1;
    // b209 @0x10000d00
    if ((t79 & 0x1) != 0x0) {
      // b219 @0x10000da0
      t13 = 0x1e5;
L_0x10000c80:
      // b201 @0x10000c80
      _cse32 = __entry_x25 + 0xc8;
      t148 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse32))) + t69))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t148;
      // b211 @0x10000d20
      t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t155 + t69)))) = t148;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
      t8 = 0xc8;
      t9 = t155;
      t10 = 0x19;
      t11 = 0x273;
      t12 = 0x1b;
      goto L_0x10000be0;
    }
    // b220 @0x10000db0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
    t9 = 0x4;
    t10 = 0x1a;
    t11 = 0x1a;
    t12 = 0x1;
    t13 = 0x292;
L_0x10000be0:
    // b191 @0x10000be0
    _cse33 = __entry_x25 + 0xf0;
    t130 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xc8;
    t131 = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t70;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t131;
    _cse35 = __entry_x25 + 0xd8;
    t132 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t132;
    _cse37 = __entry_x25 + 0xe8;
    t133 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t133;
    _cse39 = __entry_x25 + 0xf8;
    t134 = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t134;
    t135 = (*(uint64_t*)((uint64_t*)((t130 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t130)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t135;
    t136 = (*(uint64_t*)((uint64_t*)((t130 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t130 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t136;
    t137 = (*(uint64_t*)((uint64_t*)((t130 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t130 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t137;
    t138 = (*(uint64_t*)((uint64_t*)((t130 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t130 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t138;
    t139 = (*(uint64_t*)((uint64_t*)((t130 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t130 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t139;
    t140 = (*(uint64_t*)((uint64_t*)((t130 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t130 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t140;
    t141 = (*(uint64_t*)((uint64_t*)((t130 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t130 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t141;
    t142 = (*(uint64_t*)((uint64_t*)((t130 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t130 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t142;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t130;
    t143 = sub_16e25c(__entry_x27, t8, 0x0, t9, t10, t11, t12, t13);
    _cse40 = t134 + 0x10;
    t144 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1369 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1367)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000490:
      // b74 @0x10000490
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t81 = (*(uint32_t*)((uint32_t*)((t80 + t69))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t81;
      // b80 @0x100004f0
      t83 = (*(uint32_t*)((uint32_t*)((t80 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t83;
      t84 = (*(uint32_t*)((uint32_t*)((t80 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t84;
      // b88 @0x10000570
      t87 = (*(uint32_t*)((uint32_t*)((t80 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t87;
      // b97 @0x10000600
      t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t92 + t69)))) = t81;
      // b106 @0x10000690
      (*(uint32_t*)((uint32_t*)((t92 + 0x4)))) = t83;
      (*(uint32_t*)((uint32_t*)((t92 + 0x8)))) = t84;
      // b119 @0x10000760
      (*(uint32_t*)((uint32_t*)((t92 + 0xc)))) = t87;
      // b130 @0x10000810
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80 + 0x10;
      // b141 @0x100008c0
      _cse41 = __entry_x25 + 0xd0;
      t110 = (*(uint64_t*)((uint64_t*)(_cse41)));
      (*(uint64_t*)((uint64_t*)(_cse41))) = t110 - 0x10;
      // b155 @0x100009a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t92 + 0x10;
      // b166 @0x10000a50
      if ((t110 - 0x10) <= 0xf) {
        // b176 @0x10000af0
        t8 = 0x17d424;
        goto L_0x10000450;
      } else {
        // b177 @0x10000b00
        continue;
      }
    }
L_0x100004a0:
    // b75 @0x100004a0
    if ((t78 & 0x8) != 0x0) {
      // b81 @0x10000500
      // b89 @0x10000580
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t89 = (*(uint32_t*)((uint32_t*)((t88 + t69))));
      // b98 @0x10000610
      t93 = (*(uint32_t*)((uint32_t*)((t88 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t93;
      // b107 @0x100006a0
      t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t97 + t69)))) = t89;
      // b120 @0x10000770
      (*(uint32_t*)((uint32_t*)((t97 + 0x4)))) = t93;
      // b131 @0x10000820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t97 + 0x8;
      // b142 @0x100008d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88 + 0x8;
      t8 = 0x17d424;
    } else {
      // b82 @0x10000510
    }
    // b90 @0x10000590
    // b99 @0x10000620
    if ((t78 & 0x4) != 0x0) {
      // b108 @0x100006b0
      // b121 @0x10000780
      t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t101 = (*(uint32_t*)((uint32_t*)((t100 + t69))));
      // b132 @0x10000830
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t107 + t69)))) = t101;
      // b143 @0x100008e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t107 + 0x4;
      // b156 @0x100009b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t100 + 0x4;
      t8 = t101;
    } else {
      // b109 @0x100006c0
    }
    // b122 @0x10000790
    // b133 @0x10000840
    if ((t78 & 0x2) != 0x0) {
      // b144 @0x100008f0
      // b157 @0x100009c0
      t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t115 = (*(uint8_t*)((uint8_t*)((t114 + t69))));
      // b167 @0x10000a60
      t121 = (*(uint8_t*)((uint8_t*)((t114 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t121;
      // b178 @0x10000b10
      t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t125 + t69)))) = t115;
      // b189 @0x10000bc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t114 + 0x2;
      // b200 @0x10000c70
      // b210 @0x10000d10
      (*(uint8_t*)((uint8_t*)((t125 + 0x1)))) = t121;
      // b221 @0x10000dc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69 | (t125 + 0x2);
      t8 = t121;
    } else {
      // b145 @0x10000900
    }
    // b158 @0x100009d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t78 & 0x1;
    // b168 @0x10000a70
    if ((t78 & 0x1) != 0x0) {
      // b179 @0x10000b20
      // b190 @0x10000bd0
      t13 = 0xe;
      goto L_0x10000c80;
    } else {
      // b180 @0x10000b30
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
      t9 = 0xd6;
      t10 = 0x1c;
      t11 = 0x1a;
      t12 = 0x1;
      t13 = 0x292;
      goto L_0x10000be0;
    }
  }
  // b10 @0x10000090
  t0 = t27;
  t1 = 0x9f;
  t2 = t27;
  t3 = 0x1a;
  t4 = 0x1f9;
  goto L_0x10000050;
}
