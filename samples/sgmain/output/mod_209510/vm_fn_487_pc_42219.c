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
  uint64_t t60, t61, t62, t63, t64, t65, t67, t68, t69, t70, t72, t75;
  uint64_t t78, t80, t82, t84, t87, t90, t92, t94, t95, t97, t100, t104;
  uint64_t t106, t108, t109, t112, t115, t120, t121, t122, t123, t124, t125, t126;
  uint64_t t127, t128, t129, t130, t131, t132, t133, t134, t135, t136, t139, t141;
  uint64_t t145, t146, t149, t154, t156, t158, t165, t170, t174, t176, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41;
  uint8_t t66, t81, t86, t88, t89, t96, t98, t99, t101, t102, t103, t105;
  uint8_t t110, t111, t113, t114, t117, t118, t119, t137, t138, t142, t143, t144;
  uint8_t t147, t148, t152, t153, t157, t159, t160, t164, t166, t169, t171, t173;
  uint8_t t175;
  uint32_t t71, t73, t74, t76, t77, t79, t83, t85, t91, t93, t107, t116;
  uint32_t t140, t150, t151, t155, t161, t162, t163, t167, t168, t172;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xb0;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t9))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x8)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x18)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x28)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x38)))) = t13;
  _cse1 = __entry_x25 + 0xc8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x48)))) = t14;
  _cse3 = __entry_x25 + 0xd8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x58)))) = t15;
  _cse5 = __entry_x25 + 0xe8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x68)))) = t16;
  _cse7 = __entry_x25 + 0xf8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x78)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t9;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t22 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t23 != 0x0) {
    // b6 @0x10000050
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
    (*(uint8_t*)((uint8_t*)((t22 + 0x28)))) = 0x1;
    // b10 @0x10000090
    t40 = (*(uint64_t*)((uint64_t*)((t22 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t40;
    if (t40 != 0x0) {
      // b11 @0x100000a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4f50;
      // b13 @0x100000c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4f50;
      t41 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x30, t22, t40, 0x18, 0x18);
      if (t41 == 0x0) {
        // b15 @0x100000e0
        _cse9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse9)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse9;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %258 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%256)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b16 @0x100000f0
      t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t41)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t41;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %266 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%264)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000b0:
      // b12 @0x100000b0
      // b14 @0x100000d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x10;
      t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42 | t22;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42 | t23;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4fa0;
      // b17 @0x10000100
      t45 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t42, t22);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4fa0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99d0;
      // b18 @0x10000110
      _cse10 = __entry_x25 + 0x70;
      t46 = (*(uint64_t*)((uint64_t*)(_cse10)));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t46 - 0x80;
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t46 + 0x8)))) = t47;
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t46 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t46 + 0x18)))) = t48;
      t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t46 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t46 + 0x28)))) = t49;
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t46 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t46 + 0x38)))) = t50;
      _cse11 = __entry_x25 + 0xc8;
      t51 = (*(uint64_t*)((uint64_t*)(_cse11)));
      _cse12 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t46 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)((t46 + 0x48)))) = t51;
      _cse13 = __entry_x25 + 0xd8;
      t52 = (*(uint64_t*)((uint64_t*)(_cse13)));
      _cse14 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t46 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((t46 + 0x58)))) = t52;
      _cse15 = __entry_x25 + 0xe8;
      t53 = (*(uint64_t*)((uint64_t*)(_cse15)));
      _cse16 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t46 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)((t46 + 0x68)))) = t53;
      _cse17 = __entry_x25 + 0xf8;
      t54 = (*(uint64_t*)((uint64_t*)(_cse17)));
      _cse18 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t46 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((t46 + 0x78)))) = t54;
      t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = t55;
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t56;
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t57;
      (*(uint64_t*)((uint64_t*)(_cse18))) = t46;
      (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620a4fa0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t58 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b19 @0x10000120
      t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | t60;
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
        // b21 @0x10000140
        t3 = 0x13;
L_0x10000160:
        // b23 @0x10000160
        t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        // b25 @0x10000180
        if ((t62 & 0x3) == 0x0) {
          // b28 @0x100001b0
          // b31 @0x100001e0
          t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t59 | t63;
          if (0x10 <= t63) {
            // b34 @0x10000210
            // b39 @0x10000260
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63 - 0x10;
            goto L_0x100002b0;
          }
          // b35 @0x10000220
          t3 = 0x10;
L_0x10000270:
          // b40 @0x10000270
          t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
          goto L_0x100002c0;
        }
        // b29 @0x100001c0
        // b32 @0x100001f0
        t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (0x20 <= t64) {
          // b36 @0x10000230
          // b41 @0x10000280
          if ((t62 & 0x3) == 0x3) {
            // b47 @0x100002e0
            // b54 @0x10000350
            t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t76 = (*(uint32_t*)((uint32_t*)((t75 + t59))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t76;
            // b63 @0x100003e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t62 + 0x1;
            // b72 @0x10000470
            (*(uint8_t*)((uint8_t*)((t62 + t59)))) = (uint8_t)(t76);
            // b83 @0x10000520
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t64 - 0x1;
            // b95 @0x100005e0
            // b106 @0x10000690
            // b118 @0x10000750
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t75 + 0x10;
            goto L_0x10000820;
          }
          // b46 @0x100002d0
          // b53 @0x10000340
          if ((t62 & 0x3) != 0x2) {
            // b61 @0x100003c0
            // b70 @0x10000450
            if ((t62 & 0x3) == 0x1) {
              // b80 @0x100004f0
              // b93 @0x100005c0
              t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t93 = (*(uint32_t*)((uint32_t*)((t92 + t59))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t93;
              // b104 @0x10000670
              t98 = (*(uint8_t*)((uint8_t*)((t92 + 0x1))));
              // b116 @0x10000730
              t101 = (*(uint8_t*)((uint8_t*)((t92 + 0x2))));
              // b129 @0x10000800
              (*(uint8_t*)((uint8_t*)((t62 + t59)))) = (uint8_t)(t93);
              // b139 @0x100008a0
              (*(uint8_t*)((uint8_t*)((t62 + 0x1)))) = t98;
              // b151 @0x10000960
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t62 + 0x3;
              // b162 @0x10000a10
              (*(uint8_t*)((uint8_t*)((t62 + 0x2)))) = t101;
              // b172 @0x10000ab0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t64 - 0x3;
              // b182 @0x10000b50
              // b192 @0x10000bf0
              // b199 @0x10000c60
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t92 + 0x10;
              goto L_0x10000cd0;
            }
            // b81 @0x10000500
            goto L_0x10000290;
          }
          // b62 @0x100003d0
          // b71 @0x10000460
          t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t85 = (*(uint32_t*)((uint32_t*)((t84 + t59))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t85;
          // b82 @0x10000510
          t88 = (*(uint8_t*)((uint8_t*)((t84 + 0x1))));
          // b94 @0x100005d0
          (*(uint8_t*)((uint8_t*)((t62 + t59)))) = (uint8_t)(t85);
          // b105 @0x10000680
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t62 + 0x2;
          // b117 @0x10000740
          (*(uint8_t*)((uint8_t*)((t62 + 0x1)))) = t88;
          // b130 @0x10000810
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t64 - 0x2;
          // b140 @0x100008b0
          // b152 @0x10000970
          // b163 @0x10000a20
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t84 + 0x10;
          goto L_0x10000ac0;
        }
        // b37 @0x10000240
L_0x10000290:
        // b42 @0x10000290
        t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        goto L_0x100002f0;
      }
      // b20 @0x10000130
      // b22 @0x10000150
      t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b24 @0x10000170
      if ((t61 & 0x3) != 0x0) {
        // b26 @0x10000190
        // b30 @0x100001d0
        goto L_0x10000200;
      }
      // b27 @0x100001a0
      t3 = 0xf;
      goto L_0x10000160;
    }
    goto L_0x100000b0;
L_0x10000020:
    // b3 @0x10000020
    t0 = 0x19;
    t1 = 0x18;
    t2 = 0x181aa8;
L_0x10000040:
    // b5 @0x10000040
    t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5060;
    // b8 @0x10000070
    _cse19 = __entry_x25 + 0xf0;
    t26 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24 | t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
    _cse20 = __entry_x25 + 0xd8;
    t27 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27;
    _cse22 = __entry_x25 + 0xe8;
    t28 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t28;
    _cse24 = __entry_x25 + 0xf8;
    t29 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t29;
    t30 = (*(uint64_t*)((uint64_t*)((t26 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t26)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t30;
    t31 = (*(uint64_t*)((uint64_t*)((t26 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t31;
    t32 = (*(uint64_t*)((uint64_t*)((t26 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t32;
    t33 = (*(uint64_t*)((uint64_t*)((t26 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t33;
    t34 = (*(uint64_t*)((uint64_t*)((t26 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)((t26 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t26 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t26 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t26 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t26 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t26 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t37;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t26;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t38 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, /*undef*/0x0, t1, t25, t2);
    _cse25 = t29 + 0x10;
    t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %182 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%180)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000200:
      // b33 @0x10000200
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t66 = (*(uint8_t*)((uint8_t*)((t65 + t59))));
      // b38 @0x10000250
      t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t59 | t67;
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t65 + 0x1;
      // b49 @0x10000300
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t72 + t59)))) = t66;
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72 + 0x1;
      // b66 @0x10000410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t67 - 0x1;
      // b75 @0x100004a0
      if ((t59 | t67) != 0x1) {
        // b87 @0x10000560
        // b99 @0x10000620
        // b110 @0x100006d0
        if (((t65 + 0x1) & 0x3) == 0x0) {
          // b123 @0x100007a0
          t3 = 0xe0;
          goto L_0x10000160;
        } else {
          // b124 @0x100007b0
          continue;
        }
      } else {
        // b88 @0x10000570
        t3 = 0xe0;
        goto L_0x10000160;
      }
    }
    while (true) {
L_0x10000820:
      // b131 @0x10000820
      t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t107 = (*(uint32_t*)((uint32_t*)((t106 - 0xc))));
      // b141 @0x100008c0
      t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b153 @0x10000980
      t116 = (*(uint32_t*)((uint32_t*)((t106 - 0x8))));
      // b164 @0x10000a30
      // b174 @0x10000ad0
      t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t141 + t59)))) = (uint32_t)((((uint64_t)((t107 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t112) >> 0x8)) & 0xffffffff)));
      // b184 @0x10000b70
      // b194 @0x10000c10
      t151 = (*(uint32_t*)((uint32_t*)((t106 - 0x4))));
      // b201 @0x10000c80
      // b208 @0x10000cf0
      (*(uint32_t*)((uint32_t*)((t141 + 0x4)))) = (uint32_t)((((uint64_t)((t116 << 0x18)) & 0xffffffff) | ((uint64_t)((t107 >> 0x8)) & 0xffffffff)));
      // b215 @0x10000d60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t151 << 0x18)) & 0xffffffff;
      // b222 @0x10000dd0
      t163 = (*(uint32_t*)((uint32_t*)((t106 + t59))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t163;
      // b228 @0x10000e30
      // b233 @0x10000e80
      (*(uint32_t*)((uint32_t*)((t141 + 0x8)))) = (uint32_t)((((uint64_t)((t151 << 0x18)) & 0xffffffff) | ((uint64_t)((t116 >> 0x8)) & 0xffffffff)));
      // b238 @0x10000ed0
      _cse26 = (uint64_t)((t163 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse26;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse26 | ((uint64_t)((t151 >> 0x8)) & 0xffffffff);
      // b243 @0x10000f20
      (*(uint32_t*)((uint32_t*)((t141 + 0xc)))) = (uint32_t)((((uint64_t)((t163 << 0x18)) & 0xffffffff) | ((uint64_t)((t151 >> 0x8)) & 0xffffffff)));
      // b248 @0x10000f70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t141 + 0x10;
      // b252 @0x10000fb0
      _cse27 = __entry_x25 + 0xe8;
      t170 = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t170 - 0x10;
      // b256 @0x10000ff0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t106 + 0x10;
      // b260 @0x10001030
      if ((t170 - 0x10) <= 0x12) {
        // b264 @0x10001070
        // b269 @0x100010c0
        // b273 @0x10001100
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t64 - ((t64 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b277 @0x10001140
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t106 + 0x1;
        // b282 @0x10001190
L_0x100011d0:
        // b286 @0x100011d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t3 = 0x17d424;
        goto L_0x10000290;
      } else {
        // b265 @0x10001080
        continue;
      }
    }
    while (true) {
L_0x10000ac0:
      // b173 @0x10000ac0
      t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t140 = (*(uint32_t*)((uint32_t*)((t139 - 0xc))));
      // b183 @0x10000b60
      t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b193 @0x10000c00
      t150 = (*(uint32_t*)((uint32_t*)((t139 - 0x8))));
      // b200 @0x10000c70
      // b207 @0x10000ce0
      t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t156 + t59)))) = (uint32_t)((((uint64_t)((t140 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t146) >> 0x10)) & 0xffffffff)));
      // b214 @0x10000d50
      // b221 @0x10000dc0
      t162 = (*(uint32_t*)((uint32_t*)((t139 - 0x4))));
      // b227 @0x10000e20
      // b232 @0x10000e70
      (*(uint32_t*)((uint32_t*)((t156 + 0x4)))) = (uint32_t)((((uint64_t)((t150 << 0x10)) & 0xffffffff) | ((uint64_t)((t140 >> 0x10)) & 0xffffffff)));
      // b237 @0x10000ec0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t162 << 0x10)) & 0xffffffff;
      // b242 @0x10000f10
      t168 = (*(uint32_t*)((uint32_t*)((t139 + t59))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t168;
      // b247 @0x10000f60
      // b251 @0x10000fa0
      (*(uint32_t*)((uint32_t*)((t156 + 0x8)))) = (uint32_t)((((uint64_t)((t162 << 0x10)) & 0xffffffff) | ((uint64_t)((t150 >> 0x10)) & 0xffffffff)));
      // b255 @0x10000fe0
      _cse28 = (uint64_t)((t168 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse28;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse28 | ((uint64_t)((t162 >> 0x10)) & 0xffffffff);
      // b259 @0x10001020
      (*(uint32_t*)((uint32_t*)((t156 + 0xc)))) = (uint32_t)((((uint64_t)((t168 << 0x10)) & 0xffffffff) | ((uint64_t)((t162 >> 0x10)) & 0xffffffff)));
      // b263 @0x10001060
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t156 + 0x10;
      // b268 @0x100010b0
      _cse29 = __entry_x25 + 0xe8;
      t174 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t174 - 0x10;
      // b272 @0x100010f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t139 + 0x10;
      // b276 @0x10001130
      if ((t174 - 0x10) <= 0x11) {
        // b280 @0x10001170
        // b285 @0x100011c0
        // b289 @0x10001200
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t64 - ((t64 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b292 @0x10001230
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t139 + 0x2;
        goto L_0x100011d0;
      } else {
        // b281 @0x10001180
        continue;
      }
    }
    while (true) {
L_0x10000cd0:
      // b206 @0x10000cd0
      t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t155 = (*(uint32_t*)((uint32_t*)((t154 - 0xc))));
      // b213 @0x10000d40
      t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b220 @0x10000db0
      t161 = (*(uint32_t*)((uint32_t*)((t154 - 0x8))));
      // b226 @0x10000e10
      // b231 @0x10000e60
      t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t165 + t59)))) = (uint32_t)((((uint64_t)((t155 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t158) >> 0x18)) & 0xffffffff)));
      // b236 @0x10000eb0
      // b241 @0x10000f00
      t167 = (*(uint32_t*)((uint32_t*)((t154 - 0x4))));
      // b246 @0x10000f50
      // b250 @0x10000f90
      (*(uint32_t*)((uint32_t*)((t165 + 0x4)))) = (uint32_t)((((uint64_t)((t161 << 0x8)) & 0xffffffff) | ((uint64_t)((t155 >> 0x18)) & 0xffffffff)));
      // b254 @0x10000fd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t167 << 0x8)) & 0xffffffff;
      // b258 @0x10001010
      t172 = (*(uint32_t*)((uint32_t*)((t154 + t59))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t172;
      // b262 @0x10001050
      // b267 @0x100010a0
      (*(uint32_t*)((uint32_t*)((t165 + 0x8)))) = (uint32_t)((((uint64_t)((t167 << 0x8)) & 0xffffffff) | ((uint64_t)((t161 >> 0x18)) & 0xffffffff)));
      // b271 @0x100010e0
      _cse30 = (uint64_t)((t172 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse30;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse30 | ((uint64_t)((t167 >> 0x18)) & 0xffffffff);
      // b275 @0x10001120
      (*(uint32_t*)((uint32_t*)((t165 + 0xc)))) = (uint32_t)((((uint64_t)((t172 << 0x8)) & 0xffffffff) | ((uint64_t)((t167 >> 0x18)) & 0xffffffff)));
      // b279 @0x10001160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t165 + 0x10;
      // b284 @0x100011b0
      _cse31 = __entry_x25 + 0xe8;
      t176 = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t176 - 0x10;
      // b288 @0x100011f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t154 + 0x10;
      // b291 @0x10001220
      if ((t176 - 0x10) <= 0x10) {
        // b293 @0x10001240
        // b295 @0x10001260
        // b296 @0x10001270
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t64 - ((t64 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b297 @0x10001280
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t154 + 0x3;
        // b298 @0x10001290
        goto L_0x100011d0;
      } else {
        // b294 @0x10001250
        continue;
      }
    }
L_0x100002f0:
    // b48 @0x100002f0
    if ((t69 & 0x10) != 0x0) {
      // b55 @0x10000360
      // b64 @0x100003f0
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t81 = (*(uint8_t*)((uint8_t*)((t80 + t59))));
      // b73 @0x10000480
      t86 = (*(uint8_t*)((uint8_t*)((t80 + 0x1))));
      // b84 @0x10000530
      t89 = (*(uint8_t*)((uint8_t*)((t80 + 0x2))));
      // b96 @0x100005f0
      t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t94 + t59)))) = t81;
      // b107 @0x100006a0
      (*(uint8_t*)((uint8_t*)((t94 + 0x1)))) = t86;
      // b119 @0x10000760
      t102 = (*(uint8_t*)((uint8_t*)((t80 + 0x3))));
      // b132 @0x10000830
      (*(uint8_t*)((uint8_t*)((t94 + 0x2)))) = t89;
      // b142 @0x100008d0
      t113 = (*(uint8_t*)((uint8_t*)((t80 + 0x4))));
      // b154 @0x10000990
      t117 = (*(uint8_t*)((uint8_t*)((t80 + 0x5))));
      // b165 @0x10000a40
      (*(uint8_t*)((uint8_t*)((t94 + 0x3)))) = t102;
      // b175 @0x10000ae0
      t142 = (*(uint8_t*)((uint8_t*)((t80 + 0x6))));
      // b185 @0x10000b80
      (*(uint8_t*)((uint8_t*)((t94 + 0x4)))) = t113;
      (*(uint8_t*)((uint8_t*)((t94 + 0x5)))) = t117;
      // b195 @0x10000c20
      t152 = (*(uint8_t*)((uint8_t*)((t80 + 0x7))));
      // b202 @0x10000c90
      (*(uint8_t*)((uint8_t*)((t94 + 0x6)))) = t142;
      // b209 @0x10000d00
      t157 = (*(uint8_t*)((uint8_t*)((t80 + 0x8))));
      // b216 @0x10000d70
      t159 = (*(uint8_t*)((uint8_t*)((t80 + 0x9))));
      // b223 @0x10000de0
      (*(uint8_t*)((uint8_t*)((t94 + 0x7)))) = t152;
      // b229 @0x10000e40
      t164 = (*(uint8_t*)((uint8_t*)((t80 + 0xa))));
      // b234 @0x10000e90
      (*(uint8_t*)((uint8_t*)((t94 + 0x8)))) = t157;
      (*(uint8_t*)((uint8_t*)((t94 + 0x9)))) = t159;
      // b239 @0x10000ee0
      t166 = (*(uint8_t*)((uint8_t*)((t80 + 0xb))));
      // b244 @0x10000f30
      (*(uint8_t*)((uint8_t*)((t94 + 0xa)))) = t164;
      // b249 @0x10000f80
      t169 = (*(uint8_t*)((uint8_t*)((t80 + 0xc))));
      // b253 @0x10000fc0
      t171 = (*(uint8_t*)((uint8_t*)((t80 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t171;
      // b257 @0x10001000
      (*(uint8_t*)((uint8_t*)((t94 + 0xb)))) = t166;
      // b261 @0x10001040
      t173 = (*(uint8_t*)((uint8_t*)((t80 + 0xe))));
      // b266 @0x10001090
      (*(uint8_t*)((uint8_t*)((t94 + 0xc)))) = t169;
      (*(uint8_t*)((uint8_t*)((t94 + 0xd)))) = t171;
      // b270 @0x100010d0
      t175 = (*(uint8_t*)((uint8_t*)((t80 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t175;
      // b274 @0x10001110
      (*(uint8_t*)((uint8_t*)((t94 + 0xe)))) = t173;
      // b278 @0x10001150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80 + 0x10;
      // b283 @0x100011a0
      // b287 @0x100011e0
      (*(uint8_t*)((uint8_t*)((t94 + 0xf)))) = t175;
      // b290 @0x10001210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | (t94 + 0x10);
      t3 = t175;
    } else {
      // b56 @0x10000370
    }
    // b65 @0x10000400
    // b74 @0x10000490
    if ((t69 & 0x8) != 0x0) {
      // b85 @0x10000540
      // b97 @0x10000600
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t96 = (*(uint8_t*)((uint8_t*)((t95 + t59))));
      // b108 @0x100006b0
      t99 = (*(uint8_t*)((uint8_t*)((t95 + 0x1))));
      // b120 @0x10000770
      t103 = (*(uint8_t*)((uint8_t*)((t95 + 0x2))));
      // b133 @0x10000840
      t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t108 + t59)))) = t96;
      // b143 @0x100008e0
      (*(uint8_t*)((uint8_t*)((t108 + 0x1)))) = t99;
      // b155 @0x100009a0
      t118 = (*(uint8_t*)((uint8_t*)((t95 + 0x3))));
      // b166 @0x10000a50
      (*(uint8_t*)((uint8_t*)((t108 + 0x2)))) = t103;
      // b176 @0x10000af0
      t143 = (*(uint8_t*)((uint8_t*)((t95 + 0x4))));
      // b186 @0x10000b90
      t147 = (*(uint8_t*)((uint8_t*)((t95 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t147;
      // b196 @0x10000c30
      (*(uint8_t*)((uint8_t*)((t108 + 0x3)))) = t118;
      // b203 @0x10000ca0
      t153 = (*(uint8_t*)((uint8_t*)((t95 + 0x6))));
      // b210 @0x10000d10
      (*(uint8_t*)((uint8_t*)((t108 + 0x4)))) = t143;
      (*(uint8_t*)((uint8_t*)((t108 + 0x5)))) = t147;
      // b217 @0x10000d80
      t160 = (*(uint8_t*)((uint8_t*)((t95 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t160;
      // b224 @0x10000df0
      (*(uint8_t*)((uint8_t*)((t108 + 0x6)))) = t153;
      // b230 @0x10000e50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t95 + 0x8;
      // b235 @0x10000ea0
      // b240 @0x10000ef0
      (*(uint8_t*)((uint8_t*)((t108 + 0x7)))) = t160;
      // b245 @0x10000f40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | (t108 + 0x8);
      t3 = t160;
    } else {
      // b86 @0x10000550
    }
    // b98 @0x10000610
    // b109 @0x100006c0
    if ((t69 & 0x4) != 0x0) {
      // b121 @0x10000780
      // b134 @0x10000850
      t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t110 = (*(uint8_t*)((uint8_t*)((t109 + t59))));
      // b144 @0x100008f0
      t114 = (*(uint8_t*)((uint8_t*)((t109 + 0x1))));
      // b156 @0x100009b0
      t119 = (*(uint8_t*)((uint8_t*)((t109 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t119;
      // b167 @0x10000a60
      t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t135 + t59)))) = t110;
      // b177 @0x10000b00
      (*(uint8_t*)((uint8_t*)((t135 + 0x1)))) = t114;
      // b187 @0x10000ba0
      t148 = (*(uint8_t*)((uint8_t*)((t109 + 0x3))));
      // b197 @0x10000c40
      (*(uint8_t*)((uint8_t*)((t135 + 0x2)))) = t119;
      // b204 @0x10000cb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t109 + 0x4;
      // b211 @0x10000d20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t135 + 0x4;
      // b218 @0x10000d90
      (*(uint8_t*)((uint8_t*)((t135 + 0x3)))) = t148;
      // b225 @0x10000e00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | (t135 + 0x4);
      t3 = t148;
    } else {
      // b122 @0x10000790
    }
    // b135 @0x10000860
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t69 & 0x2;
    // b145 @0x10000900
    if ((t69 & 0x2) != 0x0) {
      // b157 @0x100009c0
      // b168 @0x10000a70
      t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t137 = (*(uint8_t*)((uint8_t*)((t136 + t59))));
      // b178 @0x10000b10
      t144 = (*(uint8_t*)((uint8_t*)((t136 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t144;
      // b188 @0x10000bb0
      t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t149 + t59)))) = t137;
      // b198 @0x10000c50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t136 + 0x2;
      // b205 @0x10000cc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t149 + 0x2;
      // b212 @0x10000d30
      (*(uint8_t*)((uint8_t*)((t149 + 0x1)))) = t144;
      // b219 @0x10000da0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | (t149 + 0x2);
      t3 = t144;
    } else {
      // b158 @0x100009d0
    }
    // b169 @0x10000a80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t69 & 0x1;
    // b179 @0x10000b20
    if ((t69 & 0x1) != 0x0) {
      // b189 @0x10000bc0
      t8 = 0x1e5;
L_0x10000aa0:
      // b171 @0x10000aa0
      _cse32 = __entry_x25 + 0xc8;
      t138 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse32))) + t59))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t138;
      // b181 @0x10000b40
      t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t145 + t59)))) = t138;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
      t3 = 0xc8;
      t4 = t145;
      t5 = 0x19;
      t6 = 0x273;
      t7 = 0x1b;
      goto L_0x10000a00;
    }
    // b190 @0x10000bd0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
    t4 = 0x4;
    t5 = 0x1a;
    t6 = 0x1a;
    t7 = 0x1;
    t8 = 0x292;
L_0x10000a00:
    // b161 @0x10000a00
    _cse33 = __entry_x25 + 0xf0;
    t120 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xc8;
    t121 = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t121;
    _cse35 = __entry_x25 + 0xd8;
    t122 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t122;
    _cse37 = __entry_x25 + 0xe8;
    t123 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t123;
    _cse39 = __entry_x25 + 0xf8;
    t124 = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t124;
    t125 = (*(uint64_t*)((uint64_t*)((t120 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t120)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t125;
    t126 = (*(uint64_t*)((uint64_t*)((t120 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t126;
    t127 = (*(uint64_t*)((uint64_t*)((t120 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t127;
    t128 = (*(uint64_t*)((uint64_t*)((t120 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t128;
    t129 = (*(uint64_t*)((uint64_t*)((t120 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t129;
    t130 = (*(uint64_t*)((uint64_t*)((t120 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t120 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t130;
    t131 = (*(uint64_t*)((uint64_t*)((t120 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t120 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t131;
    t132 = (*(uint64_t*)((uint64_t*)((t120 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t120 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t132;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t120;
    t133 = sub_16e25c(__entry_x27, t3, 0x0, t4, t5, t6, t7, t8);
    _cse40 = t124 + 0x10;
    t134 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1248 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1246)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x100002b0:
      // b44 @0x100002b0
      t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t71 = (*(uint32_t*)((uint32_t*)((t70 + t59))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t71;
      // b50 @0x10000310
      t73 = (*(uint32_t*)((uint32_t*)((t70 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t73;
      t74 = (*(uint32_t*)((uint32_t*)((t70 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t74;
      // b58 @0x10000390
      t77 = (*(uint32_t*)((uint32_t*)((t70 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t77;
      // b67 @0x10000420
      t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t82 + t59)))) = t71;
      // b76 @0x100004b0
      (*(uint32_t*)((uint32_t*)((t82 + 0x4)))) = t73;
      (*(uint32_t*)((uint32_t*)((t82 + 0x8)))) = t74;
      // b89 @0x10000580
      (*(uint32_t*)((uint32_t*)((t82 + 0xc)))) = t77;
      // b100 @0x10000630
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t70 + 0x10;
      // b111 @0x100006e0
      _cse41 = __entry_x25 + 0xd0;
      t100 = (*(uint64_t*)((uint64_t*)(_cse41)));
      (*(uint64_t*)((uint64_t*)(_cse41))) = t100 - 0x10;
      // b125 @0x100007c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t82 + 0x10;
      // b136 @0x10000870
      if ((t100 - 0x10) <= 0xf) {
        // b146 @0x10000910
        t3 = 0x17d424;
        goto L_0x10000270;
      } else {
        // b147 @0x10000920
        continue;
      }
    }
L_0x100002c0:
    // b45 @0x100002c0
    if ((t68 & 0x8) != 0x0) {
      // b51 @0x10000320
      // b59 @0x100003a0
      t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t79 = (*(uint32_t*)((uint32_t*)((t78 + t59))));
      // b68 @0x10000430
      t83 = (*(uint32_t*)((uint32_t*)((t78 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t83;
      // b77 @0x100004c0
      t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t87 + t59)))) = t79;
      // b90 @0x10000590
      (*(uint32_t*)((uint32_t*)((t87 + 0x4)))) = t83;
      // b101 @0x10000640
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t87 + 0x8;
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78 + 0x8;
      t3 = 0x17d424;
    } else {
      // b52 @0x10000330
    }
    // b60 @0x100003b0
    // b69 @0x10000440
    if ((t68 & 0x4) != 0x0) {
      // b78 @0x100004d0
      // b91 @0x100005a0
      t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t91 = (*(uint32_t*)((uint32_t*)((t90 + t59))));
      // b102 @0x10000650
      t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t97 + t59)))) = t91;
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t97 + 0x4;
      // b126 @0x100007d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t90 + 0x4;
      t3 = t91;
    } else {
      // b79 @0x100004e0
    }
    // b92 @0x100005b0
    // b103 @0x10000660
    if ((t68 & 0x2) != 0x0) {
      // b114 @0x10000710
      // b127 @0x100007e0
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t105 = (*(uint8_t*)((uint8_t*)((t104 + t59))));
      // b137 @0x10000880
      t111 = (*(uint8_t*)((uint8_t*)((t104 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t111;
      // b148 @0x10000930
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t115 + t59)))) = t105;
      // b159 @0x100009e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104 + 0x2;
      // b170 @0x10000a90
      // b180 @0x10000b30
      (*(uint8_t*)((uint8_t*)((t115 + 0x1)))) = t111;
      // b191 @0x10000be0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | (t115 + 0x2);
      t3 = t111;
    } else {
      // b115 @0x10000720
    }
    // b128 @0x100007f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t68 & 0x1;
    // b138 @0x10000890
    if ((t68 & 0x1) != 0x0) {
      // b149 @0x10000940
      // b160 @0x100009f0
      t8 = 0xe;
      goto L_0x10000aa0;
    } else {
      // b150 @0x10000950
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
      t4 = 0xd6;
      t5 = 0x1c;
      t6 = 0x1a;
      t7 = 0x1;
      t8 = 0x292;
      goto L_0x10000a00;
    }
  }
  // b7 @0x10000060
  t0 = 0x17;
  t1 = 0x19;
  t2 = 0x292;
  goto L_0x10000040;
}
