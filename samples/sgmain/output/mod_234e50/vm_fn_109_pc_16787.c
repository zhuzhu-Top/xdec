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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t24, t27, t32, t33;
  uint64_t t35, t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46;
  uint64_t t47, t48, t49, t51, t52, t53, t54, t55, t56, t58, t59, t61;
  uint64_t t62, t63, t64, t65, t66, t68, t70, t71, t72, t73, t74, t75;
  uint64_t t78, t81, t84, t86, t88, t90, t93, t96, t98, t100, t101, t104;
  uint64_t t107, t112, t114, t116, t117, t120, t123, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144;
  uint64_t t147, t149, t154, t155, t158, t159, t165, t167, t169, t176, t180, t182;
  uint64_t t186, t188, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37;
  uint8_t t20, t21, t22, t23, t25, t26, t28, t29, t30, t31, t34, t50;
  uint8_t t57, t60, t67, t69, t77, t87, t92, t94, t95, t102, t103, t105;
  uint8_t t106, t108, t109, t110, t111, t113, t118, t119, t121, t122, t125, t126;
  uint8_t t127, t145, t146, t150, t151, t152, t153, t156, t157, t162, t163, t164;
  uint8_t t168, t170, t171, t175, t177, t181, t183, t185, t187;
  uint32_t t76, t79, t80, t82, t83, t85, t89, t91, t97, t99, t115, t124;
  uint32_t t148, t160, t161, t166, t172, t173, t174, t178, t179, t184;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0x110;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x8)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x18)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x28)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x38)))) = t10;
  _cse1 = __entry_x25 + 0xc8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x48)))) = t11;
  _cse3 = __entry_x25 + 0xd8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x58)))) = t12;
  _cse5 = __entry_x25 + 0xe8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x68)))) = t13;
  _cse7 = __entry_x25 + 0xf8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x78)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t6;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffef0);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x167c;
  // b2 @0x10000010
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t20 = (*(uint8_t*)((uint8_t*)((t19 + 0x167c))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x167d;
  // b3 @0x10000020
  t21 = (*(uint8_t*)((uint8_t*)((t19 + 0x167d))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x167e;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x167f;
  // b5 @0x10000040
  t22 = (*(uint8_t*)((uint8_t*)((t19 + 0x167f))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t22;
  t23 = (*(uint8_t*)((uint8_t*)((t19 + 0x167e))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t23;
  // b6 @0x10000050
  // b7 @0x10000060
  // b8 @0x10000070
  // b9 @0x10000080
  // b10 @0x10000090
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t22) << 0x8)) & 0xffffffff) | (uint64_t)(t23))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t21) << 0x8)) & 0xffffffff) | (uint64_t)(t20)))) == 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1278;
    // b15 @0x100000e0
    t25 = (*(uint8_t*)((uint8_t*)((t19 + 0x1278))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = 0x1279;
    // b17 @0x10000100
    t26 = (*(uint8_t*)((uint8_t*)((t19 + 0x1279))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x127a;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x127b;
    // b23 @0x10000160
    t28 = (*(uint8_t*)((uint8_t*)((t19 + 0x127b))));
    t29 = (*(uint8_t*)((uint8_t*)((t19 + 0x127a))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t29;
    // b26 @0x10000190
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)(t26) << 0x8)) & 0xffffffff) | (uint64_t)(t25);
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t29))) << 0x10)) & 0xffffffff;
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t29))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t26) << 0x8)) & 0xffffffff) | (uint64_t)(t25));
    // b38 @0x10000250
    t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t29))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t26) << 0x8)) & 0xffffffff) | (uint64_t)(t25))) + t36;
    // b41 @0x10000280
    if ((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t29))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t26) << 0x8)) & 0xffffffff) | (uint64_t)(t25))) + t36)) <= 0x400) {
      goto L_0x100002b0;
    }
    // b45 @0x100002c0
    // b50 @0x10000310
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t54 - 0x20)))) = 0x127b;
    (*(uint64_t*)((uint64_t*)((t54 - 0x18)))) = 0x127a;
    (*(uint64_t*)((uint64_t*)((t54 - 0x10)))) = 0x1278;
    // b55 @0x10000360
    _cse9 = (uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t29))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t26) << 0x8)) & 0xffffffff) | (uint64_t)(t25))) + t36))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = _cse9;
    t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58 | _cse9;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620430f0;
    // b60 @0x100003b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620430f0;
    t59 = sub_161474(__entry_x28, __entry_x27, 0xe, t58 | ((uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t29))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t26) << 0x8)) & 0xffffffff) | (uint64_t)(t25))) + t36))) & 0xffffffff), 0x0, t58, 0x1e, 0x1d);
    if (t59 == 0x0) {
      // b67 @0x10000420
      _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %816 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%814)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b68 @0x10000430
    t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t59)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t59;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %824 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%822)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002b0:
    // b44 @0x100002b0
    // b49 @0x10000300
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t53 - 0x28)))) = 0x1270;
    // b54 @0x10000350
    t57 = (*(uint8_t*)((uint8_t*)((t19 + 0x1270))));
    // b59 @0x100003a0
    (*(uint64_t*)((uint64_t*)((t53 - 0x10)))) = 0x1271;
    // b66 @0x10000410
    t60 = (*(uint8_t*)((uint8_t*)((t19 + 0x1271))));
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((t53 - 0x20)))) = 0x1273;
    // b80 @0x100004f0
    t69 = (*(uint8_t*)((uint8_t*)((t19 + 0x1273))));
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((t53 - 0x18)))) = 0x1272;
    // b95 @0x100005e0
    t77 = (*(uint8_t*)((uint8_t*)((t19 + 0x1272))));
    // b104 @0x10000670
    // b114 @0x10000710
    // b124 @0x100007b0
    // b137 @0x10000880
    (*(uint64_t*)((uint64_t*)((t53 - 0x38)))) = 0x1275;
    // b150 @0x10000950
    t103 = (*(uint8_t*)((uint8_t*)((t19 + 0x1275))));
    // b162 @0x10000a10
    (*(uint64_t*)((uint64_t*)((t53 - 0x30)))) = 0x1274;
    // b176 @0x10000af0
    t111 = (*(uint8_t*)((uint8_t*)((t19 + 0x1274))));
    // b190 @0x10000bd0
    // b201 @0x10000c80
    // b215 @0x10000d60
    (*(uint64_t*)((uint64_t*)((t53 - 0x8)))) = 0x1279;
    // b227 @0x10000e20
    (*(uint64_t*)((uint64_t*)((t53 - 0x48)))) = 0x1277;
    // b238 @0x10000ed0
    t153 = (*(uint8_t*)((uint8_t*)((t19 + 0x1277))));
    // b250 @0x10000f90
    t159 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t159 | 0x1278;
    (*(uint64_t*)((uint64_t*)((t53 - 0x40)))) = 0x1276;
    // b259 @0x10001020
    t163 = (*(uint8_t*)((uint8_t*)((t19 + 0x1276))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t163;
    // b267 @0x100010a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19 + 0x127c;
    // b275 @0x10001120
    // b283 @0x100011a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(t153) << 0x8) | (uint64_t)(t163)) << 0x10;
    // b290 @0x10001210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = ((((((uint64_t)(t153) << 0x8) | (uint64_t)(t163)) << 0x10) | (((uint64_t)(t103) << 0x8) | (uint64_t)(t111))) << 0x20) | (((((uint64_t)(t69) << 0x8) | (uint64_t)(t77)) << 0x10) | (((uint64_t)(t60) << 0x8) | (uint64_t)(t57)));
    // b296 @0x10001270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t29))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t26) << 0x8)) & 0xffffffff) | (uint64_t)(t25))))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t159 | (t19 + 0x127c);
    // b302 @0x100012d0
    (*(uint64_t*)((uint64_t*)((t53 - 0x50)))) = ((((((uint64_t)(t153) << 0x8) | (uint64_t)(t163)) << 0x10) | (((uint64_t)(t103) << 0x8) | (uint64_t)(t111))) << 0x20) | (((((uint64_t)(t69) << 0x8) | (uint64_t)(t77)) << 0x10) | (((uint64_t)(t60) << 0x8) | (uint64_t)(t57)));
    // b308 @0x10001330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t159 | ((uint64_t)((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t29))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t26) << 0x8)) & 0xffffffff) | (uint64_t)(t25))))) & 0xffffffff);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t159 | 0x127a;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t159 | 0x127b;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041e40;
    // b314 @0x10001390
    t180 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x5, t159 | 0x127a, t159 | ((uint64_t)((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t29))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t26) << 0x8)) & 0xffffffff) | (uint64_t)(t25))))) & 0xffffffff), 0x0, 0x1d);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62041e40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204a610;
    goto L_0x10000260;
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b16 @0x100000f0
  if ((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t22) << 0x8)) & 0xffffffff) | (uint64_t)(t23))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t21) << 0x8)) & 0xffffffff) | (uint64_t)(t20))) + t24)) > 0x400) {
    // b19 @0x10000120
    // b22 @0x10000150
    t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t27 - 0x8)))) = 0x1278;
    // b25 @0x10000180
    t30 = (*(uint8_t*)((uint8_t*)((t19 + 0x1278))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = 0x1279;
    // b28 @0x100001b0
    t31 = (*(uint8_t*)((uint8_t*)((t19 + 0x1279))));
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((t27 - 0x18)))) = 0x127b;
    // b34 @0x10000210
    t34 = (*(uint8_t*)((uint8_t*)((t19 + 0x127b))));
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((t27 - 0x10)))) = 0x127a;
    // b40 @0x10000270
    t50 = (*(uint8_t*)((uint8_t*)((t19 + 0x127a))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t50;
    // b43 @0x100002a0
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)(t31) << 0x8)) & 0xffffffff) | (uint64_t)(t30);
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t34) << 0x8)) & 0xffffffff) | (uint64_t)(t50))) << 0x10)) & 0xffffffff;
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t34) << 0x8)) & 0xffffffff) | (uint64_t)(t50))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t31) << 0x8)) & 0xffffffff) | (uint64_t)(t30));
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t34) << 0x8)) & 0xffffffff) | (uint64_t)(t50))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t31) << 0x8)) & 0xffffffff) | (uint64_t)(t30))) + t24;
    // b72 @0x10000470
    _cse11 = (uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t34) << 0x8)) & 0xffffffff) | (uint64_t)(t50))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t31) << 0x8)) & 0xffffffff) | (uint64_t)(t30))) + t24))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = _cse11;
    t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t65 | _cse11;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620428a0;
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620428a0;
    t68 = sub_161474(__entry_x28, __entry_x27, 0xe, t65 | ((uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t34) << 0x8)) & 0xffffffff) | (uint64_t)(t50))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t31) << 0x8)) & 0xffffffff) | (uint64_t)(t30))) + t24))) & 0xffffffff), 0x0, t65, 0x1c, 0x1d);
    if (t68 == 0x0) {
      // b86 @0x10000550
      _cse12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse12)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse12;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %960 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%958)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b87 @0x10000560
    t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t68)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t68;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %968 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%966)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
    // b18 @0x10000110
    // b21 @0x10000140
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19 + 0x127c;
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t22) << 0x8)) & 0xffffffff) | (uint64_t)(t23))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t21) << 0x8)) & 0xffffffff) | (uint64_t)(t20))))) & 0xffffffff;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (t19 + 0x127c) + ((uint64_t)((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t22) << 0x8)) & 0xffffffff) | (uint64_t)(t23))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t21) << 0x8)) & 0xffffffff) | (uint64_t)(t20))))) & 0xffffffff);
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)(t24)) & 0xffffffff;
    t32 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t32 | t33;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62042390;
    // b36 @0x10000230
    t35 = sub_16e220(__entry_x27, 0x9, 0x170cd4, t32 | t33, 0x0, t32, 0x1849ac, 0xa);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62042390;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204a610;
L_0x10000260:
    // b39 @0x10000260
    _cse13 = __entry_x25 + 0x70;
    t37 = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t37 - 0x80;
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t37 + 0x8)))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t37 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t37 + 0x18)))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t37 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t37 + 0x28)))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t37 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t37 + 0x38)))) = t41;
    _cse14 = __entry_x25 + 0xc8;
    t42 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t37 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t37 + 0x48)))) = t42;
    _cse16 = __entry_x25 + 0xd8;
    t43 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t37 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t37 + 0x58)))) = t43;
    _cse18 = __entry_x25 + 0xe8;
    t44 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t37 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((t37 + 0x68)))) = t44;
    _cse20 = __entry_x25 + 0xf8;
    t45 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t37 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((t37 + 0x78)))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t48;
    (*(uint64_t*)((uint64_t*)(_cse21))) = t37;
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t49 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b42 @0x10000290
    t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51 | t52;
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
      // b47 @0x100002e0
      t0 = 0x13;
L_0x10000330:
      // b52 @0x10000330
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b57 @0x10000380
      if ((t56 & 0x3) == 0x0) {
        // b63 @0x100003e0
        // b70 @0x10000450
        t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t51 | t63;
        if (0x10 <= t63) {
          // b75 @0x100004a0
          // b82 @0x10000510
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63 - 0x10;
          goto L_0x10000590;
        }
        // b76 @0x100004b0
        t0 = 0x10;
L_0x10000520:
        // b83 @0x10000520
        t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        goto L_0x100005a0;
      }
      // b64 @0x100003f0
      // b71 @0x10000460
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (0x20 <= t64) {
        // b77 @0x100004c0
        // b84 @0x10000530
        if ((t56 & 0x3) == 0x3) {
          // b93 @0x100005c0
          // b101 @0x10000640
          t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t82 = (*(uint32_t*)((uint32_t*)((t81 + t51))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t82;
          // b111 @0x100006e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t56 + 0x1;
          // b121 @0x10000780
          (*(uint8_t*)((uint8_t*)((t56 + t51)))) = (uint8_t)(t82);
          // b133 @0x10000840
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t64 - 0x1;
          // b146 @0x10000910
          // b158 @0x100009d0
          // b171 @0x10000aa0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81 + 0x10;
          goto L_0x10000b80;
        }
        // b92 @0x100005b0
        // b100 @0x10000630
        if ((t56 & 0x3) != 0x2) {
          // b109 @0x100006c0
          // b119 @0x10000760
          if ((t56 & 0x3) == 0x1) {
            // b130 @0x10000810
            // b144 @0x100008f0
            t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t99 = (*(uint32_t*)((uint32_t*)((t98 + t51))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t99;
            // b156 @0x100009b0
            t105 = (*(uint8_t*)((uint8_t*)((t98 + 0x1))));
            // b169 @0x10000a80
            t108 = (*(uint8_t*)((uint8_t*)((t98 + 0x2))));
            // b183 @0x10000b60
            (*(uint8_t*)((uint8_t*)((t56 + t51)))) = (uint8_t)(t99);
            // b194 @0x10000c10
            (*(uint8_t*)((uint8_t*)((t56 + 0x1)))) = t105;
            // b207 @0x10000ce0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t56 + 0x3;
            // b219 @0x10000da0
            (*(uint8_t*)((uint8_t*)((t56 + 0x2)))) = t108;
            // b230 @0x10000e50
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t64 - 0x3;
            // b241 @0x10000f00
            // b252 @0x10000fb0
            // b260 @0x10001030
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98 + 0x10;
            goto L_0x100010b0;
          }
          // b131 @0x10000820
          goto L_0x10000540;
        }
        // b110 @0x100006d0
        // b120 @0x10000770
        t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t91 = (*(uint32_t*)((uint32_t*)((t90 + t51))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t91;
        // b132 @0x10000830
        t94 = (*(uint8_t*)((uint8_t*)((t90 + 0x1))));
        // b145 @0x10000900
        (*(uint8_t*)((uint8_t*)((t56 + t51)))) = (uint8_t)(t91);
        // b157 @0x100009c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t56 + 0x2;
        // b170 @0x10000a90
        (*(uint8_t*)((uint8_t*)((t56 + 0x1)))) = t94;
        // b184 @0x10000b70
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t64 - 0x2;
        // b195 @0x10000c20
        // b208 @0x10000cf0
        // b220 @0x10000db0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t90 + 0x10;
        goto L_0x10000e60;
      }
      // b78 @0x100004d0
L_0x10000540:
      // b85 @0x10000540
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      goto L_0x100005d0;
    }
    // b46 @0x100002d0
    // b51 @0x10000320
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b56 @0x10000370
    if ((t55 & 0x3) != 0x0) {
      // b61 @0x100003c0
      // b69 @0x10000440
      goto L_0x10000490;
    }
    // b62 @0x100003d0
    t0 = 0xf;
    goto L_0x10000330;
    while (true) {
L_0x10000490:
      // b74 @0x10000490
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t67 = (*(uint8_t*)((uint8_t*)((t66 + t51))));
      // b81 @0x10000500
      t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t51 | t70;
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66 + 0x1;
      // b96 @0x100005f0
      t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t78 + t51)))) = t67;
      // b105 @0x10000680
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t78 + 0x1;
      // b115 @0x10000720
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t70 - 0x1;
      // b125 @0x100007c0
      if ((t51 | t70) != 0x1) {
        // b138 @0x10000890
        // b151 @0x10000960
        // b163 @0x10000a20
        if (((t66 + 0x1) & 0x3) == 0x0) {
          // b177 @0x10000b00
          t0 = 0xe0;
          goto L_0x10000330;
        } else {
          // b178 @0x10000b10
          continue;
        }
      } else {
        // b139 @0x100008a0
        t0 = 0xe0;
        goto L_0x10000330;
      }
    }
    while (true) {
L_0x10000b80:
      // b185 @0x10000b80
      t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t115 = (*(uint32_t*)((uint32_t*)((t114 - 0xc))));
      // b196 @0x10000c30
      t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b209 @0x10000d00
      t124 = (*(uint32_t*)((uint32_t*)((t114 - 0x8))));
      // b221 @0x10000dc0
      // b232 @0x10000e70
      t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t149 + t51)))) = (uint32_t)((((uint64_t)((t115 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t120) >> 0x8)) & 0xffffffff)));
      // b243 @0x10000f20
      // b254 @0x10000fd0
      t161 = (*(uint32_t*)((uint32_t*)((t114 - 0x4))));
      // b262 @0x10001050
      // b270 @0x100010d0
      (*(uint32_t*)((uint32_t*)((t149 + 0x4)))) = (uint32_t)((((uint64_t)((t124 << 0x18)) & 0xffffffff) | ((uint64_t)((t115 >> 0x8)) & 0xffffffff)));
      // b278 @0x10001150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t161 << 0x18)) & 0xffffffff;
      // b286 @0x100011d0
      t174 = (*(uint32_t*)((uint32_t*)((t114 + t51))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t174;
      // b293 @0x10001240
      // b299 @0x100012a0
      (*(uint32_t*)((uint32_t*)((t149 + 0x8)))) = (uint32_t)((((uint64_t)((t161 << 0x18)) & 0xffffffff) | ((uint64_t)((t124 >> 0x8)) & 0xffffffff)));
      // b305 @0x10001300
      _cse22 = (uint64_t)((t174 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse22;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse22 | ((uint64_t)((t161 >> 0x8)) & 0xffffffff);
      // b311 @0x10001360
      (*(uint32_t*)((uint32_t*)((t149 + 0xc)))) = (uint32_t)((((uint64_t)((t174 << 0x18)) & 0xffffffff) | ((uint64_t)((t161 >> 0x8)) & 0xffffffff)));
      // b317 @0x100013c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t149 + 0x10;
      // b321 @0x10001400
      _cse23 = __entry_x25 + 0xe8;
      t182 = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t182 - 0x10;
      // b325 @0x10001440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t114 + 0x10;
      // b329 @0x10001480
      if ((t182 - 0x10) <= 0x12) {
        // b333 @0x100014c0
        // b338 @0x10001510
        // b342 @0x10001550
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t64 - ((t64 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b346 @0x10001590
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t114 + 0x1;
        // b351 @0x100015e0
L_0x10001620:
        // b355 @0x10001620
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t0 = 0x17d424;
        goto L_0x10000540;
      } else {
        // b334 @0x100014d0
        continue;
      }
    }
    while (true) {
L_0x10000e60:
      // b231 @0x10000e60
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t148 = (*(uint32_t*)((uint32_t*)((t147 - 0xc))));
      // b242 @0x10000f10
      t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b253 @0x10000fc0
      t160 = (*(uint32_t*)((uint32_t*)((t147 - 0x8))));
      // b261 @0x10001040
      // b269 @0x100010c0
      t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t167 + t51)))) = (uint32_t)((((uint64_t)((t148 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t155) >> 0x10)) & 0xffffffff)));
      // b277 @0x10001140
      // b285 @0x100011c0
      t173 = (*(uint32_t*)((uint32_t*)((t147 - 0x4))));
      // b292 @0x10001230
      // b298 @0x10001290
      (*(uint32_t*)((uint32_t*)((t167 + 0x4)))) = (uint32_t)((((uint64_t)((t160 << 0x10)) & 0xffffffff) | ((uint64_t)((t148 >> 0x10)) & 0xffffffff)));
      // b304 @0x100012f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t173 << 0x10)) & 0xffffffff;
      // b310 @0x10001350
      t179 = (*(uint32_t*)((uint32_t*)((t147 + t51))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t179;
      // b316 @0x100013b0
      // b320 @0x100013f0
      (*(uint32_t*)((uint32_t*)((t167 + 0x8)))) = (uint32_t)((((uint64_t)((t173 << 0x10)) & 0xffffffff) | ((uint64_t)((t160 >> 0x10)) & 0xffffffff)));
      // b324 @0x10001430
      _cse24 = (uint64_t)((t179 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse24;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse24 | ((uint64_t)((t173 >> 0x10)) & 0xffffffff);
      // b328 @0x10001470
      (*(uint32_t*)((uint32_t*)((t167 + 0xc)))) = (uint32_t)((((uint64_t)((t179 << 0x10)) & 0xffffffff) | ((uint64_t)((t173 >> 0x10)) & 0xffffffff)));
      // b332 @0x100014b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t167 + 0x10;
      // b337 @0x10001500
      _cse25 = __entry_x25 + 0xe8;
      t186 = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t186 - 0x10;
      // b341 @0x10001540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t147 + 0x10;
      // b345 @0x10001580
      if ((t186 - 0x10) <= 0x11) {
        // b349 @0x100015c0
        // b354 @0x10001610
        // b358 @0x10001650
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t64 - ((t64 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b361 @0x10001680
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t147 + 0x2;
        goto L_0x10001620;
      } else {
        // b350 @0x100015d0
        continue;
      }
    }
    while (true) {
L_0x100010b0:
      // b268 @0x100010b0
      t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t166 = (*(uint32_t*)((uint32_t*)((t165 - 0xc))));
      // b276 @0x10001130
      t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b284 @0x100011b0
      t172 = (*(uint32_t*)((uint32_t*)((t165 - 0x8))));
      // b291 @0x10001220
      // b297 @0x10001280
      t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t176 + t51)))) = (uint32_t)((((uint64_t)((t166 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t169) >> 0x18)) & 0xffffffff)));
      // b303 @0x100012e0
      // b309 @0x10001340
      t178 = (*(uint32_t*)((uint32_t*)((t165 - 0x4))));
      // b315 @0x100013a0
      // b319 @0x100013e0
      (*(uint32_t*)((uint32_t*)((t176 + 0x4)))) = (uint32_t)((((uint64_t)((t172 << 0x8)) & 0xffffffff) | ((uint64_t)((t166 >> 0x18)) & 0xffffffff)));
      // b323 @0x10001420
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t178 << 0x8)) & 0xffffffff;
      // b327 @0x10001460
      t184 = (*(uint32_t*)((uint32_t*)((t165 + t51))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t184;
      // b331 @0x100014a0
      // b336 @0x100014f0
      (*(uint32_t*)((uint32_t*)((t176 + 0x8)))) = (uint32_t)((((uint64_t)((t178 << 0x8)) & 0xffffffff) | ((uint64_t)((t172 >> 0x18)) & 0xffffffff)));
      // b340 @0x10001530
      _cse26 = (uint64_t)((t184 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse26;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse26 | ((uint64_t)((t178 >> 0x18)) & 0xffffffff);
      // b344 @0x10001570
      (*(uint32_t*)((uint32_t*)((t176 + 0xc)))) = (uint32_t)((((uint64_t)((t184 << 0x8)) & 0xffffffff) | ((uint64_t)((t178 >> 0x18)) & 0xffffffff)));
      // b348 @0x100015b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t176 + 0x10;
      // b353 @0x10001600
      _cse27 = __entry_x25 + 0xe8;
      t188 = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t188 - 0x10;
      // b357 @0x10001640
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t165 + 0x10;
      // b360 @0x10001670
      if ((t188 - 0x10) <= 0x10) {
        // b362 @0x10001690
        // b364 @0x100016b0
        // b365 @0x100016c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t64 - ((t64 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b366 @0x100016d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t165 + 0x3;
        // b367 @0x100016e0
        goto L_0x10001620;
      } else {
        // b363 @0x100016a0
        continue;
      }
    }
L_0x100005d0:
    // b94 @0x100005d0
    if ((t72 & 0x10) != 0x0) {
      // b102 @0x10000650
      // b112 @0x100006f0
      t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t87 = (*(uint8_t*)((uint8_t*)((t86 + t51))));
      // b122 @0x10000790
      t92 = (*(uint8_t*)((uint8_t*)((t86 + 0x1))));
      // b134 @0x10000850
      t95 = (*(uint8_t*)((uint8_t*)((t86 + 0x2))));
      // b147 @0x10000920
      t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t100 + t51)))) = t87;
      // b159 @0x100009e0
      (*(uint8_t*)((uint8_t*)((t100 + 0x1)))) = t92;
      // b172 @0x10000ab0
      t109 = (*(uint8_t*)((uint8_t*)((t86 + 0x3))));
      // b186 @0x10000b90
      (*(uint8_t*)((uint8_t*)((t100 + 0x2)))) = t95;
      // b197 @0x10000c40
      t121 = (*(uint8_t*)((uint8_t*)((t86 + 0x4))));
      // b210 @0x10000d10
      t125 = (*(uint8_t*)((uint8_t*)((t86 + 0x5))));
      // b222 @0x10000dd0
      (*(uint8_t*)((uint8_t*)((t100 + 0x3)))) = t109;
      // b233 @0x10000e80
      t150 = (*(uint8_t*)((uint8_t*)((t86 + 0x6))));
      // b244 @0x10000f30
      (*(uint8_t*)((uint8_t*)((t100 + 0x4)))) = t121;
      (*(uint8_t*)((uint8_t*)((t100 + 0x5)))) = t125;
      // b255 @0x10000fe0
      t162 = (*(uint8_t*)((uint8_t*)((t86 + 0x7))));
      // b263 @0x10001060
      (*(uint8_t*)((uint8_t*)((t100 + 0x6)))) = t150;
      // b271 @0x100010e0
      t168 = (*(uint8_t*)((uint8_t*)((t86 + 0x8))));
      // b279 @0x10001160
      t170 = (*(uint8_t*)((uint8_t*)((t86 + 0x9))));
      // b287 @0x100011e0
      (*(uint8_t*)((uint8_t*)((t100 + 0x7)))) = t162;
      // b294 @0x10001250
      t175 = (*(uint8_t*)((uint8_t*)((t86 + 0xa))));
      // b300 @0x100012b0
      (*(uint8_t*)((uint8_t*)((t100 + 0x8)))) = t168;
      (*(uint8_t*)((uint8_t*)((t100 + 0x9)))) = t170;
      // b306 @0x10001310
      t177 = (*(uint8_t*)((uint8_t*)((t86 + 0xb))));
      // b312 @0x10001370
      (*(uint8_t*)((uint8_t*)((t100 + 0xa)))) = t175;
      // b318 @0x100013d0
      t181 = (*(uint8_t*)((uint8_t*)((t86 + 0xc))));
      // b322 @0x10001410
      t183 = (*(uint8_t*)((uint8_t*)((t86 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t183;
      // b326 @0x10001450
      (*(uint8_t*)((uint8_t*)((t100 + 0xb)))) = t177;
      // b330 @0x10001490
      t185 = (*(uint8_t*)((uint8_t*)((t86 + 0xe))));
      // b335 @0x100014e0
      (*(uint8_t*)((uint8_t*)((t100 + 0xc)))) = t181;
      (*(uint8_t*)((uint8_t*)((t100 + 0xd)))) = t183;
      // b339 @0x10001520
      t187 = (*(uint8_t*)((uint8_t*)((t86 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t187;
      // b343 @0x10001560
      (*(uint8_t*)((uint8_t*)((t100 + 0xe)))) = t185;
      // b347 @0x100015a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t86 + 0x10;
      // b352 @0x100015f0
      // b356 @0x10001630
      (*(uint8_t*)((uint8_t*)((t100 + 0xf)))) = t187;
      // b359 @0x10001660
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51 | (t100 + 0x10);
      t0 = t187;
    } else {
      // b103 @0x10000660
    }
    // b113 @0x10000700
    // b123 @0x100007a0
    if ((t72 & 0x8) != 0x0) {
      // b135 @0x10000860
      // b148 @0x10000930
      t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t102 = (*(uint8_t*)((uint8_t*)((t101 + t51))));
      // b160 @0x100009f0
      t106 = (*(uint8_t*)((uint8_t*)((t101 + 0x1))));
      // b173 @0x10000ac0
      t110 = (*(uint8_t*)((uint8_t*)((t101 + 0x2))));
      // b187 @0x10000ba0
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t116 + t51)))) = t102;
      // b198 @0x10000c50
      (*(uint8_t*)((uint8_t*)((t116 + 0x1)))) = t106;
      // b211 @0x10000d20
      t126 = (*(uint8_t*)((uint8_t*)((t101 + 0x3))));
      // b223 @0x10000de0
      (*(uint8_t*)((uint8_t*)((t116 + 0x2)))) = t110;
      // b234 @0x10000e90
      t151 = (*(uint8_t*)((uint8_t*)((t101 + 0x4))));
      // b245 @0x10000f40
      t156 = (*(uint8_t*)((uint8_t*)((t101 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t156;
      // b256 @0x10000ff0
      (*(uint8_t*)((uint8_t*)((t116 + 0x3)))) = t126;
      // b264 @0x10001070
      t164 = (*(uint8_t*)((uint8_t*)((t101 + 0x6))));
      // b272 @0x100010f0
      (*(uint8_t*)((uint8_t*)((t116 + 0x4)))) = t151;
      (*(uint8_t*)((uint8_t*)((t116 + 0x5)))) = t156;
      // b280 @0x10001170
      t171 = (*(uint8_t*)((uint8_t*)((t101 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t171;
      // b288 @0x100011f0
      (*(uint8_t*)((uint8_t*)((t116 + 0x6)))) = t164;
      // b295 @0x10001260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t101 + 0x8;
      // b301 @0x100012c0
      // b307 @0x10001320
      (*(uint8_t*)((uint8_t*)((t116 + 0x7)))) = t171;
      // b313 @0x10001380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51 | (t116 + 0x8);
      t0 = t171;
    } else {
      // b136 @0x10000870
    }
    // b149 @0x10000940
    // b161 @0x10000a00
    if ((t72 & 0x4) != 0x0) {
      // b174 @0x10000ad0
      // b188 @0x10000bb0
      t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t118 = (*(uint8_t*)((uint8_t*)((t117 + t51))));
      // b199 @0x10000c60
      t122 = (*(uint8_t*)((uint8_t*)((t117 + 0x1))));
      // b212 @0x10000d30
      t127 = (*(uint8_t*)((uint8_t*)((t117 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t127;
      // b224 @0x10000df0
      t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t143 + t51)))) = t118;
      // b235 @0x10000ea0
      (*(uint8_t*)((uint8_t*)((t143 + 0x1)))) = t122;
      // b246 @0x10000f50
      t157 = (*(uint8_t*)((uint8_t*)((t117 + 0x3))));
      // b257 @0x10001000
      (*(uint8_t*)((uint8_t*)((t143 + 0x2)))) = t127;
      // b265 @0x10001080
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t117 + 0x4;
      // b273 @0x10001100
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t143 + 0x4;
      // b281 @0x10001180
      (*(uint8_t*)((uint8_t*)((t143 + 0x3)))) = t157;
      // b289 @0x10001200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51 | (t143 + 0x4);
      t0 = t157;
    } else {
      // b175 @0x10000ae0
    }
    // b189 @0x10000bc0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t72 & 0x2;
    // b200 @0x10000c70
    if ((t72 & 0x2) != 0x0) {
      // b213 @0x10000d40
      // b225 @0x10000e00
      t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t145 = (*(uint8_t*)((uint8_t*)((t144 + t51))));
      // b236 @0x10000eb0
      t152 = (*(uint8_t*)((uint8_t*)((t144 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t152;
      // b247 @0x10000f60
      t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t158 + t51)))) = t145;
      // b258 @0x10001010
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144 + 0x2;
      // b266 @0x10001090
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t158 + 0x2;
      // b274 @0x10001110
      (*(uint8_t*)((uint8_t*)((t158 + 0x1)))) = t152;
      // b282 @0x10001190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51 | (t158 + 0x2);
      t0 = t152;
    } else {
      // b214 @0x10000d50
    }
    // b226 @0x10000e10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t72 & 0x1;
    // b237 @0x10000ec0
    if ((t72 & 0x1) != 0x0) {
      // b248 @0x10000f70
      t5 = 0x1e5;
L_0x10000e40:
      // b229 @0x10000e40
      _cse28 = __entry_x25 + 0xc8;
      t146 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse28))) + t51))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t146;
      // b240 @0x10000ef0
      t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t154 + t51)))) = t146;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7a0;
      t0 = 0xc8;
      t1 = t154;
      t2 = 0x19;
      t3 = 0x273;
      t4 = 0x1b;
      goto L_0x10000d90;
    }
    // b249 @0x10000f80
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7a0;
    t1 = 0x4;
    t2 = 0x1a;
    t3 = 0x1a;
    t4 = 0x1;
    t5 = 0x292;
L_0x10000d90:
    // b218 @0x10000d90
    _cse29 = __entry_x25 + 0xf0;
    t128 = (*(uint64_t*)((uint64_t*)(_cse29)));
    _cse30 = __entry_x25 + 0xc8;
    t129 = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t52;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t129;
    _cse31 = __entry_x25 + 0xd8;
    t130 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse32 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t130;
    _cse33 = __entry_x25 + 0xe8;
    t131 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t131;
    _cse35 = __entry_x25 + 0xf8;
    t132 = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t132;
    t133 = (*(uint64_t*)((uint64_t*)((t128 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t128)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t133;
    t134 = (*(uint64_t*)((uint64_t*)((t128 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t134;
    t135 = (*(uint64_t*)((uint64_t*)((t128 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t135;
    t136 = (*(uint64_t*)((uint64_t*)((t128 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t136;
    t137 = (*(uint64_t*)((uint64_t*)((t128 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t137;
    t138 = (*(uint64_t*)((uint64_t*)((t128 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t128 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t138;
    t139 = (*(uint64_t*)((uint64_t*)((t128 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t128 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = t139;
    t140 = (*(uint64_t*)((uint64_t*)((t128 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t128 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t140;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t128;
    t141 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
    _cse36 = t132 + 0x10;
    t142 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1883 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1881)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000590:
      // b90 @0x10000590
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t76 = (*(uint32_t*)((uint32_t*)((t75 + t51))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t76;
      // b97 @0x10000600
      t79 = (*(uint32_t*)((uint32_t*)((t75 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t79;
      t80 = (*(uint32_t*)((uint32_t*)((t75 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t80;
      // b106 @0x10000690
      t83 = (*(uint32_t*)((uint32_t*)((t75 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t83;
      // b116 @0x10000730
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t88 + t51)))) = t76;
      // b126 @0x100007d0
      (*(uint32_t*)((uint32_t*)((t88 + 0x4)))) = t79;
      (*(uint32_t*)((uint32_t*)((t88 + 0x8)))) = t80;
      // b140 @0x100008b0
      (*(uint32_t*)((uint32_t*)((t88 + 0xc)))) = t83;
      // b152 @0x10000970
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t75 + 0x10;
      // b164 @0x10000a30
      _cse37 = __entry_x25 + 0xd0;
      t107 = (*(uint64_t*)((uint64_t*)(_cse37)));
      (*(uint64_t*)((uint64_t*)(_cse37))) = t107 - 0x10;
      // b179 @0x10000b20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88 + 0x10;
      // b191 @0x10000be0
      if ((t107 - 0x10) <= 0xf) {
        // b202 @0x10000c90
        t0 = 0x17d424;
        goto L_0x10000520;
      } else {
        // b203 @0x10000ca0
        continue;
      }
    }
L_0x100005a0:
    // b91 @0x100005a0
    if ((t71 & 0x8) != 0x0) {
      // b98 @0x10000610
      // b107 @0x100006a0
      t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t85 = (*(uint32_t*)((uint32_t*)((t84 + t51))));
      // b117 @0x10000740
      t89 = (*(uint32_t*)((uint32_t*)((t84 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t89;
      // b127 @0x100007e0
      t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t93 + t51)))) = t85;
      // b141 @0x100008c0
      (*(uint32_t*)((uint32_t*)((t93 + 0x4)))) = t89;
      // b153 @0x10000980
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t93 + 0x8;
      // b165 @0x10000a40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t84 + 0x8;
      t0 = 0x17d424;
    } else {
      // b99 @0x10000620
    }
    // b108 @0x100006b0
    // b118 @0x10000750
    if ((t71 & 0x4) != 0x0) {
      // b128 @0x100007f0
      // b142 @0x100008d0
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t97 = (*(uint32_t*)((uint32_t*)((t96 + t51))));
      // b154 @0x10000990
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t104 + t51)))) = t97;
      // b166 @0x10000a50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t104 + 0x4;
      // b180 @0x10000b30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96 + 0x4;
      t0 = t97;
    } else {
      // b129 @0x10000800
    }
    // b143 @0x100008e0
    // b155 @0x100009a0
    if ((t71 & 0x2) != 0x0) {
      // b167 @0x10000a60
      // b181 @0x10000b40
      t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t113 = (*(uint8_t*)((uint8_t*)((t112 + t51))));
      // b192 @0x10000bf0
      t119 = (*(uint8_t*)((uint8_t*)((t112 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t119;
      // b204 @0x10000cb0
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t123 + t51)))) = t113;
      // b216 @0x10000d70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t112 + 0x2;
      // b228 @0x10000e30
      // b239 @0x10000ee0
      (*(uint8_t*)((uint8_t*)((t123 + 0x1)))) = t119;
      // b251 @0x10000fa0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51 | (t123 + 0x2);
      t0 = t119;
    } else {
      // b168 @0x10000a70
    }
    // b182 @0x10000b50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t71 & 0x1;
    // b193 @0x10000c00
    if ((t71 & 0x1) != 0x0) {
      // b205 @0x10000cc0
      // b217 @0x10000d80
      t5 = 0xe;
      goto L_0x10000e40;
    } else {
      // b206 @0x10000cd0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7a0;
      t1 = 0xd6;
      t2 = 0x1c;
      t3 = 0x1a;
      t4 = 0x1;
      t5 = 0x292;
      goto L_0x10000d90;
    }
  }
  goto L_0x10000110;
}
