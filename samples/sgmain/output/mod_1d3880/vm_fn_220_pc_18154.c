#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51;
  uint64_t _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63;
  uint32_t t32, _cse17, _cse18;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0xb0;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t13 != 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620473d0;
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xf0;
  t14 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t15;
  _cse11 = __entry_x25 + 0xd8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t16;
  _cse13 = __entry_x25 + 0xe8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t17;
  _cse15 = __entry_x25 + 0xf8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((t14 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((t14 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((t14 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t14 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t14 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t14 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t14 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t14 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t14 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t14 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t14 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t14;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x52, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse16 = t18 + 0x10;
  t28 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %169 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%167)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xffffffff;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b7 @0x10000060
  t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t13 + t29)))) = 0xffffffff;
  // b8 @0x10000070
  (*(uint32_t*)((uint32_t*)((t13 + 0x8)))) = (uint32_t)(t29);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046f40;
  // b9 @0x10000080
  t30 = sub_16e2dc(__entry_x26, __entry_x27, 0x5ce64, 0x1a, 0x19, 0x8, 0xffffffff, 0x0);
  // b10 @0x10000090
  t31 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t32 = (*(uint32_t*)((uint32_t*)((t30 + t31))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t32;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t32) + 0x1;
  // b12 @0x100000b0
  (*(uint32_t*)((uint32_t*)((t30 + t31)))) = (uint32_t)(((uint64_t)(t32) + 0x1));
  // b13 @0x100000c0
  // b14 @0x100000d0
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x10)))) = (int64_t)((int32_t)(t32));
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t31;
  (*(uint8_t*)((uint8_t*)((t33 + 0x18)))) = (uint8_t)(t31);
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((t33 + 0x20)))) = t31;
  // b17 @0x10000100
  (*(uint8_t*)((uint8_t*)((t33 + 0x48)))) = (uint8_t)(t31);
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((t33 + 0x30)))) = t31;
  (*(uint64_t*)((uint64_t*)((t33 + 0x38)))) = t31;
  (*(uint64_t*)((uint64_t*)((t33 + 0x40)))) = t31;
  // b19 @0x10000120
  _cse17 = (uint32_t)(t31);
  (*(uint32_t*)((uint32_t*)((t33 + 0x4c)))) = _cse17;
  (*(uint32_t*)((uint32_t*)((t33 + 0x50)))) = _cse17;
  // b20 @0x10000130
  _cse18 = (uint32_t)(t31);
  (*(uint32_t*)((uint32_t*)((t33 + 0x54)))) = _cse18;
  (*(uint32_t*)((uint32_t*)((t33 + 0x58)))) = _cse18;
  // b21 @0x10000140
  t34 = (*(uint64_t*)((uint64_t*)((t33 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t34;
  if (t34 != 0x0) {
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047090;
    // b24 @0x10000170
    t35 = sub_16e220(__entry_x27, 0x8, 0x0, 0x60, t33, t34, 0x18, 0x30);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047090;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c7c0;
    // b26 @0x10000190
    _cse19 = __entry_x25 + 0x70;
    t36 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t36 - 0xb0;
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
    _cse20 = __entry_x25 + 0xc8;
    t41 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t36 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((t36 + 0x48)))) = t41;
    _cse22 = __entry_x25 + 0xd8;
    t42 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t36 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t36 + 0x58)))) = t42;
    _cse24 = __entry_x25 + 0xe8;
    t43 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t36 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t36 + 0x68)))) = t43;
    _cse26 = __entry_x25 + 0xf8;
    t44 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t36 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t36 + 0x78)))) = t44;
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t47;
    (*(uint64_t*)((uint64_t*)(_cse27))) = t36;
    (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62047090;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t48 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b28 @0x100001b0
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t50 != 0x0) {
      // b30 @0x100001d0
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c800;
      // b36 @0x10000230
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t82 = sub_16e2dc(__entry_x26, __entry_x27, 0x5857c, 0x18, /*undef*/0x0, 0x28, /*undef*/0x0, 0x1ea);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t82;
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
      t96 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t96 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c840;
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c840;
      _cse28 = __entry_x25 + 0xc8;
      t97 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse28))) + t96, (*(uint64_t*)((uint64_t*)(_cse28))), 0x0, t96, 0x0, 0x1);
      if (t97 == 0x0) {
        // b42 @0x10000290
        _cse29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t99 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %786 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%784)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b43 @0x100002a0
      t100 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t97)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t97;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %794 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%792)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c890;
    // b34 @0x10000210
    _cse30 = __entry_x25 + 0xf0;
    t66 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xc8;
    t67 = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t50;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67;
    _cse32 = __entry_x25 + 0xd8;
    t68 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t68;
    _cse34 = __entry_x25 + 0xe8;
    t69 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t69;
    _cse36 = __entry_x25 + 0xf8;
    t70 = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((t66 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t66)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((t66 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((t66 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((t66 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t74;
    t75 = (*(uint64_t*)((uint64_t*)((t66 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t75;
    t76 = (*(uint64_t*)((uint64_t*)((t66 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t66 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t76;
    t77 = (*(uint64_t*)((uint64_t*)((t66 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t66 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((t66 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t66 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t78;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t66;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t79 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xc, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
    _cse37 = t70 + 0x10;
    t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %651 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%649)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b23 @0x10000160
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620470c0;
  // b27 @0x100001a0
  t49 = sub_16e220(__entry_x27, 0x8, 0x12, 0x60, t33, 0x0, 0x18, 0x30);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620470c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c760;
  // b29 @0x100001c0
  _cse38 = __entry_x25 + 0x70;
  t51 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t51 - 0xb0;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x18)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x28)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x38)))) = t55;
  _cse39 = __entry_x25 + 0xc8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x48)))) = t56;
  _cse41 = __entry_x25 + 0xd8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x58)))) = t57;
  _cse43 = __entry_x25 + 0xe8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x68)))) = t58;
  _cse45 = __entry_x25 + 0xf8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x78)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t62;
  (*(uint64_t*)((uint64_t*)(_cse46))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse45))) = 0x620470c0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t63 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x20;
  t64 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64 | t65;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c790;
  // b35 @0x10000220
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t81 = sub_16e220(__entry_x27, t64, t65, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x20);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c790;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c3f0;
  // b37 @0x10000240
  _cse47 = __entry_x25 + 0x70;
  t83 = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t83 - 0xc0;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x18)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x28)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t83 + 0x38)))) = t87;
  _cse48 = __entry_x25 + 0xc8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t83 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((t83 + 0x48)))) = t88;
  _cse50 = __entry_x25 + 0xd8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t83 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((t83 + 0x58)))) = t89;
  _cse52 = __entry_x25 + 0xe8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t83 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t83 + 0x68)))) = t90;
  _cse54 = __entry_x25 + 0xf8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t83 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((t83 + 0x78)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t94;
  (*(uint64_t*)((uint64_t*)(_cse55))) = t83;
  (*(uint64_t*)((uint64_t*)(_cse54))) = 0x6200c790;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t95 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b41 @0x10000280
  t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (0x1 <= (int32_t)((uint32_t)(t98))) {
    // b44 @0x100002b0
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c440;
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c440;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t102 = sub_161474(__entry_x28, __entry_x27, 0x40, 0x18, /*undef*/0x0, 0x40, 0x206, 0x180ec0);
    if (t102 == 0x0) {
      // b50 @0x10000310
      _cse56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t117 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse56)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse56;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %908 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%906)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b51 @0x10000320
    t118 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t102)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t102;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %916 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%914)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b45 @0x100002c0
  // b47 @0x100002e0
  t101 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c750;
  // b49 @0x10000300
  _cse57 = __entry_x25 + 0xf0;
  t103 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xc8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t101;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t104;
  _cse59 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse60 = __entry_x25 + 0xe8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t105;
  _cse62 = __entry_x25 + 0xf8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t103 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t103 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t103 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t103 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t103 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t103 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t103 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t103 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t103 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t103 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t103 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t103;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t115 = sub_16e25c(__entry_x27, t98, 0x0, 0x18, /*undef*/0x0, 0x1, 0x0, 0x180ec0);
  _cse63 = t106 + 0x10;
  t116 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse63)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse63;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %898 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%896)), const:i64(0x3)), const:i64(0x63000000))");
}
