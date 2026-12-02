#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_1618dc(); // 0x1618dc
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint16_t* t0, t1, t2;
  uint64_t t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13, t14;
  uint64_t t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111;
  uint64_t t112, t113, t114, t116, t117, t118, t119, t120, t121, t122, t123, t124;
  uint64_t t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135, t136;
  uint64_t t137, t138, t139, t140, t141, t142, t143, t144, t145, t146, t147, t148;
  uint64_t t149, t150, t151, t152, t153, t154, t155, t156, t157, t158, t159, t160;
  uint64_t t161, t162, t163, t164, t165, t166, t167, t168, t169, t170, t171, t172;
  uint64_t t173, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse33, _cse35, _cse36;
  uint64_t _cse34, _cse32, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint8_t t45, t115;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0xc0;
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
  t18 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t20 = (*(uint64_t*)((uint64_t*)((t19 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((t19 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013440;
  // b2 @0x10000010
  t22 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, t21, t20, 0x21b, t19, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t22;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013490;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013490;
  _cse9 = __entry_x25 + 0xd8;
  t24 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse9))) + t23, (*(uint64_t*)((uint64_t*)(_cse9))), 0x0, t23, 0x0, 0x1);
  if (t24 == 0x0) {
    goto L_0x10000050;
  }
  // b7 @0x10000060
  t25 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t24)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t24;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %144 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%142)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000050:
  // b6 @0x10000050
  // b8 @0x10000070
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) == 0x1) {
    // b9 @0x10000080
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4))));
    // b13 @0x100000c0
    t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t30 = (*(uint64_t*)((uint64_t*)((t29 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t30;
    t31 = (*(uint64_t*)((uint64_t*)((t29 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t31;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620134f0;
    // b15 @0x100000e0
    t34 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, t31, t30, 0x21b, t29, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t34;
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x3;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013540;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013540;
    _cse10 = __entry_x25 + 0xe0;
    t39 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse10))) + t37, (*(uint64_t*)((uint64_t*)(_cse10))), 0x0, t37, 0x0, 0x1);
    if (t39 == 0x0) {
      goto L_0x10000170;
    } else {
      t0 = t39;
    }
    goto L_0x10000180;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t27 = (*(uint64_t*)((uint64_t*)((t26 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t26 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013920;
  // b14 @0x100000d0
  t32 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d0e, t28, t27, 0x21c, t26, 0x30);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013950;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013950;
  _cse11 = __entry_x25 + 0xd8;
  t35 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse11))) + t33, (*(uint64_t*)((uint64_t*)(_cse11))), 0x0, t33, 0x6, 0x9);
  if (t35 == 0x0) {
    // b18 @0x10000110
    // b21 @0x10000140
    t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38;
    // b23 @0x10000160
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
      // b26 @0x10000190
      // b29 @0x100001c0
      // b33 @0x10000200
      // b37 @0x10000240
      t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((t49 + t38)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013a50;
      // b41 @0x10000280
      _cse12 = __entry_x25 + 0xf0;
      t52 = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xffffffffffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t49;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t38;
      _cse13 = __entry_x25 + 0xe8;
      t53 = (*(uint64_t*)((uint64_t*)(_cse13)));
      _cse14 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t53;
      _cse15 = __entry_x25 + 0xf8;
      t54 = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t54;
      t55 = (*(uint64_t*)((uint64_t*)((t52 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t52)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t55;
      t56 = (*(uint64_t*)((uint64_t*)((t52 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t56;
      t57 = (*(uint64_t*)((uint64_t*)((t52 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t57;
      t58 = (*(uint64_t*)((uint64_t*)((t52 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t58;
      t59 = (*(uint64_t*)((uint64_t*)((t52 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t59;
      t60 = (*(uint64_t*)((uint64_t*)((t52 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60;
      t61 = (*(uint64_t*)((uint64_t*)((t52 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t52 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t61;
      t62 = (*(uint64_t*)((uint64_t*)((t52 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t52 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t62;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t52;
      t63 = sub_16e25c(__entry_x27, 0x19, 0x209, 0x17de0c, 0x19, 0x0, 0x0, 0x0);
      _cse16 = t54 + 0x10;
      t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %488 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%486)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b27 @0x100001a0
    // b30 @0x100001d0
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t42 = (*(uint64_t*)((uint64_t*)((t41 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((t41 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t43;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620134f0;
    // b34 @0x10000210
    t44 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, t43, t42, 0x21b, t41, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t44;
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x3;
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013540;
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013540;
    _cse17 = __entry_x25 + 0xe0;
    t68 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse17))) + t65, (*(uint64_t*)((uint64_t*)(_cse17))), 0x0, t65, 0x0, 0x1);
    if (t68 == 0x0) {
      goto L_0x10000170;
    } else {
      t0 = t68;
    }
    goto L_0x10000180;
  }
  // b19 @0x10000120
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t35;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %247 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%245)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
  // b25 @0x10000180
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %298 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%296)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000170:
  // b24 @0x10000170
  // b28 @0x100001b0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) == 0x1) {
    // b31 @0x100001e0
    // b35 @0x10000220
    t45 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x3))));
    // b39 @0x10000260
    // b43 @0x100002a0
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x38))));
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t45) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013660;
    // b49 @0x10000300
    t70 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, 0x1c, 0x0, 0x264, 0x17a1f4, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t70;
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x2;
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t73 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t73 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620136b0;
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620136b0;
    _cse18 = __entry_x25 + 0xe8;
    t74 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse18))) + t73, (*(uint64_t*)((uint64_t*)(_cse18))), 0x0, t73, 0x0, 0x1);
    if (t74 == 0x0) {
      goto L_0x100003a0;
    } else {
      t1 = t74;
    }
    goto L_0x100003b0;
  }
  // b32 @0x100001f0
  // b36 @0x10000230
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t47 = (*(uint64_t*)((uint64_t*)((t46 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t46 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620135b0;
  // b40 @0x10000270
  t50 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d0e, t48, t47, 0x21c, t46, 0x30);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620135e0;
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620135e0;
  _cse19 = __entry_x25 + 0xe0;
  t67 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse19))) + t51, (*(uint64_t*)((uint64_t*)(_cse19))), 0x0, t51, 0x6, 0x9);
  if (t67 == 0x0) {
    // b47 @0x100002e0
    // b50 @0x10000310
    t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b52 @0x10000330
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
      // b54 @0x10000350
      // b57 @0x10000380
      // b61 @0x100003c0
      // b64 @0x100003f0
      // b68 @0x10000430
      t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((t78 + t71)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013a50;
      // b72 @0x10000470
      _cse20 = __entry_x25 + 0xf0;
      t82 = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xffffffffffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t78;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t72;
      _cse21 = __entry_x25 + 0xe8;
      t83 = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t71 | t72;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t83;
      _cse22 = __entry_x25 + 0xf8;
      t84 = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t84;
      t85 = (*(uint64_t*)((uint64_t*)((t82 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t82)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t85;
      t86 = (*(uint64_t*)((uint64_t*)((t82 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t86;
      t87 = (*(uint64_t*)((uint64_t*)((t82 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t87;
      t88 = (*(uint64_t*)((uint64_t*)((t82 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t88;
      t89 = (*(uint64_t*)((uint64_t*)((t82 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t89;
      t90 = (*(uint64_t*)((uint64_t*)((t82 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t90;
      t91 = (*(uint64_t*)((uint64_t*)((t82 + 0x68))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t91;
      t92 = (*(uint64_t*)((uint64_t*)((t82 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t82 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = t92;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t82;
      t93 = sub_16e25c(__entry_x27, 0x19, 0x209, 0x17de0c, 0x19, 0x0, 0x0, 0x0);
      _cse23 = t84 + 0x10;
      t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %803 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%801)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b55 @0x10000360
    // b58 @0x10000390
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x38))));
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((uint32_t)((t71 | t72))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013660;
    // b65 @0x10000400
    t77 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, 0x1c, 0x0, 0x264, 0x17a1f4, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t77;
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x2;
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t95 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t95 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620136b0;
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620136b0;
    _cse24 = __entry_x25 + 0xe8;
    t98 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse24))) + t95, (*(uint64_t*)((uint64_t*)(_cse24))), 0x0, t95, 0x0, 0x1);
    if (t98 == 0x0) {
      goto L_0x100003a0;
    } else {
      t1 = t98;
    }
    goto L_0x100003b0;
  }
  // b48 @0x100002f0
  t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t67)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t67;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %563 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%561)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003b0:
  // b60 @0x100003b0
  t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t1))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t1;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %647 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%645)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003a0:
  // b59 @0x100003a0
  // b63 @0x100003e0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) == 0x1) {
    // b66 @0x10000410
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x2))));
    // b74 @0x10000490
    // b77 @0x100004c0
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t100 = (*(uint64_t*)((uint64_t*)((t99 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t100;
    t101 = (*(uint64_t*)((uint64_t*)((t99 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t101;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620137c0;
    // b79 @0x100004e0
    t103 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, t101, t100, 0x21b, t99, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t103;
    // b82 @0x10000510
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x1;
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t107 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t107 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013810;
    // b86 @0x10000550
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013810;
    _cse25 = __entry_x25 + 0x10;
    t108 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse25))) + t107, (*(uint64_t*)((uint64_t*)(_cse25))), 0x0, t107, 0x0, 0x1);
    if (t108 == 0x0) {
      goto L_0x10000580;
    } else {
      t2 = t108;
    }
    goto L_0x10000590;
  }
  // b67 @0x10000420
  // b71 @0x10000460
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t80 = (*(uint64_t*)((uint64_t*)((t79 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t79 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013720;
  // b75 @0x100004a0
  t96 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d0e, t81, t80, 0x21c, t79, 0x30);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t97 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013750;
  // b78 @0x100004d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013750;
  _cse26 = __entry_x25 + 0xe8;
  t102 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse26))) + t97, (*(uint64_t*)((uint64_t*)(_cse26))), 0x0, t97, 0x6, 0x9);
  if (t102 == 0x0) {
    // b80 @0x100004f0
    // b83 @0x10000520
    t105 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t105 | t106;
    // b85 @0x10000540
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
      // b87 @0x10000560
      // b91 @0x100005a0
      // b94 @0x100005d0
      // b98 @0x10000610
      // b102 @0x10000650
      t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((t119 + t105)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013a50;
      // b106 @0x10000690
      _cse27 = __entry_x25 + 0xf0;
      t123 = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xffffffffffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      _cse28 = __entry_x25 + 0xd8;
      t124 = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t119;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t124;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t106;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t105 | t106;
      _cse29 = __entry_x25 + 0xf8;
      t125 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t125;
      t126 = (*(uint64_t*)((uint64_t*)((t123 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t123)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t126;
      t127 = (*(uint64_t*)((uint64_t*)((t123 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t127;
      t128 = (*(uint64_t*)((uint64_t*)((t123 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t128;
      t129 = (*(uint64_t*)((uint64_t*)((t123 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t129;
      t130 = (*(uint64_t*)((uint64_t*)((t123 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t130;
      t131 = (*(uint64_t*)((uint64_t*)((t123 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t131;
      t132 = (*(uint64_t*)((uint64_t*)((t123 + 0x68))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t132;
      t133 = (*(uint64_t*)((uint64_t*)((t123 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t123 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t133;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t123;
      t134 = sub_16e25c(__entry_x27, 0x19, 0x209, 0x17de0c, 0x19, 0x0, 0x0, 0x0);
      _cse30 = t125 + 0x10;
      t135 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1162 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1160)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b88 @0x10000570
    // b92 @0x100005b0
    t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t111 = (*(uint64_t*)((uint64_t*)((t110 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t111;
    t112 = (*(uint64_t*)((uint64_t*)((t110 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t112;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620137c0;
    // b95 @0x100005e0
    t113 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d03, t112, t111, 0x21b, t110, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t113;
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x1;
    // b103 @0x10000660
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    t120 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t120 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013810;
    // b107 @0x100006a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013810;
    _cse31 = __entry_x25 + 0x10;
    t136 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse31))) + t120, (*(uint64_t*)((uint64_t*)(_cse31))), 0x0, t120, 0x0, 0x1);
    if (t136 == 0x0) {
      goto L_0x10000580;
    } else {
      t2 = t136;
    }
    goto L_0x10000590;
  }
  // b81 @0x10000500
  t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t102)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t102;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %898 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%896)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000590:
  // b90 @0x10000590
  t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t2))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t2;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %957 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%955)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000580:
  // b89 @0x10000580
  // b93 @0x100005c0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) == 0x1) {
    // b96 @0x100005f0
    // b100 @0x10000630
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t115 = (*(uint8_t*)((uint8_t*)((t114 - 0x1))));
    // b104 @0x10000670
    // b108 @0x100006b0
    t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b110 @0x100006d0
    t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b113 @0x10000700
    // b115 @0x10000720
    t144 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b117 @0x10000740
    t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((t145 + t144)))) = ((uint64_t)(t115) << 0x18) | (((t138 << 0x8) | ((uint64_t)((uint32_t)(t137)) & 0xffffffff)) | (t140 << 0x10));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013a50;
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t144;
    _cse33 = (uint64_t)(t115) << 0x18;
    _cse35 = (t138 << 0x8) | ((uint64_t)((uint32_t)(t137)) & 0xffffffff);
    _cse36 = t140 << 0x10;
    _cse34 = _cse35 | _cse36;
    _cse32 = _cse33 | _cse34;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse32;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t145;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse36;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t138;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t140;
    _cse37 = __entry_x25 + 0xf8;
    t146 = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t146;
    t147 = (*(uint64_t*)((uint64_t*)((t114 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t114)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t147;
    t148 = (*(uint64_t*)((uint64_t*)((t114 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t148;
    t149 = (*(uint64_t*)((uint64_t*)((t114 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t149;
    t150 = (*(uint64_t*)((uint64_t*)((t114 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t150;
    t151 = (*(uint64_t*)((uint64_t*)((t114 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t151;
    t152 = (*(uint64_t*)((uint64_t*)((t114 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t152;
    t153 = (*(uint64_t*)((uint64_t*)((t114 + 0x68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x60))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t153;
    t154 = (*(uint64_t*)((uint64_t*)((t114 + 0x78))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t154;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t114;
    t155 = sub_16e25c(__entry_x27, _cse34, 0x18, 0x27e, 0x19, 0x0, _cse32, 0x0);
    _cse38 = t146 + 0x10;
    t156 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1386 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1384)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b97 @0x10000600
  // b101 @0x10000640
  t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t117 = (*(uint64_t*)((uint64_t*)((t116 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t116 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t118;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013880;
  // b105 @0x10000680
  t121 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d0e, t118, t117, 0x21c, t116, 0x30);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t122 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620138b0;
  // b109 @0x100006c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620138b0;
  _cse39 = __entry_x25 + 0x10;
  t139 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse39))) + t122, (*(uint64_t*)((uint64_t*)(_cse39))), 0x0, t122, 0x6, 0x9);
  if (t139 != 0x0) {
    // b112 @0x100006f0
    t141 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t139)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t139;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1247 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1245)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b111 @0x100006e0
  // b114 @0x10000710
  t142 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  // b116 @0x10000730
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
    // b118 @0x10000750
    // b121 @0x10000780
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
    // b125 @0x100007c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
    t3 = 0x19;
    t4 = 0x209;
    t5 = 0x17de0c;
  } else {
    // b119 @0x10000760
    // b122 @0x10000790
    t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b124 @0x100007b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t143 << 0x10;
    // b126 @0x100007d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((t142 | t143) << 0x18) | (((t158 << 0x8) | ((uint64_t)((uint32_t)(t157)) & 0xffffffff)) | (t143 << 0x10));
    // b128 @0x100007f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t142;
    t3 = ((t158 << 0x8) | ((uint64_t)((uint32_t)(t157)) & 0xffffffff)) | (t143 << 0x10);
    t4 = 0x18;
    t5 = 0x27e;
  }
  // b127 @0x100007e0
  t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((t159 + t142)))) = t160;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013a50;
  // b129 @0x10000800
  _cse40 = __entry_x25 + 0xf0;
  t161 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t160;
  _cse42 = __entry_x25 + 0xd8;
  t162 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t159;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t162;
  _cse43 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t143;
  _cse44 = __entry_x25 + 0xf8;
  t163 = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t163;
  t164 = (*(uint64_t*)((uint64_t*)((t161 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t161)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t164;
  t165 = (*(uint64_t*)((uint64_t*)((t161 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t161 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t165;
  t166 = (*(uint64_t*)((uint64_t*)((t161 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t161 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t166;
  t167 = (*(uint64_t*)((uint64_t*)((t161 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t161 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t167;
  t168 = (*(uint64_t*)((uint64_t*)((t161 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t161 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t168;
  t169 = (*(uint64_t*)((uint64_t*)((t161 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t161 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t169;
  t170 = (*(uint64_t*)((uint64_t*)((t161 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t161 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t170;
  t171 = (*(uint64_t*)((uint64_t*)((t161 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t161 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t171;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t161;
  t172 = sub_16e25c(__entry_x27, t3, t4, t5, 0x19, 0x0, t160, 0x0);
  _cse45 = t163 + 0x10;
  t173 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1573 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1571)), const:i64(0x3)), const:i64(0x63000000))");
}
