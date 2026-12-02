#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t43, t44, t45, t46, t47, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t115, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse12, _cse11, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse44;
  uint64_t _cse43, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse56, _cse57;
  uint32_t t42, t48;
  uint8_t t95, t114, t116;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t8 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t8 - 0xb0;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t8))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x8)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x18)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x28)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x38)))) = t12;
  _cse1 = __entry_x25 + 0xc8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x48)))) = t13;
  _cse3 = __entry_x25 + 0xd8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x58)))) = t14;
  _cse5 = __entry_x25 + 0xe8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x68)))) = t15;
  _cse7 = __entry_x25 + 0xf8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x78)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t8;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t21;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t21;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620e4570;
  // b5 @0x10000040
  t22 = sub_16e2dc(__entry_x26, __entry_x27, 0x67e54, 0x18, t21, 0x19, 0x21b, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t22;
  // b7 @0x10000060
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t25 = (*(uint64_t*)((uint64_t*)((t22 + t24))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t25;
  // b9 @0x10000080
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t24 | t41;
  if (t25 == 0x0) {
    // b11 @0x100000a0
    t0 = 0x19;
    t1 = 0x0;
    goto L_0x10000050;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  t42 = (*(uint32_t*)((uint32_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42;
  // b13 @0x100000c0
  // b14 @0x100000d0
  if (0x1 <= (int32_t)(t42)) {
    // b15 @0x100000e0
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t24;
    t2 = 0x0;
    goto L_0x10000110;
  }
  // b16 @0x100000f0
  t0 = 0x1;
  t1 = 0x1b;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x19;
  t1 = 0x0;
L_0x10000050:
  // b6 @0x10000050
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620e4750;
  // b8 @0x10000070
  _cse9 = __entry_x25 + 0xf0;
  t26 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse12 = (uint32_t)(t23);
  _cse11 = _cse12 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse11;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27;
  _cse13 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t28;
  _cse15 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t29;
  _cse17 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t26 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t26 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t26 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t26 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t26 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t26 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t26 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t26 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t26 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t26 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t26 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t26;
  t39 = sub_16e25c(__entry_x27, _cse11, 0x249, 0x2, 0x0, t0, 0x187594, t1);
  _cse18 = t30 + 0x10;
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %213 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%211)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000110:
    // b18 @0x10000110
    t43 = (*(uint64_t*)((uint64_t*)((t25 + t24))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t43;
    // b19 @0x10000120
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t45 = (*(uint64_t*)((uint64_t*)((t43 + t44))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45;
    // b20 @0x10000130
    if (t45 != 0x0) {
      goto L_0x10000140;
    } else {
      // b22 @0x10000150
      // b24 @0x10000170
      t48 = (*(uint32_t*)((uint32_t*)((t25 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)(t48));
      // b26 @0x10000190
      _cse19 = __entry_x25 + 0x80;
      t62 = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t62 + 0x1;
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t44 + 0x8;
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t24 | t41;
      if ((int64_t)((int64_t)((int32_t)(t48))) <= (int64_t)((t62 + 0x1))) {
        // b33 @0x10000200
        t0 = t24 | t41;
        t1 = 0x0;
        goto L_0x10000050;
      } else {
        // b34 @0x10000210
        t2 = 0x19;
        continue;
      }
    }
  }
L_0x10000140:
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620e4680;
  // b23 @0x10000160
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse20 = t24 | t46;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
  t47 = sub_16e220(__entry_x27, 0x0, _cse20, t24, _cse20, 0x9, t2, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620e4680;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011380;
  // b25 @0x10000180
  _cse21 = __entry_x25 + 0x70;
  t49 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t49 - 0xb0;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x18)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x28)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t49 + 0x38)))) = t53;
  _cse22 = __entry_x25 + 0xc8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x48)))) = t54;
  _cse24 = __entry_x25 + 0xd8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x58)))) = t55;
  _cse26 = __entry_x25 + 0xe8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x68)))) = t56;
  _cse28 = __entry_x25 + 0xf8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t49 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t49 + 0x78)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t60;
  (*(uint64_t*)((uint64_t*)(_cse29))) = t49;
  (*(uint64_t*)((uint64_t*)(_cse28))) = 0x620e4680;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t61 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b27 @0x100001a0
  t63 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t63;
  // b29 @0x100001c0
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t64 != 0x0) {
    // b31 @0x100001e0
    // b35 @0x10000220
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b38 @0x10000250
      t3 = 0x19;
      t4 = 0x292;
      goto L_0x10000230;
    }
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620113e0;
    // b40 @0x10000270
    _cse30 = t63 | t64;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t79 = sub_16e220(__entry_x27, 0x0, _cse30, t63, _cse30, 0x19, /*undef*/0x0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620113e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140410;
    // b41 @0x10000280
    _cse31 = __entry_x25 + 0x70;
    t80 = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t80 - 0x80;
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t80))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x8)))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x18)))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x28)))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x38)))) = t84;
    _cse32 = __entry_x25 + 0xc8;
    t85 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t80 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((t80 + 0x48)))) = t85;
    _cse34 = __entry_x25 + 0xd8;
    t86 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t80 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((t80 + 0x58)))) = t86;
    _cse36 = __entry_x25 + 0xe8;
    t87 = (*(uint64_t*)((uint64_t*)(_cse36)));
    _cse37 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t80 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((t80 + 0x68)))) = t87;
    _cse38 = __entry_x25 + 0xf8;
    t88 = (*(uint64_t*)((uint64_t*)(_cse38)));
    _cse39 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t80 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((t80 + 0x78)))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t90;
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t91;
    (*(uint64_t*)((uint64_t*)(_cse39))) = t80;
    (*(uint64_t*)((uint64_t*)(_cse38))) = 0x620113e0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t92 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b42 @0x10000290
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b43 @0x100002a0
    t94 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t94 | t93;
    if ((t93 & 0x7) != 0x0) {
      // b44 @0x100002b0
      // b46 @0x100002d0
      t95 = (*(uint8_t*)((uint8_t*)((t93 + t94))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t95;
      // b48 @0x100002f0
      // b50 @0x10000310
      if (t95 != 0x0) {
        // b52 @0x10000330
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93 + 0x1;
        // b58 @0x10000390
        goto L_0x100003c0;
      }
      goto L_0x10000340;
    }
    // b45 @0x100002c0
L_0x100002e0:
    // b47 @0x100002e0
    _cse40 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)(_cse40))) - 0x8;
    goto L_0x10000300;
  }
  // b32 @0x100001f0
  t3 = 0x18;
  t4 = 0x179b24;
L_0x10000230:
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620114c0;
  // b39 @0x10000260
  _cse41 = __entry_x25 + 0xf0;
  t65 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xc8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse44 = (uint32_t)(t63);
  _cse43 = _cse44 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t66;
  _cse45 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t63;
  _cse46 = __entry_x25 + 0xe8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t67;
  _cse48 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t65 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t65 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t65 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t65 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t65 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t65 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t65 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t65 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t65 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t65 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t65 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t65;
  t77 = sub_16e25c(__entry_x27, _cse43, 0x249, 0x1b, 0x0, t3, 0x187594, t4);
  _cse49 = t68 + 0x10;
  t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %558 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%556)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000340:
  // b53 @0x10000340
  t5 = 0x285;
  t6 = 0x0;
  t7 = 0x17b1b0;
L_0x10000370:
  // b56 @0x10000370
  t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140720;
  // b59 @0x100003a0
  _cse50 = __entry_x25 + 0xf0;
  t99 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = t98 - t93;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t98;
  _cse52 = __entry_x25 + 0xd8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t100;
  _cse54 = __entry_x25 + 0xe8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t101;
  _cse56 = __entry_x25 + 0xf8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t99 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t99 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t99 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t99 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t99 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t99 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t99 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t99 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t99 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t99 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t99 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t110;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t99;
  t111 = sub_16e25c(__entry_x27, t5, 0x19, 0x18, t6, t7, 0x187594, _cse51);
  _cse57 = t102 + 0x10;
  t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %846 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%844)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003c0:
    // b61 @0x100003c0
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b63 @0x100003e0
    if ((t113 & 0x7) == 0x0) {
      // b65 @0x10000400
      goto L_0x100002e0;
    } else {
      // b66 @0x10000410
      // b68 @0x10000430
      t114 = (*(uint8_t*)((uint8_t*)((t113 + t94))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t114;
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t113 + 0x1;
      // b72 @0x10000470
      if (t114 != 0x0) {
        // b74 @0x10000490
        continue;
      } else {
        // b75 @0x100004a0
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t113;
        t5 = 0x0;
        t6 = 0xffffffffffffffff;
        t7 = t113;
        goto L_0x10000370;
      }
    }
  }
  while (true) {
L_0x10000300:
    // b49 @0x10000300
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t97 = (*(uint64_t*)((uint64_t*)((t96 + 0x8))));
    // b51 @0x10000320
    // b54 @0x10000350
    // b57 @0x10000380
    // b60 @0x100003b0
    // b62 @0x100003d0
    // b64 @0x100003f0
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t97 & (t97 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b71 @0x10000460
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96 + 0x8;
    // b73 @0x10000480
    if (((~t97 & (t97 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b76 @0x100004b0
      // b79 @0x100004e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t97 & 0xff;
      // b80 @0x100004f0
      if ((uint32_t)((t97 & 0xff)) != 0x0) {
        // b81 @0x10000500
        // b83 @0x10000520
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t94 | (t96 + 0x8);
        goto L_0x10000540;
      } else {
        // b82 @0x10000510
        t5 = 0xe;
        t6 = 0x0;
        t7 = 0x18ac04;
        goto L_0x10000370;
      }
    } else {
      // b77 @0x100004c0
      continue;
    }
  }
  while (true) {
L_0x10000540:
    // b85 @0x10000540
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t116 = (*(uint8_t*)((uint8_t*)((t115 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t116;
    // b86 @0x10000550
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t115 + 0x1;
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t94 | (t115 + 0x1);
    if (t116 == 0x0) {
      // b88 @0x10000570
      t5 = t116;
      t6 = 0x1b;
      t7 = 0x19;
      goto L_0x10000370;
    } else {
      // b89 @0x10000580
      continue;
    }
  }
}
