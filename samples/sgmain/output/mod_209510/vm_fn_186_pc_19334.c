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
  uint64_t t24, t25, t26, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31;
  uint8_t t27, t72;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0xe0;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x8)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x18)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x28)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x38)))) = t15;
  _cse1 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x48)))) = t16;
  _cse3 = __entry_x25 + 0xd8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x58)))) = t17;
  _cse5 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x68)))) = t18;
  _cse7 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t24 - 0x28)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((t24 - 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b2 @0x10000010
  (*(uint32_t*)((uint32_t*)((t24 - 0x18)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b8a0;
  // b3 @0x10000020
  t25 = sub_16e2dc(__entry_x26, __entry_x27, 0x31ad0, t24, 0x18, 0xffffffffffffffe8, t24, 0x17cfe4);
  // b4 @0x10000030
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t27 = (*(uint8_t*)((uint8_t*)((t25 + t26))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t27;
  // b5 @0x10000040
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((t28 - 0x10)))) = t29;
  // b6 @0x10000050
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint32_t*)((uint32_t*)((t28 - 0x8)))) = (uint32_t)(t30);
  // b7 @0x10000060
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint8_t*)((uint8_t*)((t28 - 0x4)))) = (uint8_t)(t31);
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t26;
  // b9 @0x10000080
  if (t27 != 0x0) {
    goto L_0x100000a0;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  if ((uint32_t)(t31) != 0x0) {
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b950;
    // b16 @0x100000f0
    t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x31ad8, (uint64_t)(t27), 0x0, 0x0, 0x17e224, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t43;
    // b18 @0x10000110
    t45 = (*(uint64_t*)((uint64_t*)((t43 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45;
    // b20 @0x10000130
    if (t45 != 0x0) {
      goto L_0x10000160;
    }
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b9a0;
    // b26 @0x10000190
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t47 = sub_16e2dc(__entry_x26, __entry_x27, 0x31ae0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t47;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b9c0;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204b9c0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t50 = sub_161474(__entry_x28, __entry_x27, 0xc, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t50 == 0x0) {
      // b34 @0x10000210
      _cse9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse9)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse9;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %345 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%343)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b35 @0x10000220
    t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t50)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t50;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %353 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%351)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
    // b23 @0x10000160
    // b27 @0x100001a0
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t48 - 0x28;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bc40;
    t0 = 0xffffffffffffffd8;
    t1 = t48 - 0x28;
    t2 = 0x170cd4;
    t3 = 0x12;
    t4 = 0x16fb94;
    t5 = 0xa;
    goto L_0x10000230;
  }
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bad0;
  // b17 @0x10000100
  t44 = sub_16e2dc(__entry_x26, __entry_x27, 0x31b08, 0x1a, 0x0, 0x17a1f4, 0x17e224, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t44;
  // b19 @0x10000120
  t46 = (*(uint64_t*)((uint64_t*)((t44 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t46;
  // b21 @0x10000140
  if (t46 == 0x0) {
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bb20;
    // b28 @0x100001b0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x31b10, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bb40;
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204bb40;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t51 = sub_161474(__entry_x28, __entry_x27, 0xc, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t51 == 0x0) {
      // b37 @0x10000240
      _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t55 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %368 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%366)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b38 @0x10000250
    t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t51)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t51;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %376 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%374)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
    // b25 @0x10000180
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bc40;
    t0 = 0xa;
    t1 = 0x12;
    t2 = 0x9;
    t3 = 0x206;
    t4 = 0x1;
    t5 = 0x0; /* t5: never set up on this edge */
L_0x10000230:
    // b36 @0x10000230
    t54 = sub_16e220(__entry_x27, t0, t1, t2, t3, t4, t5);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204bc40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048c90;
    // b39 @0x10000260
    _cse11 = __entry_x25 + 0x70;
    t57 = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t57 - 0x100;
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x8)))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x18)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x28)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x38)))) = t61;
    _cse12 = __entry_x25 + 0xc8;
    t62 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t57 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t57 + 0x48)))) = t62;
    _cse14 = __entry_x25 + 0xd8;
    t63 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t57 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t57 + 0x58)))) = t63;
    _cse16 = __entry_x25 + 0xe8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t57 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t57 + 0x68)))) = t64;
    _cse18 = __entry_x25 + 0xf8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t57 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((t57 + 0x78)))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t68;
    (*(uint64_t*)((uint64_t*)(_cse19))) = t57;
    (*(uint64_t*)((uint64_t*)(_cse18))) = 0x6204bc40;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t69 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff00);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048ca0;
    // b40 @0x10000270
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t70 = sub_16e2dc(__entry_x26, __entry_x27, 0x31ad0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t70;
    // b41 @0x10000280
    t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t72 = (*(uint8_t*)((uint8_t*)((t70 + t71))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t72;
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t71;
    // b43 @0x100002a0
    if (t72 != 0x0) {
      goto L_0x100002c0;
    }
    // b44 @0x100002b0
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
    // b48 @0x100002f0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
      // b50 @0x10000310
      // b52 @0x10000330
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t89 = (*(uint64_t*)((uint64_t*)((t88 + t71))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t89;
      // b53 @0x10000340
      if (t89 != 0x0) {
        // b54 @0x10000350
        // b56 @0x10000370
        t90 = (*(uint64_t*)((uint64_t*)((t88 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t90;
        // b57 @0x10000380
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xc;
        if (t90 != 0x0) {
          // b59 @0x100003a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048db0;
          // b61 @0x100003c0
          t91 = sub_16e2dc(__entry_x26, __entry_x27, 0x31b40, 0x19, 0x1c, 0x1d, t90, 0x1ea);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t91;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048dd0;
          // b62 @0x100003d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048dd0;
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t92 = sub_161474(__entry_x28, __entry_x27, 0xc, /*undef*/0x0, /*undef*/0x0, 0x11);
          if (t92 == 0x0) {
            // b63 @0x100003e0
            _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %647 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%645)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b64 @0x100003f0
          t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t92)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t92;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %655 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%653)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000390:
          // b58 @0x10000390
          // b60 @0x100003b0
          t6 = t88;
          t7 = 0x19;
          t8 = 0x18ac04;
          t9 = 0x1d;
          t10 = 0x1ea;
          goto L_0x100002e0;
        }
        goto L_0x10000390;
      }
      // b55 @0x10000360
      t6 = t71;
      t7 = 0x1fa;
      t8 = 0x1c;
      t9 = 0x1c;
      t10 = 0x1f9;
      goto L_0x100002e0;
    }
    // b51 @0x10000320
    t6 = 0x1b;
    t7 = 0x1fd;
    t8 = 0x1c;
    t9 = 0x18;
    t10 = 0x0; /* t10: never set up on this edge */
    goto L_0x100002e0;
  }
  goto L_0x10000180;
L_0x100000a0:
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bc60;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26;
  _cse21 = t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse21;
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t31;
  _cse23 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t28 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t28 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t28 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t28 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t28 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t28 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t28 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t28 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t28 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t28;
  t41 = sub_16e25c(__entry_x27, 0x0, 0x187594, _cse21, 0x19, 0x35, 0x1e, 0x1e);
  _cse24 = t32 + 0x10;
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %242 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%240)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002c0:
  // b45 @0x100002c0
  t6 = 0x0;
  t7 = t72;
  t8 = 0x1c;
  t9 = 0x200;
  t10 = 0x0; /* t10: never set up on this edge */
L_0x100002e0:
  // b47 @0x100002e0
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204acf0;
  // b49 @0x10000300
  _cse25 = __entry_x25 + 0xf0;
  t74 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xc8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t71 | t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t75;
  _cse27 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t73;
  _cse28 = __entry_x25 + 0xe8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t76;
  _cse30 = __entry_x25 + 0xf8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t74 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t74 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t74 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t74 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t74 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t74 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t74 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t74 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t74 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t74 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t74 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t74;
  t86 = sub_16e25c(__entry_x27, t6, 0x0, t7, t8, t9, t73, t10);
  _cse31 = t77 + 0x10;
  t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %587 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%585)), const:i64(0x3)), const:i64(0x63000000))");
}
