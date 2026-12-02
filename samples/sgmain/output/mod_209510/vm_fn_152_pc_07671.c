#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t45, t46, t47, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t58, t59, t60, t61, t62, t63;
  uint64_t t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t76, t77;
  uint64_t t78, t79, t81, t82, t84, t85, t86, t87, t88, t89, t90, t91;
  uint64_t t93, t94, t95, t97, t98, t99, t101, t102, t103, t104, t106, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse23, _cse22, _cse24;
  uint64_t _cse25, _cse26, _cse28, _cse27, _cse29, _cse30, _cse31;
  uint32_t t44, t48, t56, t57, t64, t75, t80, t83, t92, t96;
  uint16_t t100, t105;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xc0;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x8)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x18)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x28)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x38)))) = t16;
  _cse1 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x48)))) = t17;
  _cse3 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x58)))) = t18;
  _cse5 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x68)))) = t19;
  _cse7 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t25 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t26 = (*(uint64_t*)((uint64_t*)((t25 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dfb0;
  // b6 @0x10000050
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e2dc(__entry_x26, __entry_x27, 0x31630, /*undef*/0x0, /*undef*/0x0, t26, /*undef*/0x0, 0x1f9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42;
  // b7 @0x10000060
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t43 != 0x0) {
    // b8 @0x10000070
    // b10 @0x10000090
    t44 = (*(uint32_t*)((uint32_t*)((t42 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t44;
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (uint64_t)(t44) ^ t43;
    // b14 @0x100000d0
    if (((uint64_t)(t44) ^ t43) == 0x0) {
      goto L_0x10000110;
    }
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e030;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e030;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t50 = sub_161474(__entry_x28, __entry_x27, 0x1, (uint64_t)(t44) ^ t43, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
    if (t50 == 0x0) {
      // b24 @0x10000170
      _cse9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse9)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse9;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %292 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%290)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b25 @0x10000180
    t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t50)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t50;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %300 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%298)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
    // b18 @0x10000110
    goto L_0x100000a0;
  }
  // b9 @0x10000080
L_0x100000a0:
  // b11 @0x100000a0
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t45 + t46)))) = t46;
  // b13 @0x100000c0
  t47 = (*(uint64_t*)((uint64_t*)((t45 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t47;
  if (t47 != 0x0) {
    // b15 @0x100000e0
    // b19 @0x10000120
    t48 = (*(uint32_t*)((uint32_t*)((t42 + t46))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t48;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t48) ^ t47;
    // b26 @0x10000190
    if (((uint64_t)(t48) ^ t47) != 0x0) {
      // b28 @0x100001b0
      // b31 @0x100001e0
      t56 = (*(uint32_t*)((uint32_t*)((t45 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t56;
      // b33 @0x10000200
      if (0x1 <= (int32_t)(t56)) {
        // b36 @0x10000230
        // b40 @0x10000270
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t46 | ((uint64_t)(t48) ^ t47);
        // b44 @0x100002b0
        t5 = 0x2;
        t6 = 0x185;
        t7 = 0xa;
        goto L_0x10000300;
      }
      goto L_0x10000240;
    }
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e220;
    t0 = 0x18;
    t1 = 0x1a;
    t2 = 0x181aa8;
    goto L_0x10000130;
  }
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e220;
  t0 = 0x8;
  t1 = t47;
  t2 = 0x0;
L_0x10000130:
  // b20 @0x10000130
  t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x31628, t0, t45, t1, 0x18, t2);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t49;
  // b23 @0x10000160
  t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t52 = (*(uint64_t*)((uint64_t*)((t49 + t51))));
  // b27 @0x100001a0
  t55 = (*(uint64_t*)((uint64_t*)((t52 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t55;
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t51;
  goto L_0x100001f0;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ea40;
  // b5 @0x10000040
  _cse10 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
  _cse12 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  _cse14 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
  _cse16 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xac, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse17 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %177 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%175)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
  // b32 @0x100001f0
  if (t55 != 0x0) {
    // b34 @0x10000210
    // b38 @0x10000250
    t57 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t51))));
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t57) ^ t55;
  } else {
    // b35 @0x10000220
  }
  // b39 @0x10000260
  t58 = (*(uint64_t*)((uint64_t*)((t52 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t51;
  // b43 @0x100002a0
  if (t58 != 0x0) {
    // b47 @0x100002e0
    // b50 @0x10000310
    t64 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t51))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t64;
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (uint64_t)(t64) ^ t58;
    t8 = (uint64_t)(t64) ^ t58;
  } else {
    // b48 @0x100002f0
    t8 = 0x4;
  }
  // b51 @0x10000320
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
    goto L_0x10000350;
  }
  // b55 @0x10000360
  // b59 @0x100003a0
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t67 = (*(uint64_t*)((uint64_t*)((t66 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t67;
  if (t67 != 0x0) {
    // b64 @0x100003f0
    // b69 @0x10000440
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t75 = (*(uint32_t*)((uint32_t*)((t74 + t51))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t75;
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t75) ^ t67;
    // b76 @0x100004b0
    if (((uint64_t)(t75) ^ t67) == 0x0) {
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e830;
      t9 = 0x19;
      goto L_0x10000450;
    }
    // b79 @0x100004e0
    // b81 @0x10000500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x0;
    // b82 @0x10000510
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t51;
    // b83 @0x10000520
    t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)(t75) ^ t67) + t51))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t79;
    goto L_0x10000530;
  }
  // b65 @0x10000400
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e830;
  t9 = t67;
L_0x10000450:
  // b70 @0x10000450
  _cse18 = t51 | t66;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e830;
  t76 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t51, t9, 0x18, _cse18);
  if (t76 == 0x0) {
    // b73 @0x10000480
    _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %623 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%621)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b74 @0x10000490
  t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t76)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t76;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %631 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%629)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000530:
  // b84 @0x10000530
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t51;
  if (t79 != 0x0) {
    // b85 @0x10000540
    // b87 @0x10000560
    t80 = (*(uint32_t*)((uint32_t*)((t74 + t51))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t80;
    // b89 @0x10000580
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (uint64_t)(t80) ^ t79;
    t10 = 0x17c3a0;
  } else {
    // b86 @0x10000550
    t10 = 0x0;
  }
  // b88 @0x10000570
  t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)(t75) ^ t67) + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81;
  if (t81 != 0x0) {
    goto L_0x10000590;
  }
  // b91 @0x100005a0
  // b93 @0x100005c0
  t83 = (*(uint32_t*)((uint32_t*)((((uint64_t)(t75) ^ t67) + 0x2c))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t83;
  // b96 @0x100005f0
  if (0x1 > (int32_t)(t83)) {
    goto L_0x10000610;
  }
  // b97 @0x10000600
  // b99 @0x10000620
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)(t75) ^ t67) + 0x30;
  // b101 @0x10000640
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t51;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e960;
  // b103 @0x10000660
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e960;
  _cse20 = (uint64_t)(t75) ^ t67;
  t86 = sub_161474(__entry_x28, __entry_x27, 0xa, _cse20, 0x30, _cse20 + 0x30, 0x0, 0x221);
  if (t86 == 0x0) {
    // b105 @0x10000680
    _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %815 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%813)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b106 @0x10000690
  t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t86)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t86;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %823 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%821)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000610:
  // b98 @0x10000610
  // b100 @0x10000630
  // b102 @0x10000650
  // b104 @0x10000670
  t87 = (*(uint64_t*)((uint64_t*)((t49 + t51))));
  // b107 @0x100006a0
  t90 = (*(uint64_t*)((uint64_t*)((t87 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t90;
  // b108 @0x100006b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t90 + (int64_t)((int32_t)(t83));
  // b109 @0x100006c0
  (*(uint64_t*)((uint64_t*)((t87 + 0x20)))) = t90 + (int64_t)((int32_t)(t83));
  // b110 @0x100006d0
  t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)(t75) ^ t67) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t91;
  if (t91 != 0x0) {
    // b111 @0x100006e0
    // b113 @0x10000700
    t92 = (*(uint32_t*)((uint32_t*)((t74 + t51))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t92;
    // b115 @0x10000720
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t92) ^ t91;
    // b118 @0x10000750
    if (((uint64_t)(t92) ^ t91) != 0x0) {
      // b119 @0x10000760
      // b121 @0x10000780
      // b123 @0x100007a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e7e0;
      t11 = 0x11;
    } else {
      // b120 @0x10000770
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e7e0;
      t11 = 0x1a;
    }
  } else {
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e7e0;
    t11 = t91;
  }
  // b114 @0x10000710
  _cse23 = (uint64_t)(t75) ^ t67;
  _cse22 = t51 | _cse23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e7e0;
  t93 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t51, t11, 0x19, _cse22);
  if (t93 == 0x0) {
    goto L_0x10000730;
  }
  // b117 @0x10000740
  t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t93)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t93;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %920 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%918)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000730:
  // b116 @0x10000730
  _cse24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
  t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
  __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %912 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%910)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000590:
  // b90 @0x10000590
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e8f0;
  // b92 @0x100005b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e8f0;
  t82 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x18, (uint64_t)(t75) ^ t67, t81, 0x19, t10);
  if (t82 == 0x0) {
    // b94 @0x100005d0
    _cse25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %752 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%750)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b95 @0x100005e0
  t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t82)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t82;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %760 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%758)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000350:
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e340;
  // b58 @0x10000390
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e340;
  t65 = sub_161474(__entry_x28, __entry_x27, 0x9, t8, 0x0, 0x19, t51, 0x11);
  if (t65 == 0x0) {
    // b62 @0x100003d0
    _cse26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %533 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%531)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b63 @0x100003e0
  t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t65)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t65;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %541 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%539)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e170;
  t3 = 0x1;
  t4 = 0x10;
L_0x10000280:
  // b41 @0x10000280
  _cse28 = (uint64_t)(t48) ^ t47;
  _cse27 = t46 | _cse28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e170;
  t59 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t46, t3, t4, _cse27);
  if (t59 == 0x0) {
    // b45 @0x100002c0
    _cse29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %439 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%437)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b46 @0x100002d0
  t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t59)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t59;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %447 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%445)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000300:
    // b49 @0x10000300
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t63 = (*(uint64_t*)((uint64_t*)((t62 + t46))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t63;
    // b52 @0x10000330
    if (t63 != 0x0) {
      goto L_0x10000370;
    } else {
      // b57 @0x10000380
      // b61 @0x100003c0
      _cse30 = __entry_x25 + 0xe0;
      t69 = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t69 + 0x1;
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)(t56));
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t62 + 0x8;
      // b75 @0x100004a0
      if ((int64_t)((int64_t)((int32_t)(t56))) <= (int64_t)((t69 + 0x1))) {
        // b77 @0x100004c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e170;
        t3 = t62 + 0x8;
        t4 = 0x223;
        goto L_0x10000280;
      } else {
        // b78 @0x100004d0
        t5 = 0x3;
        t6 = 0x8;
        t7 = 0x1d;
        continue;
      }
    }
  }
L_0x10000370:
  // b56 @0x10000370
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e1e0;
  // b60 @0x100003b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e1e0;
  t68 = sub_161474(__entry_x28, __entry_x27, 0x1, t5, t6, 0x8, t7, 0x11);
  if (t68 == 0x0) {
    // b66 @0x10000410
    _cse31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %553 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%551)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b67 @0x10000420
  t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t68;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %561 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%559)), const:i64(0x3)), const:i64(0x63000000))");
}
