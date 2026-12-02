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
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107;
  uint64_t t108, t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119;
  uint64_t t120, t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131;
  uint64_t t132, t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143;
  uint64_t t144, t145, t146, t147, t148, t149, t150, t151, t152, t153, t154, t155;
  uint64_t t156, t157, t158, t159, t160, t161, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t4 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t4 - 0xb0;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x8)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x18)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x28)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x38)))) = t8;
  _cse1 = __entry_x25 + 0xc8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x48)))) = t9;
  _cse3 = __entry_x25 + 0xd8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x58)))) = t10;
  _cse5 = __entry_x25 + 0xe8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x68)))) = t11;
  _cse7 = __entry_x25 + 0xf8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x78)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t15;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t4;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t17 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t19 = (*(uint64_t*)((uint64_t*)((t17 + t18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t19;
  // b6 @0x10000050
  if (t19 == 0x0) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000c90;
  // b10 @0x10000090
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e220(__entry_x27, t19, 0x8, 0x19, /*undef*/0x0, 0x30, /*undef*/0x0, 0x1ea);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000c90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000450;
  // b11 @0x100000a0
  _cse9 = __entry_x25 + 0x70;
  t36 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t36 - 0xb0;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x18)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x28)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x38)))) = t40;
  _cse10 = __entry_x25 + 0xc8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x48)))) = t41;
  _cse12 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x58)))) = t42;
  _cse14 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x68)))) = t43;
  _cse16 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t47;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62000c90;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b12 @0x100000b0
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t49 == 0x0) {
    goto L_0x100000d0;
  }
  // b13 @0x100000c0
  // b15 @0x100000e0
  t50 = (*(uint64_t*)((uint64_t*)((t49 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t50;
  if (t50 == 0x0) {
    goto L_0x10000110;
  }
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620004b0;
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620004b0;
  t66 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0xf0, t49, t50, 0x18, 0x1f1);
  if (t66 == 0x0) {
    // b21 @0x10000140
    _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %414 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%412)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b22 @0x10000150
  t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t66)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t66;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %422 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%420)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
  // b18 @0x10000110
  // b20 @0x10000130
  t67 = (*(uint64_t*)((uint64_t*)((t49 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t67;
  if (t67 == 0x0) {
    goto L_0x10000170;
  }
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000500;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000500;
  t70 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x68, t49, t67, 0x18, 0x1f1);
  if (t70 == 0x0) {
    // b27 @0x100001a0
    _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %455 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%453)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b28 @0x100001b0
  t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t70)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t70;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %463 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%461)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000170:
  // b24 @0x10000170
  // b26 @0x10000190
  t71 = (*(uint64_t*)((uint64_t*)((t49 + 0x80))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t71;
  if (t71 == 0x0) {
    goto L_0x100001d0;
  }
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000550;
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000550;
  t74 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x80, t49, t71, 0x18, 0x1f1);
  if (t74 == 0x0) {
    // b33 @0x10000200
    _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %496 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%494)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b34 @0x10000210
  t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t74;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %504 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%502)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001d0:
  // b30 @0x100001d0
  // b32 @0x100001f0
  t75 = (*(uint64_t*)((uint64_t*)((t49 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t75;
  if (t75 == 0x0) {
    goto L_0x10000230;
  }
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620005a0;
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620005a0;
  t78 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0xc0, t49, t75, 0x18, 0x1f1);
  if (t78 == 0x0) {
    // b39 @0x10000260
    _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %537 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%535)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b40 @0x10000270
  t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t78)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t78;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %545 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%543)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
  // b36 @0x10000230
  // b38 @0x10000250
  t79 = (*(uint64_t*)((uint64_t*)((t49 + 0x90))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79;
  if (t79 == 0x0) {
    goto L_0x10000290;
  }
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620005f0;
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620005f0;
  t82 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x90, t49, t79, 0x18, 0x1f1);
  if (t82 == 0x0) {
    // b45 @0x100002c0
    _cse22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %578 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%576)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b46 @0x100002d0
  t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t82)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t82;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %586 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%584)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000290:
  // b42 @0x10000290
  // b44 @0x100002b0
  t83 = (*(uint64_t*)((uint64_t*)((t49 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t83;
  if (t83 == 0x0) {
    goto L_0x100002f0;
  }
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000640;
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000640;
  t86 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x58, t49, t83, 0x18, 0x1f1);
  if (t86 == 0x0) {
    // b51 @0x10000320
    _cse23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %619 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%617)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b52 @0x10000330
  t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t86)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t86;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %627 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%625)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002f0:
  // b48 @0x100002f0
  // b50 @0x10000310
  t87 = (*(uint64_t*)((uint64_t*)((t49 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87;
  if (t87 == 0x0) {
    goto L_0x10000350;
  }
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000690;
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000690;
  t90 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x48, t49, t87, 0x18, 0x1f1);
  if (t90 == 0x0) {
    // b57 @0x10000380
    _cse24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %660 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%658)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b58 @0x10000390
  t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t90)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t90;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %668 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%666)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000350:
  // b54 @0x10000350
  // b56 @0x10000370
  t91 = (*(uint64_t*)((uint64_t*)((t49 + 0x100))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t91;
  if (t91 == 0x0) {
    goto L_0x100003b0;
  }
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620006e0;
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620006e0;
  t94 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x100, t49, t91, 0x18, 0x1f1);
  if (t94 == 0x0) {
    // b63 @0x100003e0
    _cse25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %701 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%699)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b64 @0x100003f0
  t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t94)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t94;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %709 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%707)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003b0:
  // b60 @0x100003b0
  // b62 @0x100003d0
  t95 = (*(uint64_t*)((uint64_t*)((t49 + 0x110))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t95;
  if (t95 == 0x0) {
    goto L_0x10000410;
  }
  // b65 @0x10000400
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000730;
  // b67 @0x10000420
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000730;
  t98 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x110, t49, t95, 0x18, 0x1f1);
  if (t98 == 0x0) {
    // b69 @0x10000440
    _cse26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t100 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %742 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%740)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b70 @0x10000450
  t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t98)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t98;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %750 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%748)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000410:
  // b66 @0x10000410
  // b68 @0x10000430
  t99 = (*(uint64_t*)((uint64_t*)((t49 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t99;
  if (t99 == 0x0) {
    goto L_0x10000470;
  }
  // b71 @0x10000460
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000780;
  // b73 @0x10000480
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000780;
  t102 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x28, t49, t99, 0x18, 0x1f1);
  if (t102 == 0x0) {
    // b75 @0x100004a0
    _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %783 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%781)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b76 @0x100004b0
  t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t102)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t102;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %791 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%789)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000470:
  // b72 @0x10000470
  // b74 @0x10000490
  t103 = (*(uint64_t*)((uint64_t*)((t49 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t103;
  if (t103 == 0x0) {
    goto L_0x100004d0;
  }
  // b77 @0x100004c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620007d0;
  // b79 @0x100004e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620007d0;
  t106 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0xe0, t49, t103, 0x18, 0x1f1);
  if (t106 == 0x0) {
    // b81 @0x10000500
    _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t108 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %824 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%822)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b82 @0x10000510
  t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t106)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t106;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %832 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%830)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004d0:
  // b78 @0x100004d0
  // b80 @0x100004f0
  t107 = (*(uint64_t*)((uint64_t*)((t49 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t107;
  if (t107 == 0x0) {
    goto L_0x10000530;
  }
  // b83 @0x10000520
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000820;
  // b85 @0x10000540
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000820;
  t110 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x38, t49, t107, 0x18, 0x1f1);
  if (t110 == 0x0) {
    // b87 @0x10000560
    _cse29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %865 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%863)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b88 @0x10000570
  t113 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t110)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t110;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %873 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%871)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000530:
  // b84 @0x10000530
  // b86 @0x10000550
  t111 = (*(uint64_t*)((uint64_t*)((t49 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t111;
  if (t111 == 0x0) {
    goto L_0x10000590;
  }
  // b89 @0x10000580
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000870;
  // b91 @0x100005a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000870;
  t114 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0xb0, t49, t111, 0x18, 0x1f1);
  if (t114 == 0x0) {
    // b93 @0x100005c0
    _cse30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t116 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %906 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%904)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b94 @0x100005d0
  t117 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t114)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t114;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %914 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%912)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000590:
  // b90 @0x10000590
  // b92 @0x100005b0
  t115 = (*(uint64_t*)((uint64_t*)((t49 + 0x140))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t115;
  if (t115 == 0x0) {
    goto L_0x100005f0;
  }
  // b95 @0x100005e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620008c0;
  // b97 @0x10000600
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620008c0;
  t118 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x140, t49, t115, 0x18, 0x1f1);
  if (t118 == 0x0) {
    // b99 @0x10000620
    _cse31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t120 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %947 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%945)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b100 @0x10000630
  t121 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t118)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t118;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %955 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%953)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005f0:
  // b96 @0x100005f0
  // b98 @0x10000610
  t119 = (*(uint64_t*)((uint64_t*)((t49 + 0x120))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t119;
  if (t119 == 0x0) {
    goto L_0x10000650;
  }
  // b101 @0x10000640
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000910;
  // b103 @0x10000660
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000910;
  t122 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x120, t49, t119, 0x18, 0x1f1);
  if (t122 == 0x0) {
    // b105 @0x10000680
    _cse32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %988 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%986)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b106 @0x10000690
  t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t122)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t122;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %996 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%994)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000650:
  // b102 @0x10000650
  // b104 @0x10000670
  t123 = (*(uint64_t*)((uint64_t*)((t49 + 0x130))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t123;
  if (t123 == 0x0) {
    goto L_0x100006b0;
  }
  // b107 @0x100006a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000960;
  // b109 @0x100006c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000960;
  t126 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x130, t49, t123, 0x18, 0x1f1);
  if (t126 == 0x0) {
    // b111 @0x100006e0
    _cse33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t128 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1029 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1027)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b112 @0x100006f0
  t129 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t126)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t126;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1037 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1035)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100006b0:
  // b108 @0x100006b0
  // b110 @0x100006d0
  t127 = (*(uint64_t*)((uint64_t*)((t49 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t127;
  if (t127 == 0x0) {
    goto L_0x10000710;
  }
  // b113 @0x10000700
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620009b0;
  // b115 @0x10000720
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620009b0;
  t130 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0xd0, t49, t127, 0x18, 0x1f1);
  if (t130 == 0x0) {
    // b117 @0x10000740
    _cse34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t132 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1070 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1068)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b118 @0x10000750
  t133 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t130)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t130;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1078 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1076)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000710:
  // b114 @0x10000710
  // b116 @0x10000730
  t131 = (*(uint64_t*)((uint64_t*)((t49 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t131;
  if (t131 == 0x0) {
    goto L_0x10000770;
  }
  // b119 @0x10000760
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000a00;
  // b121 @0x10000780
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000a00;
  t134 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x8, t49, t131, 0x18, 0x1f1);
  if (t134 == 0x0) {
    // b123 @0x100007a0
    _cse35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t136 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1111 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1109)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b124 @0x100007b0
  t137 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t134)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t134;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1119 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1117)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000770:
  // b120 @0x10000770
  // b122 @0x10000790
  t135 = (*(uint64_t*)((uint64_t*)((t49 + 0x180))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t135;
  if (t135 == 0x0) {
    goto L_0x100007d0;
  }
  // b125 @0x100007c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000a50;
  // b127 @0x100007e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000a50;
  t138 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x180, t49, t135, 0x18, 0x1f1);
  if (t138 == 0x0) {
    // b129 @0x10000800
    _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t140 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1152 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1150)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b130 @0x10000810
  t141 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t138)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t138;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1160 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1158)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007d0:
  // b126 @0x100007d0
  // b128 @0x100007f0
  t139 = (*(uint64_t*)((uint64_t*)((t49 + 0x160))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t139;
  if (t139 == 0x0) {
    goto L_0x10000830;
  }
  // b131 @0x10000820
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000aa0;
  // b133 @0x10000840
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000aa0;
  t142 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x160, t49, t139, 0x18, 0x1f1);
  if (t142 == 0x0) {
    // b135 @0x10000860
    _cse37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t144 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1193 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1191)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b136 @0x10000870
  t145 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t142)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t142;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1201 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1199)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000830:
  // b132 @0x10000830
  // b134 @0x10000850
  t143 = (*(uint64_t*)((uint64_t*)((t49 + 0x170))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t143;
  if (t143 == 0x0) {
    goto L_0x10000890;
  }
  // b137 @0x10000880
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000af0;
  // b139 @0x100008a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000af0;
  t146 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x170, t49, t143, 0x18, 0x1f1);
  if (t146 == 0x0) {
    // b141 @0x100008c0
    _cse38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t148 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1234 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1232)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b142 @0x100008d0
  t149 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t146)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t146;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1242 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1240)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000890:
  // b138 @0x10000890
  // b140 @0x100008b0
  t147 = (*(uint64_t*)((uint64_t*)((t49 + 0x190))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t147;
  if (t147 == 0x0) {
    goto L_0x100008f0;
  }
  // b143 @0x100008e0
  // b145 @0x10000900
  t150 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t151 = (*(uint64_t*)((uint64_t*)((t147 + t150))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t151;
  // b147 @0x10000920
  if (t151 == 0x0) {
    goto L_0x10000960;
  }
  // b150 @0x10000950
  // b152 @0x10000970
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t147 + 0x8;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000b80;
  // b154 @0x10000990
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000b80;
  t157 = sub_161474(__entry_x28, __entry_x27, 0x1c, t147, 0x8, t147 + 0x8, 0x1a, 0x11);
  if (t157 == 0x0) {
    // b157 @0x100009c0
    _cse39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t160 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1358 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1356)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b158 @0x100009d0
  t161 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t157)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t157;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1366 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1364)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000960:
  // b151 @0x10000960
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000bd0;
  // b153 @0x10000980
  _cse40 = t150 | t147;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000bd0;
  t156 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x0, t150, 0x8, 0x18, _cse40);
  if (t156 == 0x0) {
    // b155 @0x100009a0
    _cse41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t158 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1340 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1338)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b156 @0x100009b0
  t159 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t156)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t156;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1348 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1346)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008f0:
  // b144 @0x100008f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000bf0;
  // b146 @0x10000910
  t152 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse42 = t152 | t49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000bf0;
  t153 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x0, t152, t147, 0x18, _cse42);
  if (t153 == 0x0) {
    // b148 @0x10000930
    _cse43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t154 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse43)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse43;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1288 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1286)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b149 @0x10000940
  t155 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t153)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t153;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1296 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1294)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000d0:
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000c10;
  // b16 @0x100000f0
  _cse44 = __entry_x25 + 0xf0;
  t51 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xc8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t52;
  _cse46 = __entry_x25 + 0xd8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t53;
  _cse48 = __entry_x25 + 0xe8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t54;
  _cse50 = __entry_x25 + 0xf8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t51 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t51 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t51 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t51 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t51 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t51 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t51 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t51 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t51 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t51 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t51 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t51;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t64 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x7b, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse51 = t55 + 0x10;
  t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse51)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse51;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %381 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%379)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000070:
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000dd0;
  t0 = t18;
  t1 = 0x17;
  t2 = 0x19;
  t3 = 0x1f9;
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000dd0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x1a;
  t2 = 0x18;
  t3 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse52 = __entry_x25 + 0xf0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xc8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t21;
  _cse54 = __entry_x25 + 0xd8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22;
  _cse56 = __entry_x25 + 0xe8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t23;
  _cse58 = __entry_x25 + 0xf8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t20 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t20 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t20 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t20 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t20 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t20 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t20 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t20 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t20 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t20;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e25c(__entry_x27, t0, 0x0, t1, /*undef*/0x0, t2, /*undef*/0x0, t3);
  _cse59 = t24 + 0x10;
  t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %177 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%175)), const:i64(0x3)), const:i64(0x63000000))");
}
