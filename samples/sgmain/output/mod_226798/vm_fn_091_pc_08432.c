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
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse29, _cse30, _cse31, _cse33, _cse35, _cse34, _cse37, _cse38, _cse40;
  uint64_t _cse41, _cse43, _cse45, _cse44, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54;
  uint64_t _cse56, _cse55, _cse58, _cse57, _cse60, _cse59, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66;
  uint64_t _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78;
  uint64_t _cse81, _cse80, _cse79, _cse82;
  uint8_t _cse27, _cse28;
  uint32_t _cse32, _cse36, _cse39, _cse42, _cse46;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t13 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t13 - 0xb0;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x8)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x18)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x28)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x38)))) = t17;
  _cse1 = __entry_x25 + 0xc8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x48)))) = t18;
  _cse3 = __entry_x25 + 0xd8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x58)))) = t19;
  _cse5 = __entry_x25 + 0xe8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x68)))) = t20;
  _cse7 = __entry_x25 + 0xf8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x78)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t26 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021120;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x1f;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x1a;
    t4 = 0x0; /* t4: never set up on this edge */
    t5 = 0x292;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
    // b9 @0x10000080
    // b11 @0x100000a0
    t42 = (*(uint64_t*)((uint64_t*)((t26 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42;
    if (t42 != 0x0) {
      // b12 @0x100000b0
      // b14 @0x100000d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x30;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020fb0;
      // b15 @0x100000e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62020fb0;
      t43 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x10, t26, 0x30, 0x18, 0x1f1);
      if (t43 != 0x0) {
        goto L_0x10000100;
      }
      // b16 @0x100000f0
      // b18 @0x10000110
      t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if (t45 == 0x0) {
        // b20 @0x10000130
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021120;
        // b22 @0x10000150
        _cse9 = __entry_x25 + 0xf0;
        t46 = (*(uint64_t*)((uint64_t*)(_cse9)));
        _cse10 = __entry_x25 + 0xc8;
        t47 = (*(uint64_t*)((uint64_t*)(_cse10)));
        _cse11 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t47;
        _cse12 = __entry_x25 + 0xd8;
        t48 = (*(uint64_t*)((uint64_t*)(_cse12)));
        _cse13 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t48;
        _cse14 = __entry_x25 + 0xe8;
        t49 = (*(uint64_t*)((uint64_t*)(_cse14)));
        _cse15 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t49;
        _cse16 = __entry_x25 + 0xf8;
        t50 = (*(uint64_t*)((uint64_t*)(_cse16)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t50;
        t51 = (*(uint64_t*)((uint64_t*)((t46 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t46)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t51;
        t52 = (*(uint64_t*)((uint64_t*)((t46 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t52;
        t53 = (*(uint64_t*)((uint64_t*)((t46 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t53;
        t54 = (*(uint64_t*)((uint64_t*)((t46 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t54;
        t55 = (*(uint64_t*)((uint64_t*)((t46 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t46 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse10))) = t55;
        t56 = (*(uint64_t*)((uint64_t*)((t46 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t46 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t56;
        t57 = (*(uint64_t*)((uint64_t*)((t46 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t46 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = t57;
        t58 = (*(uint64_t*)((uint64_t*)((t46 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t46 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse16))) = t58;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t46;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t59 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x16, /*undef*/0x0, 0x8, 0x62020fb0);
        _cse17 = t50 + 0x10;
        t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %314 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%312)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
        // b17 @0x10000100
        t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t43)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t43;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %214 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%212)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000c0:
        // b13 @0x100000c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021120;
        t0 = 0x1b;
        t1 = 0x10;
        t2 = t26;
        t3 = t42;
        t4 = 0x18;
        t5 = 0x1f1;
        goto L_0x10000040;
      }
      // b19 @0x10000120
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t45;
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45 + 0x4;
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x2c;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021020;
      // b26 @0x10000190
      t61 = sub_16e220(__entry_x27, 0xa, 0x12, t45, 0x4, 0x2c, 0x8, 0x206);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62021020;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
      // b27 @0x100001a0
      _cse18 = __entry_x25 + 0x70;
      t62 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t62 - 0x80;
      t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x8)))) = t63;
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x18)))) = t64;
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x28)))) = t65;
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x38)))) = t66;
      _cse19 = __entry_x25 + 0xc8;
      t67 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t62 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((t62 + 0x48)))) = t67;
      _cse21 = __entry_x25 + 0xd8;
      t68 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t62 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((t62 + 0x58)))) = t68;
      _cse23 = __entry_x25 + 0xe8;
      t69 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t62 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((t62 + 0x68)))) = t69;
      _cse25 = __entry_x25 + 0xf8;
      t70 = (*(uint64_t*)((uint64_t*)(_cse25)));
      _cse26 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t62 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((t62 + 0x78)))) = t70;
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t71;
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t72;
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t73;
      (*(uint64_t*)((uint64_t*)(_cse26))) = t62;
      (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62021020;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t74 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b28 @0x100001b0
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t75 != 0x0) {
        // b29 @0x100001c0
        // b31 @0x100001e0
        t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t77 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint8_t*)((uint8_t*)((t76 + t77)))) = (uint8_t)(t78);
        // b33 @0x10000200
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t75 + t76;
        // b34 @0x10000210
        (*(uint8_t*)((uint8_t*)(((t75 + t76) - 0x1)))) = (uint8_t)(t78);
        // b35 @0x10000220
        if (0x3 <= t75) {
          // b36 @0x10000230
          // b38 @0x10000250
          _cse27 = (uint8_t)(t78);
          (*(uint8_t*)((uint8_t*)((t76 + 0x1)))) = _cse27;
          (*(uint8_t*)((uint8_t*)((t76 + 0x2)))) = _cse27;
          (*(uint8_t*)((uint8_t*)(((t75 + t76) - 0x2)))) = _cse27;
          // b39 @0x10000260
          (*(uint8_t*)((uint8_t*)(((t75 + t76) - 0x3)))) = (uint8_t)(t78);
          // b40 @0x10000270
          if (0x7 <= t75) {
            // b41 @0x10000280
            // b43 @0x100002a0
            _cse28 = (uint8_t)(t78);
            (*(uint8_t*)((uint8_t*)((t76 + 0x3)))) = _cse28;
            (*(uint8_t*)((uint8_t*)(((t75 + t76) - 0x4)))) = _cse28;
            // b44 @0x100002b0
            if (0x9 <= t75) {
              // b45 @0x100002c0
              // b47 @0x100002e0
              // b48 @0x100002f0
              // b49 @0x10000300
              // b50 @0x10000310
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t76 + (-t76 & 0x3);
              // b51 @0x10000320
              // b52 @0x10000330
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t75 - (-t76 & 0x3)) & 0xfffffffffffffffc;
              // b53 @0x10000340
              // b54 @0x10000350
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
              // b55 @0x10000360
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t78 & 0xff) * 0x1010101;
              // b56 @0x10000370
              (*(uint32_t*)((uint32_t*)((t76 + (-t76 & 0x3))))) = (uint32_t)(((t78 & 0xff) * 0x1010101));
              // b57 @0x10000380
              _cse29 = -t76 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t76 + _cse29) + ((t75 - _cse29) & 0xfffffffffffffffc);
              // b58 @0x10000390
              _cse30 = ((-(t76)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t76 + _cse30) + ((t75 - _cse30) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t78 & 0xff) * 0x1010101));
              // b59 @0x100003a0
              if (0x9 <= ((t75 - (-t76 & 0x3)) & 0xfffffffffffffffc)) {
                // b60 @0x100003b0
                // b62 @0x100003d0
                _cse31 = (t76 + ((-(t76)) & 0x3));
                _cse33 = (t78 & 0xff) * 0x1010101;
                _cse32 = (uint32_t)(_cse33);
                (*(uint32_t*)((uint32_t*)((_cse31 + 0x4)))) = _cse32;
                (*(uint32_t*)((uint32_t*)((_cse31 + 0x8)))) = _cse32;
                // b63 @0x100003e0
                _cse35 = ((-(t76)) & 0x3);
                _cse34 = ((t76 + _cse35) + ((t75 - _cse35) & 0xfffffffffffffffc));
                _cse37 = (t78 & 0xff) * 0x1010101;
                _cse36 = (uint32_t)(_cse37);
                (*(uint32_t*)((uint32_t*)((_cse34 - 0xc)))) = _cse36;
                (*(uint32_t*)((uint32_t*)((_cse34 - 0x8)))) = _cse36;
                // b64 @0x100003f0
                if (0x19 <= ((t75 - (-t76 & 0x3)) & 0xfffffffffffffffc)) {
                  // b65 @0x10000400
                  // b67 @0x10000420
                  _cse38 = (t76 + ((-(t76)) & 0x3));
                  _cse40 = (t78 & 0xff) * 0x1010101;
                  _cse39 = (uint32_t)(_cse40);
                  (*(uint32_t*)((uint32_t*)((_cse38 + 0xc)))) = _cse39;
                  (*(uint32_t*)((uint32_t*)((_cse38 + 0x10)))) = _cse39;
                  // b68 @0x10000430
                  _cse41 = (t76 + ((-(t76)) & 0x3));
                  _cse43 = (t78 & 0xff) * 0x1010101;
                  _cse42 = (uint32_t)(_cse43);
                  (*(uint32_t*)((uint32_t*)((_cse41 + 0x14)))) = _cse42;
                  (*(uint32_t*)((uint32_t*)((_cse41 + 0x18)))) = _cse42;
                  // b69 @0x10000440
                  _cse45 = ((-(t76)) & 0x3);
                  _cse44 = ((t76 + _cse45) + ((t75 - _cse45) & 0xfffffffffffffffc));
                  _cse47 = (t78 & 0xff) * 0x1010101;
                  _cse46 = (uint32_t)(_cse47);
                  (*(uint32_t*)((uint32_t*)((_cse44 - 0x1c)))) = _cse46;
                  (*(uint32_t*)((uint32_t*)((_cse44 - 0x18)))) = _cse46;
                  // b70 @0x10000450
                  _cse48 = ((-(t76)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t76 + _cse48) + ((t75 - _cse48) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t78 & 0xff) * 0x1010101));
                  // b71 @0x10000460
                  // b72 @0x10000470
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t76 + (-t76 & 0x3)) & 0x4) | 0x18;
                  // b73 @0x10000480
                  _cse49 = -t76 & 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t75 - _cse49) & 0xfffffffffffffffc) - (((t76 + _cse49) & 0x4) | 0x18);
                  // b74 @0x10000490
                  _cse50 = ((-(t76)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t76 + _cse50) + ((t75 - _cse50) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t78 & 0xff) * 0x1010101));
                  // b75 @0x100004a0
                  _cse51 = -t76 & 0x3;
                  if (0x20 <= (((t75 - _cse51) & 0xfffffffffffffffc) - (((t76 + _cse51) & 0x4) | 0x18))) {
                    // b76 @0x100004b0
                    // b78 @0x100004d0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t78 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                    // b79 @0x100004e0
                    _cse52 = (uint64_t)((uint32_t)(((t78 & 0xff) * 0x1010101))) & 0xffffffff;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse52 << 0x20) | _cse52;
                    // b80 @0x100004f0
                    _cse53 = t76 + (-t76 & 0x3);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse53 + ((_cse53 & 0x4) | 0x18);
                    goto L_0x10000500;
                  }
                  // b77 @0x100004c0
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                  t6 = 0x17c8e0;
                  _cse54 = -t76 & 0x3;
                  t7 = ((t75 - _cse54) & 0xfffffffffffffffc) - (((t76 + _cse54) & 0x4) | 0x18);
                  t8 = 0x20;
                  t9 = 0x1b;
                  t10 = 0xfffffffffffffff0;
                  t11 = 0x17c008;
                  t12 = 0x187594;
                  goto L_0x100001f0;
                }
                // b66 @0x10000410
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                t6 = 0x1c;
                _cse56 = -t76 & 0x3;
                _cse55 = (t75 - _cse56) & 0xfffffffffffffffc;
                t7 = _cse55;
                t8 = 0x19;
                t9 = 0xfffffffffffffff4;
                _cse58 = t76 + _cse56;
                _cse57 = _cse58 + _cse55;
                t10 = _cse57;
                t11 = _cse57;
                t12 = 0x187594;
                goto L_0x100001f0;
              }
              // b61 @0x100003c0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t6 = 0x17c8e0;
              _cse60 = -t76;
              _cse59 = _cse60 & 0x3;
              t7 = (t75 - _cse59) & 0xfffffffffffffffc;
              t8 = 0x9;
              t9 = 0x1010101;
              t10 = 0xfffffffffffffffc;
              t11 = _cse59;
              t12 = 0x187594;
              goto L_0x100001f0;
            }
            // b46 @0x100002d0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t6 = 0x18;
            t7 = t75;
            t8 = 0x9;
            t9 = 0x19;
            t10 = t78;
            t11 = 0x1b;
            t12 = 0x187594;
            goto L_0x100001f0;
          }
          // b42 @0x10000290
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t6 = 0x186208;
          t7 = t75;
          t8 = 0x7;
          t9 = t78;
          t10 = t78;
          t11 = 0x1b;
          t12 = 0x187594;
          goto L_0x100001f0;
        }
        // b37 @0x10000240
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t6 = 0x0; /* t6: never set up on this edge */
        t7 = t75;
        t8 = 0x3;
        t9 = 0x19;
        t10 = 0x1a;
        t11 = 0x1b;
        t12 = 0x187594;
        goto L_0x100001f0;
      }
      goto L_0x100001d0;
    }
    goto L_0x100000c0;
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021120;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x1d;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x19;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x292;
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021120;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x21;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse61 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
  _cse63 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  _cse65 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
  _cse67 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse67)));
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
  (*(uint64_t*)((uint64_t*)(_cse62))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  t40 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
  _cse68 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%169)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001d0:
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t6 = 0x0; /* t6: never set up on this edge */
  t7 = 0x0;
  t8 = 0x3f;
  t9 = 0x0; /* t9: never set up on this edge */
  t10 = 0x1a;
  t11 = 0x0; /* t11: never set up on this edge */
  t12 = 0x181aa8;
L_0x100001f0:
  // b32 @0x100001f0
  _cse69 = __entry_x25 + 0xf0;
  t79 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xc8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t80;
  _cse72 = __entry_x25 + 0xd8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t81;
  _cse74 = __entry_x25 + 0xe8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t82;
  _cse76 = __entry_x25 + 0xf8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t79 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t79 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t79 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t79 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t79 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t79 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t79 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t79 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t79 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t79 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t79 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t79 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t91;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t79;
  t92 = sub_16e25c(__entry_x27, t6, t7, t8, t9, t10, t11, t12);
  _cse77 = t83 + 0x10;
  t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %508 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%506)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000500:
    // b81 @0x10000500
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse78 = (uint64_t)((uint32_t)(((t78 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t94 + t77)))) = (_cse78 << 0x20) | _cse78;
    // b82 @0x10000510
    _cse81 = (uint64_t)((uint32_t)(((t78 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse80 = _cse81 << 0x20;
    _cse79 = _cse80 | _cse81;
    (*(uint64_t*)((uint64_t*)((t94 + 0x8)))) = _cse79;
    (*(uint64_t*)((uint64_t*)((t94 + 0x10)))) = _cse79;
    (*(uint64_t*)((uint64_t*)((t94 + 0x18)))) = _cse79;
    // b83 @0x10000520
    _cse82 = __entry_x25 + 0xd0;
    t95 = (*(uint64_t*)((uint64_t*)(_cse82)));
    (*(uint64_t*)((uint64_t*)(_cse82))) = t95 - 0x20;
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t94 + 0x20;
    // b85 @0x10000540
    if ((t95 - 0x20) <= 0x1f) {
      // b86 @0x10000550
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t6 = 0x18;
      t7 = 0x1b;
      t8 = t94;
      t9 = 0x20;
      t10 = 0x1f;
      t11 = 0x1b;
      t12 = 0x296;
      goto L_0x100001f0;
    } else {
      // b87 @0x10000560
      continue;
    }
  }
}
