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
  uint64_t t36, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t59, t60, t61;
  uint64_t t62, t63, t65, t67, t68, t70, t72, t73, t74, t76, t78, t79;
  uint64_t t80, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27;
  uint32_t t37, t58, t64, t66, t69, t71, t75, t77;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xb0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t20 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t21 = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t21;
  if (t21 != 0x0) {
    // b6 @0x10000050
    // b8 @0x10000070
    t37 = (*(uint32_t*)((uint32_t*)((t20 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t37;
    // b9 @0x10000080
    if (t37 == 0x28) {
      // b10 @0x10000090
      // b12 @0x100000b0
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
        // b13 @0x100000c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bd4d0;
        // b15 @0x100000e0
        t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b271, (uint64_t)(t37), 0x18, 0x17a1f4, 0x18d4a0, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t38;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bd4f0;
        // b17 @0x10000100
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t40 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bd4f0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
        // b19 @0x10000120
        _cse9 = __entry_x25 + 0x70;
        t43 = (*(uint64_t*)((uint64_t*)(_cse9)));
        (*(uint64_t*)((uint64_t*)(_cse9))) = t43 - 0xb0;
        t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t43 + 0x8)))) = t44;
        t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t43 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t43 + 0x18)))) = t45;
        t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t43 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t43 + 0x28)))) = t46;
        t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t43 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t43 + 0x38)))) = t47;
        _cse10 = __entry_x25 + 0xc8;
        t48 = (*(uint64_t*)((uint64_t*)(_cse10)));
        _cse11 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t43 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
        (*(uint64_t*)((uint64_t*)((t43 + 0x48)))) = t48;
        _cse12 = __entry_x25 + 0xd8;
        t49 = (*(uint64_t*)((uint64_t*)(_cse12)));
        _cse13 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t43 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
        (*(uint64_t*)((uint64_t*)((t43 + 0x58)))) = t49;
        _cse14 = __entry_x25 + 0xe8;
        t50 = (*(uint64_t*)((uint64_t*)(_cse14)));
        _cse15 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t43 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
        (*(uint64_t*)((uint64_t*)((t43 + 0x68)))) = t50;
        _cse16 = __entry_x25 + 0xf8;
        t51 = (*(uint64_t*)((uint64_t*)(_cse16)));
        _cse17 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t43 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
        (*(uint64_t*)((uint64_t*)((t43 + 0x78)))) = t51;
        t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse10))) = t52;
        t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t53;
        t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = t54;
        (*(uint64_t*)((uint64_t*)(_cse17))) = t43;
        (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620bd4f0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t55 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
        // b21 @0x10000140
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
        // b24 @0x10000170
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t56 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
        if (t56 == 0x0) {
          // b27 @0x100001a0
          _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %351 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%349)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b28 @0x100001b0
        t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t56)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t56;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %359 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%357)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000d0:
        // b14 @0x100000d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bd540;
        // b16 @0x100000f0
        t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x6780c, (uint64_t)(t37), 0x9, t21, 0x18d4a0, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t39;
        // b18 @0x10000110
        t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t42 = (*(uint64_t*)((uint64_t*)((t39 + t41))));
        // b20 @0x10000130
        if (t42 != 0x0) {
          // b23 @0x10000160
          // b26 @0x10000190
          t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          t60 = (*(uint64_t*)((uint64_t*)((t59 + t41))));
          // b30 @0x100001d0
          t63 = (*(uint64_t*)((uint64_t*)((t42 + t41))));
          goto L_0x100001f0;
        }
        // b22 @0x10000150
        // b25 @0x10000180
        t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t58 = (*(uint32_t*)((uint32_t*)((t57 + 0x4))));
        // b29 @0x100001c0
        // b31 @0x100001e0
        (*(uint32_t*)((uint32_t*)((t57 + 0x4)))) = (uint32_t)(((uint64_t)(t58) + 0x1));
        // b33 @0x10000200
        t64 = (*(uint32_t*)((uint32_t*)((t57 + 0xc))));
        // b36 @0x10000230
        // b39 @0x10000260
        (*(uint32_t*)((uint32_t*)((t57 + 0xc)))) = (uint32_t)(((uint64_t)(t64) + 0x1));
        // b42 @0x10000290
        t69 = (*(uint32_t*)((uint32_t*)((t57 + 0x14))));
        // b46 @0x100002d0
        // b49 @0x10000300
        (*(uint32_t*)((uint32_t*)((t57 + 0x14)))) = (uint32_t)(((uint64_t)(t69) + 0x1));
        // b52 @0x10000330
        goto L_0x10000370;
      }
      goto L_0x100000d0;
    }
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bd800;
    t0 = 0x28;
    t1 = 0x187594;
    t2 = t37;
    t3 = 0x18;
    t4 = 0x37;
    t5 = 0xc0;
    t6 = 0x18;
    goto L_0x10000040;
L_0x10000020:
    // b3 @0x10000020
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bd800;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x0;
    t2 = 0x3d;
    t3 = 0x0; /* t3: never set up on this edge */
    t4 = 0x18;
    t5 = 0x0; /* t5: never set up on this edge */
    t6 = 0x181aa8;
L_0x10000040:
    // b5 @0x10000040
    _cse19 = __entry_x25 + 0xf0;
    t22 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xc8;
    t23 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
    _cse22 = __entry_x25 + 0xd8;
    t24 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24;
    _cse24 = __entry_x25 + 0xe8;
    t25 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
    _cse26 = __entry_x25 + 0xf8;
    t26 = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t26;
    t27 = (*(uint64_t*)((uint64_t*)((t22 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t22)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t27;
    t28 = (*(uint64_t*)((uint64_t*)((t22 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t28;
    t29 = (*(uint64_t*)((uint64_t*)((t22 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t29;
    t30 = (*(uint64_t*)((uint64_t*)((t22 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t30;
    t31 = (*(uint64_t*)((uint64_t*)((t22 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t22 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t31;
    t32 = (*(uint64_t*)((uint64_t*)((t22 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t22 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t32;
    t33 = (*(uint64_t*)((uint64_t*)((t22 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t22 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t33;
    t34 = (*(uint64_t*)((uint64_t*)((t22 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t22 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t34;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t22;
    t35 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
    _cse27 = t26 + 0x10;
    t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %182 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%180)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
    // b32 @0x100001f0
    if (t60 != t63) {
      // b34 @0x10000210
      // b37 @0x10000240
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t66 = (*(uint32_t*)((uint32_t*)((t65 + 0x4))));
      // b40 @0x10000270
      // b43 @0x100002a0
      (*(uint32_t*)((uint32_t*)((t65 + 0x4)))) = (uint32_t)(((uint64_t)(t66) + 0x1));
      t1 = t65;
    } else {
      // b35 @0x10000220
      t1 = 0x1d;
    }
    // b38 @0x10000250
    t67 = (*(uint64_t*)((uint64_t*)((t59 + 0x8))));
    t68 = (*(uint64_t*)((uint64_t*)((t42 + 0x8))));
    // b41 @0x10000280
    if (t67 != t68) {
      // b44 @0x100002b0
      // b47 @0x100002e0
      t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t71 = (*(uint32_t*)((uint32_t*)((t70 + 0xc))));
      // b50 @0x10000310
      // b53 @0x10000340
      (*(uint32_t*)((uint32_t*)((t70 + 0xc)))) = (uint32_t)(((uint64_t)(t71) + 0x1));
      t1 = t70;
    } else {
      // b45 @0x100002c0
    }
    // b48 @0x100002f0
    t72 = (*(uint64_t*)((uint64_t*)((t59 + 0x10))));
    t73 = (*(uint64_t*)((uint64_t*)((t42 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t73;
    // b51 @0x10000320
    if (t72 != t73) {
      // b54 @0x10000350
      // b57 @0x10000380
      t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t77 = (*(uint32_t*)((uint32_t*)((t76 + 0x14))));
      // b60 @0x100003b0
      // b63 @0x100003e0
      (*(uint32_t*)((uint32_t*)((t76 + 0x14)))) = (uint32_t)(((uint64_t)(t77) + 0x1));
      t1 = t76;
    } else {
      // b55 @0x10000360
    }
    // b58 @0x10000390
    t78 = (*(uint64_t*)((uint64_t*)((t59 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((t42 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79;
    // b61 @0x100003c0
    if (t78 != t79) {
      // b64 @0x100003f0
L_0x10000370:
      // b56 @0x10000370
      t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t75 = (*(uint32_t*)((uint32_t*)((t74 + 0x20))));
      // b59 @0x100003a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t75) + 0x1;
      // b62 @0x100003d0
      (*(uint32_t*)((uint32_t*)((t74 + 0x20)))) = (uint32_t)(((uint64_t)(t75) + 0x1));
      t0 = 0x17de0c;
      t1 = t74;
      t2 = 0x1b;
      t4 = 0x20;
      goto L_0x10000410;
    } else {
      // b65 @0x10000400
      t0 = t78;
      t2 = t79;
      t4 = 0x293;
L_0x10000410:
      // b66 @0x10000410
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((t39 + t41)))) = t80;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bd800;
      t3 = 0x1a;
      t5 = t80;
      t6 = 0x0;
      goto L_0x10000040;
    }
  }
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bd800;
  t0 = 0x1a;
  t1 = 0x0;
  t2 = 0x20;
  t3 = t20;
  t4 = t21;
  t5 = 0x18;
  t6 = 0x1f1;
  goto L_0x10000040;
}
