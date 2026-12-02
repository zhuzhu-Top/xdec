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
  uint64_t t96, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse29, _cse30, _cse31, _cse33, _cse35, _cse34, _cse37, _cse38;
  uint64_t _cse40, _cse41, _cse43, _cse45, _cse44, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse56, _cse55, _cse58, _cse57, _cse60, _cse59, _cse61, _cse62, _cse63, _cse64, _cse65;
  uint64_t _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77;
  uint64_t _cse78, _cse81, _cse80, _cse79, _cse82;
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
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020500;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x23;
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
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t42;
    if (t42 != 0x0) {
      // b12 @0x100000b0
      // b14 @0x100000d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x30;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020350;
      // b15 @0x100000e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62020350;
      t43 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x10, t26, 0x30, 0x18, 0x1f1);
      if (t43 != 0x0) {
        goto L_0x10000100;
      }
      // b16 @0x100000f0
      // b18 @0x10000110
      t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if (t45 == 0x0) {
        // b20 @0x10000130
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020500;
        // b22 @0x10000150
        _cse9 = __entry_x25 + 0xf0;
        t47 = (*(uint64_t*)((uint64_t*)(_cse9)));
        _cse10 = __entry_x25 + 0xc8;
        t48 = (*(uint64_t*)((uint64_t*)(_cse10)));
        _cse11 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t48;
        _cse12 = __entry_x25 + 0xd8;
        t49 = (*(uint64_t*)((uint64_t*)(_cse12)));
        _cse13 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t49;
        _cse14 = __entry_x25 + 0xe8;
        t50 = (*(uint64_t*)((uint64_t*)(_cse14)));
        _cse15 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t50;
        _cse16 = __entry_x25 + 0xf8;
        t51 = (*(uint64_t*)((uint64_t*)(_cse16)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t51;
        t52 = (*(uint64_t*)((uint64_t*)((t47 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t47)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t52;
        t53 = (*(uint64_t*)((uint64_t*)((t47 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t53;
        t54 = (*(uint64_t*)((uint64_t*)((t47 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t54;
        t55 = (*(uint64_t*)((uint64_t*)((t47 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t55;
        t56 = (*(uint64_t*)((uint64_t*)((t47 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t47 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse10))) = t56;
        t57 = (*(uint64_t*)((uint64_t*)((t47 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t47 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t57;
        t58 = (*(uint64_t*)((uint64_t*)((t47 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t47 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = t58;
        t59 = (*(uint64_t*)((uint64_t*)((t47 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t47 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse16))) = t59;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t47;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t60 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x1a, /*undef*/0x0, 0x8, 0x62020350);
        _cse17 = t51 + 0x10;
        t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %321 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%319)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
        // b17 @0x10000100
        t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t43)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t43;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %214 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%212)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000c0:
        // b13 @0x100000c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020500;
        t0 = 0x1c;
        t1 = 0x10;
        t2 = t26;
        t3 = t42;
        t4 = 0x18;
        t5 = 0x1f1;
        goto L_0x10000040;
      }
      // b19 @0x10000120
      // b21 @0x10000140
      t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t46 | t45;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x30;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620203b0;
      // b24 @0x10000170
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t62 = sub_16e220(__entry_x27, 0xa, 0x12, /*undef*/0x0, 0x206, 0x30, t46 | t45, t45);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620203b0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
      // b25 @0x10000180
      _cse18 = __entry_x25 + 0x70;
      t63 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t63 - 0x80;
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t63 + 0x8)))) = t64;
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t63 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t63 + 0x18)))) = t65;
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t63 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t63 + 0x28)))) = t66;
      t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t63 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t63 + 0x38)))) = t67;
      _cse19 = __entry_x25 + 0xc8;
      t68 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t63 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((t63 + 0x48)))) = t68;
      _cse21 = __entry_x25 + 0xd8;
      t69 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t63 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((t63 + 0x58)))) = t69;
      _cse23 = __entry_x25 + 0xe8;
      t70 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t63 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((t63 + 0x68)))) = t70;
      _cse25 = __entry_x25 + 0xf8;
      t71 = (*(uint64_t*)((uint64_t*)(_cse25)));
      _cse26 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t63 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((t63 + 0x78)))) = t71;
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t72;
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t73;
      t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t74;
      (*(uint64_t*)((uint64_t*)(_cse26))) = t63;
      (*(uint64_t*)((uint64_t*)(_cse25))) = 0x620203b0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t75 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b26 @0x10000190
      t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t76 != 0x0) {
        // b27 @0x100001a0
        // b29 @0x100001c0
        t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t78 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint8_t*)((uint8_t*)((t77 + t78)))) = (uint8_t)(t79);
        // b31 @0x100001e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t76 + t77;
        // b32 @0x100001f0
        (*(uint8_t*)((uint8_t*)(((t76 + t77) - 0x1)))) = (uint8_t)(t79);
        // b33 @0x10000200
        if (0x3 <= t76) {
          // b34 @0x10000210
          // b36 @0x10000230
          _cse27 = (uint8_t)(t79);
          (*(uint8_t*)((uint8_t*)((t77 + 0x1)))) = _cse27;
          (*(uint8_t*)((uint8_t*)((t77 + 0x2)))) = _cse27;
          (*(uint8_t*)((uint8_t*)(((t76 + t77) - 0x2)))) = _cse27;
          // b37 @0x10000240
          (*(uint8_t*)((uint8_t*)(((t76 + t77) - 0x3)))) = (uint8_t)(t79);
          // b38 @0x10000250
          if (0x7 <= t76) {
            // b39 @0x10000260
            // b41 @0x10000280
            _cse28 = (uint8_t)(t79);
            (*(uint8_t*)((uint8_t*)((t77 + 0x3)))) = _cse28;
            (*(uint8_t*)((uint8_t*)(((t76 + t77) - 0x4)))) = _cse28;
            // b42 @0x10000290
            if (0x9 <= t76) {
              // b43 @0x100002a0
              // b45 @0x100002c0
              // b46 @0x100002d0
              // b47 @0x100002e0
              // b48 @0x100002f0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t77 + (-t77 & 0x3);
              // b49 @0x10000300
              // b50 @0x10000310
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t76 - (-t77 & 0x3)) & 0xfffffffffffffffc;
              // b51 @0x10000320
              // b52 @0x10000330
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
              // b53 @0x10000340
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t79 & 0xff) * 0x1010101;
              // b54 @0x10000350
              (*(uint32_t*)((uint32_t*)((t77 + (-t77 & 0x3))))) = (uint32_t)(((t79 & 0xff) * 0x1010101));
              // b55 @0x10000360
              _cse29 = -t77 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t77 + _cse29) + ((t76 - _cse29) & 0xfffffffffffffffc);
              // b56 @0x10000370
              _cse30 = ((-(t77)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t77 + _cse30) + ((t76 - _cse30) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t79 & 0xff) * 0x1010101));
              // b57 @0x10000380
              if (0x9 <= ((t76 - (-t77 & 0x3)) & 0xfffffffffffffffc)) {
                // b58 @0x10000390
                // b60 @0x100003b0
                _cse31 = (t77 + ((-(t77)) & 0x3));
                _cse33 = (t79 & 0xff) * 0x1010101;
                _cse32 = (uint32_t)(_cse33);
                (*(uint32_t*)((uint32_t*)((_cse31 + 0x4)))) = _cse32;
                (*(uint32_t*)((uint32_t*)((_cse31 + 0x8)))) = _cse32;
                // b61 @0x100003c0
                _cse35 = ((-(t77)) & 0x3);
                _cse34 = ((t77 + _cse35) + ((t76 - _cse35) & 0xfffffffffffffffc));
                _cse37 = (t79 & 0xff) * 0x1010101;
                _cse36 = (uint32_t)(_cse37);
                (*(uint32_t*)((uint32_t*)((_cse34 - 0xc)))) = _cse36;
                (*(uint32_t*)((uint32_t*)((_cse34 - 0x8)))) = _cse36;
                // b62 @0x100003d0
                if (0x19 <= ((t76 - (-t77 & 0x3)) & 0xfffffffffffffffc)) {
                  // b63 @0x100003e0
                  // b65 @0x10000400
                  _cse38 = (t77 + ((-(t77)) & 0x3));
                  _cse40 = (t79 & 0xff) * 0x1010101;
                  _cse39 = (uint32_t)(_cse40);
                  (*(uint32_t*)((uint32_t*)((_cse38 + 0xc)))) = _cse39;
                  (*(uint32_t*)((uint32_t*)((_cse38 + 0x10)))) = _cse39;
                  // b66 @0x10000410
                  _cse41 = (t77 + ((-(t77)) & 0x3));
                  _cse43 = (t79 & 0xff) * 0x1010101;
                  _cse42 = (uint32_t)(_cse43);
                  (*(uint32_t*)((uint32_t*)((_cse41 + 0x14)))) = _cse42;
                  (*(uint32_t*)((uint32_t*)((_cse41 + 0x18)))) = _cse42;
                  // b67 @0x10000420
                  _cse45 = ((-(t77)) & 0x3);
                  _cse44 = ((t77 + _cse45) + ((t76 - _cse45) & 0xfffffffffffffffc));
                  _cse47 = (t79 & 0xff) * 0x1010101;
                  _cse46 = (uint32_t)(_cse47);
                  (*(uint32_t*)((uint32_t*)((_cse44 - 0x1c)))) = _cse46;
                  (*(uint32_t*)((uint32_t*)((_cse44 - 0x18)))) = _cse46;
                  // b68 @0x10000430
                  _cse48 = ((-(t77)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t77 + _cse48) + ((t76 - _cse48) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t79 & 0xff) * 0x1010101));
                  // b69 @0x10000440
                  // b70 @0x10000450
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t77 + (-t77 & 0x3)) & 0x4) | 0x18;
                  // b71 @0x10000460
                  _cse49 = -t77 & 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t76 - _cse49) & 0xfffffffffffffffc) - (((t77 + _cse49) & 0x4) | 0x18);
                  // b72 @0x10000470
                  _cse50 = ((-(t77)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t77 + _cse50) + ((t76 - _cse50) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t79 & 0xff) * 0x1010101));
                  // b73 @0x10000480
                  _cse51 = -t77 & 0x3;
                  if (0x20 <= (((t76 - _cse51) & 0xfffffffffffffffc) - (((t77 + _cse51) & 0x4) | 0x18))) {
                    // b74 @0x10000490
                    // b76 @0x100004b0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t79 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                    // b77 @0x100004c0
                    _cse52 = (uint64_t)((uint32_t)(((t79 & 0xff) * 0x1010101))) & 0xffffffff;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse52 << 0x20) | _cse52;
                    // b78 @0x100004d0
                    _cse53 = t77 + (-t77 & 0x3);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse53 + ((_cse53 & 0x4) | 0x18);
                    goto L_0x100004e0;
                  }
                  // b75 @0x100004a0
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                  t6 = 0x17c8e0;
                  _cse54 = -t77 & 0x3;
                  t7 = ((t76 - _cse54) & 0xfffffffffffffffc) - (((t77 + _cse54) & 0x4) | 0x18);
                  t8 = 0x20;
                  t9 = 0x1b;
                  t10 = 0xfffffffffffffff0;
                  t11 = 0x17c008;
                  t12 = 0x187594;
                  goto L_0x100001d0;
                }
                // b64 @0x100003f0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                t6 = 0x1c;
                _cse56 = -t77 & 0x3;
                _cse55 = (t76 - _cse56) & 0xfffffffffffffffc;
                t7 = _cse55;
                t8 = 0x19;
                t9 = 0xfffffffffffffff4;
                _cse58 = t77 + _cse56;
                _cse57 = _cse58 + _cse55;
                t10 = _cse57;
                t11 = _cse57;
                t12 = 0x187594;
                goto L_0x100001d0;
              }
              // b59 @0x100003a0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t6 = 0x17c8e0;
              _cse60 = -t77;
              _cse59 = _cse60 & 0x3;
              t7 = (t76 - _cse59) & 0xfffffffffffffffc;
              t8 = 0x9;
              t9 = 0x1010101;
              t10 = 0xfffffffffffffffc;
              t11 = _cse59;
              t12 = 0x187594;
              goto L_0x100001d0;
            }
            // b44 @0x100002b0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t6 = 0x18;
            t7 = t76;
            t8 = 0x9;
            t9 = 0x19;
            t10 = t79;
            t11 = 0x1b;
            t12 = 0x187594;
            goto L_0x100001d0;
          }
          // b40 @0x10000270
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t6 = 0x186208;
          t7 = t76;
          t8 = 0x7;
          t9 = t79;
          t10 = t79;
          t11 = 0x1b;
          t12 = 0x187594;
          goto L_0x100001d0;
        }
        // b35 @0x10000220
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t6 = 0x0; /* t6: never set up on this edge */
        t7 = t76;
        t8 = 0x3;
        t9 = 0x19;
        t10 = 0x1a;
        t11 = 0x1b;
        t12 = 0x187594;
        goto L_0x100001d0;
      }
      goto L_0x100001b0;
    }
    goto L_0x100000c0;
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020500;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x21;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x19;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x292;
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020500;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x25;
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
L_0x100001b0:
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t6 = 0x0; /* t6: never set up on this edge */
  t7 = 0x0;
  t8 = 0x3f;
  t9 = 0x0; /* t9: never set up on this edge */
  t10 = 0x1a;
  t11 = 0x0; /* t11: never set up on this edge */
  t12 = 0x181aa8;
L_0x100001d0:
  // b30 @0x100001d0
  _cse69 = __entry_x25 + 0xf0;
  t80 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xc8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t81;
  _cse72 = __entry_x25 + 0xd8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t82;
  _cse74 = __entry_x25 + 0xe8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t83;
  _cse76 = __entry_x25 + 0xf8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t80 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t80 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t80 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t80 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t80 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t80 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t80 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t80 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t80 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t80 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t80 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t80 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t80;
  t93 = sub_16e25c(__entry_x27, t6, t7, t8, t9, t10, t11, t12);
  _cse77 = t84 + 0x10;
  t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %507 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%505)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004e0:
    // b79 @0x100004e0
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse78 = (uint64_t)((uint32_t)(((t79 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t95 + t78)))) = (_cse78 << 0x20) | _cse78;
    // b80 @0x100004f0
    _cse81 = (uint64_t)((uint32_t)(((t79 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse80 = _cse81 << 0x20;
    _cse79 = _cse80 | _cse81;
    (*(uint64_t*)((uint64_t*)((t95 + 0x8)))) = _cse79;
    (*(uint64_t*)((uint64_t*)((t95 + 0x10)))) = _cse79;
    (*(uint64_t*)((uint64_t*)((t95 + 0x18)))) = _cse79;
    // b81 @0x10000500
    _cse82 = __entry_x25 + 0xd0;
    t96 = (*(uint64_t*)((uint64_t*)(_cse82)));
    (*(uint64_t*)((uint64_t*)(_cse82))) = t96 - 0x20;
    // b82 @0x10000510
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t95 + 0x20;
    // b83 @0x10000520
    if ((t96 - 0x20) <= 0x1f) {
      // b84 @0x10000530
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t6 = 0x18;
      t7 = 0x1b;
      t8 = t95;
      t9 = 0x20;
      t10 = 0x1f;
      t11 = 0x1b;
      t12 = 0x296;
      goto L_0x100001d0;
    } else {
      // b85 @0x10000540
      continue;
    }
  }
}
