#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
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
  uint64_t t144, t145, t146, t147, t148, t149, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse27, _cse26, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse33, _cse32, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse42;
  uint64_t _cse41, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xc0;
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
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((int32_t)((uint32_t)(t22)) <= 0x1) {
    // b2 @0x10000010
    // b4 @0x10000030
    if ((uint32_t)(t22) == 0x0) {
      // b7 @0x10000060
      // b11 @0x100000a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016f00;
      // b16 @0x100000f0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x18, 0x0, 0x10, /*undef*/0x0, 0x18cf34);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t23;
      // b22 @0x10000150
      t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t27 - 0x5;
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
      // b33 @0x10000200
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) != 0x0) {
        // b38 @0x10000250
        // b44 @0x100002b0
        t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t63 = (*(uint64_t*)((uint64_t*)((t61 + t62))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63;
        // b51 @0x10000320
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t62 | t23;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62 | t61;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t62 | (t27 - 0x5);
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t62 | 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016f90;
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016f90;
        t70 = sub_1618dc(__entry_x28, __entry_x27, t63 + t62, t63, 0x0, t62, 0x1, 0x1b);
        if (t70 == 0x0) {
          // b73 @0x10000480
          _cse9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse9)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse9;
          __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %708 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%706)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b74 @0x10000490
        t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t70)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t70;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %716 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%714)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b37 @0x10000240
      // b43 @0x100002a0
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x18))));
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t60 + 0x18;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170e0;
      // b57 @0x10000380
      t67 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, t60, 0x18, t60 + 0x18, 0x18, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t67;
      // b64 @0x100003f0
      goto L_0x10000470;
    }
    // b6 @0x10000050
    // b10 @0x10000090
    if ((uint32_t)(t22) == 0x1) {
      // b15 @0x100000e0
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x8;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620171d0;
      goto L_0x100001f0;
    }
    // b14 @0x100000d0
    // b20 @0x10000130
    t0 = 0x1;
    t1 = 0x3e;
    goto L_0x10000190;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((uint32_t)(t22) != 0x2) {
    // b8 @0x10000070
    // b12 @0x100000b0
    if ((uint32_t)(t22) == 0x5) {
      // b18 @0x10000110
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x4;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620171d0;
L_0x100001f0:
      // b32 @0x100001f0
      t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      _cse10 = t44 | t45;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
      t46 = sub_16e220(__entry_x27, 0x0, _cse10, t44, _cse10, 0x0, 0xa, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620171d0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015ff0;
      // b36 @0x10000230
      _cse11 = __entry_x25 + 0x70;
      t47 = (*(uint64_t*)((uint64_t*)(_cse11)));
      (*(uint64_t*)((uint64_t*)(_cse11))) = t47 - 0xc0;
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x8)))) = t48;
      t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x18)))) = t49;
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x28)))) = t50;
      t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x38)))) = t51;
      _cse12 = __entry_x25 + 0xc8;
      t52 = (*(uint64_t*)((uint64_t*)(_cse12)));
      _cse13 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t47 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((t47 + 0x48)))) = t52;
      _cse14 = __entry_x25 + 0xd8;
      t53 = (*(uint64_t*)((uint64_t*)(_cse14)));
      _cse15 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t47 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((t47 + 0x58)))) = t53;
      _cse16 = __entry_x25 + 0xe8;
      t54 = (*(uint64_t*)((uint64_t*)(_cse16)));
      _cse17 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t47 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)((t47 + 0x68)))) = t54;
      _cse18 = __entry_x25 + 0xf8;
      t55 = (*(uint64_t*)((uint64_t*)(_cse18)));
      _cse19 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t47 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)((t47 + 0x78)))) = t55;
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t56;
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t57;
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = t58;
      (*(uint64_t*)((uint64_t*)(_cse19))) = t47;
      (*(uint64_t*)((uint64_t*)(_cse18))) = 0x620171d0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t59 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
      // b49 @0x10000300
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
        // b55 @0x10000360
        // b62 @0x100003d0
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
          // b69 @0x10000440
          // b79 @0x100004e0
          t104 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t104;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016060;
          // b86 @0x10000550
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t109 = sub_16e2dc(__entry_x26, __entry_x27, 0x595c, /*undef*/0x0, /*undef*/0x0, t104, /*undef*/0x0, 0x2a0);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t109;
          // b90 @0x10000590
          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != t109) {
            // b95 @0x100005e0
            // b100 @0x10000630
            t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            t114 = (*(uint64_t*)((uint64_t*)((t113 + 0x10))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t114;
            t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            if (0x11 <= t115) {
              // b104 @0x10000670
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620160d0;
              // b108 @0x100006b0
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t132 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, t113 | 0x10, /*undef*/0x0, t114, 0x17a1f4);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t132;
              // b112 @0x100006f0
              t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t134 - 0x10;
              // b118 @0x10000750
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x10;
              // b123 @0x100007a0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x9;
              // b126 @0x100007d0
              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) > 0xf) {
                // b130 @0x10000810
                // b132 @0x10000830
                t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                t141 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t142 = (*(uint64_t*)((uint64_t*)((t140 + t141))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t142;
                // b134 @0x10000850
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t141 | t132;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t141 | t140;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t141 | (t134 - 0x10);
                // b136 @0x10000870
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t141 | 0x10;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016240;
                // b139 @0x100008a0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016240;
                t147 = sub_1618dc(__entry_x28, __entry_x27, t142 + t141, t142, 0x0, t141, 0x10, 0x1d);
                if (t147 == 0x0) {
                  // b140 @0x100008b0
                  _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                  t148 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
                  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1342 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1340)), const:i64(0x3)), const:i64(0x63000000))");
                }
                // b141 @0x100008c0
                t149 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t147)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t147;
                __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1350 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1348)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000800:
                // b129 @0x10000800
                t5 = 0x296;
                t8 = 0x10;
                t7 = 0x0; /* t7: never set up on this edge */
                goto L_0x10000640;
              }
              goto L_0x10000800;
            }
            // b105 @0x10000680
            // b109 @0x100006c0
            if (t114 >= t115) {
              // b114 @0x10000710
              // b120 @0x10000770
              t137 = (*(uint64_t*)((uint64_t*)((t113 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016420;
              // b124 @0x100007b0
              t138 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, t113 | 0x10, 0xe, t137, 0x1d, 0x17ebec);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t138;
              // b127 @0x100007e0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x10;
              // b131 @0x10000820
              t139 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t139 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              // b133 @0x10000840
              t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t139 | t143;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016470;
              // b135 @0x10000860
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016470;
              _cse21 = __entry_x25 + 0xc8;
              t144 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse21))) + t139, (*(uint64_t*)((uint64_t*)(_cse21))), 0x0, t139, t143);
              if (t144 == 0x0) {
                // b137 @0x10000880
                _cse22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                t145 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
                __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1312 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1310)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b138 @0x10000890
              t146 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t144)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t144;
              __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1320 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1318)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000700:
              // b113 @0x10000700
              // b119 @0x10000760
              t5 = 0x0; /* t5: never set up on this edge */
              t8 = 0x3;
              t7 = 0x17ebec;
              goto L_0x10000640;
            }
            goto L_0x10000700;
          }
          // b96 @0x100005f0
          t5 = 0x17f670;
          t6 = 0x1d;
          t7 = 0x0; /* t7: never set up on this edge */
          goto L_0x100004f0;
        }
        // b70 @0x10000450
        t5 = 0x10;
        t6 = 0x0; /* t6: never set up on this edge */
        t7 = 0x2a0;
L_0x100004f0:
        // b80 @0x100004f0
        t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t106 = (*(uint64_t*)((uint64_t*)((t105 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t106;
        // b87 @0x10000560
        if (t106 >= (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) {
          // b92 @0x100005b0
          // b98 @0x10000610
          t112 = (*(uint64_t*)((uint64_t*)((t105 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t112;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016180;
          // b102 @0x10000650
          t116 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x18, 0x3, t112, t6, t7);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t116;
          // b107 @0x100006a0
          t131 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t131 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t131 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t131 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620161c0;
          // b111 @0x100006e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620161c0;
          _cse23 = __entry_x25 + 0xd8;
          t133 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse23))) + t131, (*(uint64_t*)((uint64_t*)(_cse23))), 0x0, t131, 0x0, 0x18);
          if (t133 == 0x0) {
            // b116 @0x10000730
            _cse24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t135 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1141 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1139)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b117 @0x10000740
          t136 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t133)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t133;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1149 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1147)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005a0:
          // b91 @0x100005a0
          // b97 @0x10000600
          t8 = 0x22;
L_0x10000640:
          // b101 @0x10000640
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016390;
          // b106 @0x10000690
          t130 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, 0x18, t5, 0x18, t8, t7);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t130;
          // b110 @0x100006d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
          goto L_0x10000720;
        }
        goto L_0x100005a0;
      }
      // b56 @0x10000370
      t3 = 0x1a;
      t4 = 0x180ec0;
      goto L_0x100003e0;
    }
    // b17 @0x10000100
    // b23 @0x10000160
    t0 = 0x5;
    t1 = 0x36;
L_0x10000190:
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017220;
    // b31 @0x100001e0
    t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x43b55, 0x18, t0, 0x18, t1, 0x18cf34);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t43;
    // b35 @0x10000220
    goto L_0x10000280;
L_0x10000410:
    // b66 @0x10000410
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t65;
    }
    // b75 @0x100004a0
    // b83 @0x10000520
    // b89 @0x10000580
    t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = t110;
    // b94 @0x100005d0
    t111 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016db0;
    // b103 @0x10000660
    _cse25 = __entry_x25 + 0xf0;
    t117 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse27 = (uint32_t)(t111);
    _cse26 = _cse27 & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse26;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t110;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t65;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    _cse28 = __entry_x25 + 0xe8;
    t118 = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t111;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t118;
    _cse29 = __entry_x25 + 0xf8;
    t119 = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t119;
    t120 = (*(uint64_t*)((uint64_t*)((t117 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t117)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t120;
    t121 = (*(uint64_t*)((uint64_t*)((t117 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t121;
    t122 = (*(uint64_t*)((uint64_t*)((t117 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t122;
    t123 = (*(uint64_t*)((uint64_t*)((t117 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t123;
    t124 = (*(uint64_t*)((uint64_t*)((t117 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t124;
    t125 = (*(uint64_t*)((uint64_t*)((t117 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125;
    t126 = (*(uint64_t*)((uint64_t*)((t117 + 0x68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t126;
    t127 = (*(uint64_t*)((uint64_t*)((t117 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t117 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t127;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t117;
    t128 = sub_16e25c(__entry_x27, _cse26, 0x249, 0x1c, 0x0, 0x264, 0x187594, 0x56);
    _cse30 = t119 + 0x10;
    t129 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1047 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1045)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000470:
    // b72 @0x10000470
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t67;
    }
    // b81 @0x10000500
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b93 @0x100005c0
    t2 = 0x0;
L_0x100003c0:
    // b61 @0x100003c0
    t68 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620172a0;
    // b78 @0x100004d0
    _cse31 = __entry_x25 + 0xf0;
    t91 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse33 = (uint32_t)(t68);
    _cse32 = _cse33 & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse32;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t68;
    _cse34 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    _cse35 = __entry_x25 + 0xe8;
    t92 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t92;
    _cse37 = __entry_x25 + 0xf8;
    t93 = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((t91 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t91)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((t91 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((t91 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((t91 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t97;
    t98 = (*(uint64_t*)((uint64_t*)((t91 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((t91 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t91 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t99;
    t100 = (*(uint64_t*)((uint64_t*)((t91 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t91 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t100;
    t101 = (*(uint64_t*)((uint64_t*)((t91 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t91 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t101;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t91;
    t102 = sub_16e25c(__entry_x27, _cse32, 0x249, 0x19, 0x0, 0x0, 0x187594, t2);
    _cse38 = t93 + 0x10;
    t103 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %818 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%816)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000720:
    // b115 @0x10000720
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b122 @0x10000790
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t130;
    }
    // b121 @0x10000780
    // b125 @0x100007c0
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b128 @0x100007f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t3 = 0x264;
    t4 = 0x15;
L_0x100003e0:
    // b63 @0x100003e0
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016550;
    // b71 @0x10000460
    _cse39 = __entry_x25 + 0xf0;
    t73 = (*(uint64_t*)((uint64_t*)(_cse39)));
    _cse40 = __entry_x25 + 0xc8;
    t74 = (*(uint64_t*)((uint64_t*)(_cse40)));
    _cse42 = (uint32_t)(t69);
    _cse41 = _cse42 & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse41;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74;
    _cse43 = __entry_x25 + 0xd8;
    t75 = (*(uint64_t*)((uint64_t*)(_cse43)));
    _cse44 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t75;
    _cse45 = __entry_x25 + 0xe8;
    t76 = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t69;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t76;
    _cse46 = __entry_x25 + 0xf8;
    t77 = (*(uint64_t*)((uint64_t*)(_cse46)));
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
    (*(uint64_t*)((uint64_t*)(_cse40))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t85;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
    t86 = sub_16e25c(__entry_x27, _cse41, 0x249, 0x1c, 0x0, t3, 0x187594, t4);
    _cse47 = t77 + 0x10;
    t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %694 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%692)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000280:
    // b41 @0x10000280
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t43;
    }
    // b47 @0x100002e0
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t2 = 0x18;
    goto L_0x100003c0;
  }
  // b9 @0x10000080
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017160;
  // b19 @0x10000120
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse48 = t24 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse48;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e220(__entry_x27, 0x0, _cse48, t24, _cse48, 0x17ca50, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017160;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
  // b25 @0x10000180
  _cse49 = __entry_x25 + 0x70;
  t28 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t28 - 0xc0;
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
  _cse50 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x48)))) = t33;
  _cse52 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x58)))) = t34;
  _cse54 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x68)))) = t35;
  _cse56 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse57))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse56))) = 0x62017160;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b30 @0x100001d0
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t42 = (*(uint64_t*)((uint64_t*)((t41 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t42;
  // b34 @0x10000210
  if (t42 == 0x0) {
    goto L_0x10000260;
  }
  // b40 @0x10000270
  // b46 @0x100002d0
  t64 = (*(uint64_t*)((uint64_t*)((t41 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t64;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016750;
  // b53 @0x10000340
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t66 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x18, 0x9, t64, /*undef*/0x0, 0x17f670);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t66;
  // b60 @0x100003b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x1;
  // b67 @0x10000420
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t71 | t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t71 | 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620167b0;
  // b77 @0x100004c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620167b0;
  _cse58 = __entry_x25 + 0xd8;
  t90 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse58))) + t71, (*(uint64_t*)((uint64_t*)(_cse58))), 0x0, t71, t71, t72);
  if (t90 == 0x0) {
    // b84 @0x10000530
    _cse59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %851 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%849)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b85 @0x10000540
  t108 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t90)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t90;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %859 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%857)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000260:
  // b39 @0x10000260
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620166e0;
  // b52 @0x10000330
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, 0x18, /*undef*/0x0, 0x18, /*undef*/0x0, 0x17f670);
  // b59 @0x100003a0
  goto L_0x10000410;
}
