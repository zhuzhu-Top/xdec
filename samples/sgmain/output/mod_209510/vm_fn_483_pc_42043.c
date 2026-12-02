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
  uint64_t t48, t49, t50, t52, t53, t54, t55, t56, t58, t59, t61, t62;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse23, _cse24, _cse25, _cse27, _cse29, _cse28, _cse31, _cse32, _cse34, _cse35, _cse37, _cse39;
  uint64_t _cse38, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse50, _cse49, _cse52;
  uint64_t _cse51, _cse54, _cse53, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63;
  uint64_t _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75;
  uint64_t _cse78, _cse77, _cse76, _cse79;
  uint8_t t51, _cse10, _cse21, _cse22;
  uint16_t t57, t63;
  uint32_t t60, _cse26, _cse30, _cse33, _cse36, _cse40;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t17 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t17 - 0xb0;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x8)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x18)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x28)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x38)))) = t21;
  _cse1 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x48)))) = t22;
  _cse3 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x58)))) = t23;
  _cse5 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x68)))) = t24;
  _cse7 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t30 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t31 == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4740;
    t0 = 0x36;
    t1 = 0x19;
    t2 = 0x292;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t47 = (*(uint64_t*)((uint64_t*)((t30 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t47;
  if (t47 != 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4430;
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4430;
    t48 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x30, t30, t47, 0x18, 0x1f1);
    if (t48 == 0x0) {
      // b13 @0x100000c0
      _cse9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse9)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse9;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %210 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%208)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b14 @0x100000d0
    t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t48)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t48;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %218 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%216)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000090:
    // b10 @0x10000090
    // b12 @0x100000b0
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) == 0x0) {
      // b16 @0x100000f0
      // b18 @0x10000110
      t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint32_t*)((uint32_t*)((t30 + t52)))) = (uint32_t)(t52);
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((t30 + 0x10)))) = t52;
      (*(uint64_t*)((uint64_t*)((t30 + 0x18)))) = t52;
      (*(uint64_t*)((uint64_t*)((t30 + 0x20)))) = t52;
      // b23 @0x10000160
      // b26 @0x10000190
      _cse10 = (uint8_t)(t52);
      (*(uint8_t*)((uint8_t*)((t31 + 0x3)))) = _cse10;
      (*(uint8_t*)((uint8_t*)((t31 + 0x2)))) = _cse10;
      (*(uint8_t*)((uint8_t*)((t31 + 0x1)))) = _cse10;
      // b30 @0x100001d0
      (*(uint8_t*)((uint8_t*)((t31 + t52)))) = (uint8_t)(t52);
      // b34 @0x10000210
      t57 = (*(uint16_t*)((uint16_t*)((t30 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t57;
      // b40 @0x10000270
      t60 = (*(uint32_t*)((uint32_t*)((t30 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60;
      // b44 @0x100002b0
      t63 = (*(uint16_t*)((uint16_t*)((t30 + 0xc))));
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t31 + 0x10;
      // b53 @0x10000340
      _cse11 = (uint64_t)(t60) + (uint64_t)(t57);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse11;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = _cse11 + (uint64_t)(t63);
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)((((uint64_t)(t60) + (uint64_t)(t57)) + (uint64_t)(t63)))) & 0xffffffff;
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4730;
      t3 = 0x9;
      t4 = 0x12;
      t5 = 0x18;
      t6 = 0x0;
      t7 = 0x0;
      t8 = 0x180ec0;
      t9 = (uint64_t)(t60) + (uint64_t)(t57);
L_0x10000300:
      // b49 @0x10000300
      t66 = sub_16e220(__entry_x27, t3, t4, t5, t6, t7, t8, t9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4730;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab70;
      // b52 @0x10000330
      _cse12 = __entry_x25 + 0x70;
      t68 = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t68 - 0x80;
      t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t68 + 0x8)))) = t69;
      t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t68 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t68 + 0x18)))) = t70;
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t68 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t68 + 0x28)))) = t71;
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t68 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t68 + 0x38)))) = t72;
      _cse13 = __entry_x25 + 0xc8;
      t73 = (*(uint64_t*)((uint64_t*)(_cse13)));
      _cse14 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t68 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((t68 + 0x48)))) = t73;
      _cse15 = __entry_x25 + 0xd8;
      t74 = (*(uint64_t*)((uint64_t*)(_cse15)));
      _cse16 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t68 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)((t68 + 0x58)))) = t74;
      _cse17 = __entry_x25 + 0xe8;
      t75 = (*(uint64_t*)((uint64_t*)(_cse17)));
      _cse18 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t68 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((t68 + 0x68)))) = t75;
      _cse19 = __entry_x25 + 0xf8;
      t76 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t68 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((t68 + 0x78)))) = t76;
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t77;
      t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t78;
      t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse17))) = t79;
      (*(uint64_t*)((uint64_t*)(_cse20))) = t68;
      (*(uint64_t*)((uint64_t*)(_cse19))) = 0x620a4730;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t80 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b56 @0x10000370
      t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t83 != 0x0) {
        // b58 @0x10000390
        // b61 @0x100003c0
        t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t85 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint8_t*)((uint8_t*)((t84 + t85)))) = (uint8_t)(t86);
        // b63 @0x100003e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83 + t84;
        // b64 @0x100003f0
        (*(uint8_t*)((uint8_t*)(((t83 + t84) - 0x1)))) = (uint8_t)(t86);
        // b65 @0x10000400
        if (0x3 > t83) {
          // b67 @0x10000420
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
          t10 = 0x0; /* t10: never set up on this edge */
          t11 = t83;
          t12 = 0x3;
          t13 = 0x19;
          t14 = 0x1a;
          t15 = 0x1b;
          t16 = 0x187594;
          goto L_0x100003d0;
        }
        // b66 @0x10000410
        // b68 @0x10000430
        _cse21 = (uint8_t)(t86);
        (*(uint8_t*)((uint8_t*)((t84 + 0x1)))) = _cse21;
        (*(uint8_t*)((uint8_t*)((t84 + 0x2)))) = _cse21;
        (*(uint8_t*)((uint8_t*)(((t83 + t84) - 0x2)))) = _cse21;
        // b69 @0x10000440
        (*(uint8_t*)((uint8_t*)(((t83 + t84) - 0x3)))) = (uint8_t)(t86);
        // b70 @0x10000450
        if (0x7 <= t83) {
          // b71 @0x10000460
          // b73 @0x10000480
          _cse22 = (uint8_t)(t86);
          (*(uint8_t*)((uint8_t*)((t84 + 0x3)))) = _cse22;
          (*(uint8_t*)((uint8_t*)(((t83 + t84) - 0x4)))) = _cse22;
          // b74 @0x10000490
          if (0x9 <= t83) {
            // b75 @0x100004a0
            // b77 @0x100004c0
            // b78 @0x100004d0
            // b79 @0x100004e0
            // b80 @0x100004f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t84 + (-t84 & 0x3);
            // b81 @0x10000500
            // b82 @0x10000510
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t83 - (-t84 & 0x3)) & 0xfffffffffffffffc;
            // b83 @0x10000520
            // b84 @0x10000530
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
            // b85 @0x10000540
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t86 & 0xff) * 0x1010101;
            // b86 @0x10000550
            (*(uint32_t*)((uint32_t*)((t84 + (-t84 & 0x3))))) = (uint32_t)(((t86 & 0xff) * 0x1010101));
            // b87 @0x10000560
            _cse23 = -t84 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t84 + _cse23) + ((t83 - _cse23) & 0xfffffffffffffffc);
            // b88 @0x10000570
            _cse24 = ((-(t84)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t84 + _cse24) + ((t83 - _cse24) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t86 & 0xff) * 0x1010101));
            // b89 @0x10000580
            if (0x9 <= ((t83 - (-t84 & 0x3)) & 0xfffffffffffffffc)) {
              // b90 @0x10000590
              // b92 @0x100005b0
              _cse25 = (t84 + ((-(t84)) & 0x3));
              _cse27 = (t86 & 0xff) * 0x1010101;
              _cse26 = (uint32_t)(_cse27);
              (*(uint32_t*)((uint32_t*)((_cse25 + 0x4)))) = _cse26;
              (*(uint32_t*)((uint32_t*)((_cse25 + 0x8)))) = _cse26;
              // b93 @0x100005c0
              _cse29 = ((-(t84)) & 0x3);
              _cse28 = ((t84 + _cse29) + ((t83 - _cse29) & 0xfffffffffffffffc));
              _cse31 = (t86 & 0xff) * 0x1010101;
              _cse30 = (uint32_t)(_cse31);
              (*(uint32_t*)((uint32_t*)((_cse28 - 0xc)))) = _cse30;
              (*(uint32_t*)((uint32_t*)((_cse28 - 0x8)))) = _cse30;
              // b94 @0x100005d0
              if (0x19 <= ((t83 - (-t84 & 0x3)) & 0xfffffffffffffffc)) {
                // b95 @0x100005e0
                // b97 @0x10000600
                _cse32 = (t84 + ((-(t84)) & 0x3));
                _cse34 = (t86 & 0xff) * 0x1010101;
                _cse33 = (uint32_t)(_cse34);
                (*(uint32_t*)((uint32_t*)((_cse32 + 0xc)))) = _cse33;
                (*(uint32_t*)((uint32_t*)((_cse32 + 0x10)))) = _cse33;
                // b98 @0x10000610
                _cse35 = (t84 + ((-(t84)) & 0x3));
                _cse37 = (t86 & 0xff) * 0x1010101;
                _cse36 = (uint32_t)(_cse37);
                (*(uint32_t*)((uint32_t*)((_cse35 + 0x14)))) = _cse36;
                (*(uint32_t*)((uint32_t*)((_cse35 + 0x18)))) = _cse36;
                // b99 @0x10000620
                _cse39 = ((-(t84)) & 0x3);
                _cse38 = ((t84 + _cse39) + ((t83 - _cse39) & 0xfffffffffffffffc));
                _cse41 = (t86 & 0xff) * 0x1010101;
                _cse40 = (uint32_t)(_cse41);
                (*(uint32_t*)((uint32_t*)((_cse38 - 0x1c)))) = _cse40;
                (*(uint32_t*)((uint32_t*)((_cse38 - 0x18)))) = _cse40;
                // b100 @0x10000630
                _cse42 = ((-(t84)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t84 + _cse42) + ((t83 - _cse42) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t86 & 0xff) * 0x1010101));
                // b101 @0x10000640
                // b102 @0x10000650
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t84 + (-t84 & 0x3)) & 0x4) | 0x18;
                // b103 @0x10000660
                _cse43 = -t84 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t83 - _cse43) & 0xfffffffffffffffc) - (((t84 + _cse43) & 0x4) | 0x18);
                // b104 @0x10000670
                _cse44 = ((-(t84)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t84 + _cse44) + ((t83 - _cse44) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t86 & 0xff) * 0x1010101));
                // b105 @0x10000680
                _cse45 = -t84 & 0x3;
                if (0x20 <= (((t83 - _cse45) & 0xfffffffffffffffc) - (((t84 + _cse45) & 0x4) | 0x18))) {
                  // b106 @0x10000690
                  // b108 @0x100006b0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t86 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                  // b109 @0x100006c0
                  _cse46 = (uint64_t)((uint32_t)(((t86 & 0xff) * 0x1010101))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse46 << 0x20) | _cse46;
                  // b110 @0x100006d0
                  _cse47 = t84 + (-t84 & 0x3);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse47 + ((_cse47 & 0x4) | 0x18);
                  goto L_0x100006e0;
                }
                // b107 @0x100006a0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                t10 = 0x17c8e0;
                _cse48 = -t84 & 0x3;
                t11 = ((t83 - _cse48) & 0xfffffffffffffffc) - (((t84 + _cse48) & 0x4) | 0x18);
                t12 = 0x20;
                t13 = 0x1b;
                t14 = 0xfffffffffffffff0;
                t15 = 0x17c008;
                t16 = 0x187594;
                goto L_0x100003d0;
              }
              // b96 @0x100005f0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
              t10 = 0x1c;
              _cse50 = -t84 & 0x3;
              _cse49 = (t83 - _cse50) & 0xfffffffffffffffc;
              t11 = _cse49;
              t12 = 0x19;
              t13 = 0xfffffffffffffff4;
              _cse52 = t84 + _cse50;
              _cse51 = _cse52 + _cse49;
              t14 = _cse51;
              t15 = _cse51;
              t16 = 0x187594;
              goto L_0x100003d0;
            }
            // b91 @0x100005a0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
            t10 = 0x17c8e0;
            _cse54 = -t84;
            _cse53 = _cse54 & 0x3;
            t11 = (t83 - _cse53) & 0xfffffffffffffffc;
            t12 = 0x9;
            t13 = 0x1010101;
            t14 = 0xfffffffffffffffc;
            t15 = _cse53;
            t16 = 0x187594;
            goto L_0x100003d0;
          }
          // b76 @0x100004b0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
          t10 = 0x18;
          t11 = t83;
          t12 = 0x9;
          t13 = 0x19;
          t14 = t86;
          t15 = 0x1b;
          t16 = 0x187594;
          goto L_0x100003d0;
        }
        // b72 @0x10000470
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
        t10 = 0x186208;
        t11 = t83;
        t12 = 0x7;
        t13 = t86;
        t14 = t86;
        t15 = 0x1b;
        t16 = 0x187594;
        goto L_0x100003d0;
      } else {
        goto L_0x100003a0;
      }
    }
    // b15 @0x100000e0
    // b17 @0x10000100
    t51 = (*(uint8_t*)((uint8_t*)((t30 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t51;
    // b19 @0x10000120
    if (t51 == 0x0) {
      // b21 @0x10000140
      // b24 @0x10000170
      t53 = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t53;
      if (t53 != 0x0) {
        // b27 @0x100001a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a44d0;
        // b31 @0x100001e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a44d0;
        t55 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x10, t30, t53, 0x18, 0x1f1);
        if (t55 == 0x0) {
          // b35 @0x10000220
          _cse55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %421 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%419)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b36 @0x10000230
        t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t55)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t55;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %429 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%427)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001b0:
        // b28 @0x100001b0
        // b32 @0x100001f0
        t56 = (*(uint64_t*)((uint64_t*)((t30 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t56;
        if (t56 == 0x0) {
          goto L_0x10000250;
        }
        // b37 @0x10000240
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4520;
        // b41 @0x10000280
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4520;
        t61 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x18, t30, t56, 0x18, 0x1f1);
        if (t61 == 0x0) {
          // b45 @0x100002c0
          _cse56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse56)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse56;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %500 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%498)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b46 @0x100002d0
        t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t61)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t61;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %508 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%506)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000250:
        // b38 @0x10000250
        // b42 @0x10000290
        t62 = (*(uint64_t*)((uint64_t*)((t30 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62;
        if (t62 == 0x0) {
          goto L_0x100002f0;
        }
        // b47 @0x100002e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4570;
        // b51 @0x10000320
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4570;
        t67 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x20, t30, t62, 0x18, 0x1f1);
        if (t67 == 0x0) {
          // b54 @0x10000350
          _cse57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %640 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%638)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b55 @0x10000360
        t82 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t67)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t67;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %648 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%646)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002f0:
        // b48 @0x100002f0
        goto L_0x10000180;
      }
      goto L_0x100001b0;
    }
    // b22 @0x10000150
L_0x10000180:
    // b25 @0x10000180
    t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t30 + 0x20)))) = t54;
    (*(uint64_t*)((uint64_t*)((t30 + 0x18)))) = t54;
    (*(uint64_t*)((uint64_t*)((t30 + 0x10)))) = t54;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((t30 + 0x8)))) = t54;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((t30 + t54)))) = t54;
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x10;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54 | t31;
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4730;
    t3 = 0x0;
    t4 = 0x19;
    t5 = 0x8;
    t6 = t54 | t31;
    t7 = 0xa;
    t8 = 0x12;
    t9 = 0x0;
    goto L_0x10000300;
  }
  goto L_0x10000090;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4740;
  t0 = 0x38;
  t1 = 0x18;
  t2 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse58 = __entry_x25 + 0xf0;
  t32 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33;
  _cse60 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t34;
  _cse62 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t35;
  _cse64 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t32 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t32 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t32 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t32 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t32 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t32 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t32 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t32 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t32 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t32 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t32 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t32;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, /*undef*/0x0, t1, /*undef*/0x0, t2);
  _cse65 = t36 + 0x10;
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%169)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003a0:
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x0;
  t12 = 0x3f;
  t13 = 0x0; /* t13: never set up on this edge */
  t14 = 0x1a;
  t15 = 0x0; /* t15: never set up on this edge */
  t16 = 0x181aa8;
L_0x100003d0:
  // b62 @0x100003d0
  _cse66 = __entry_x25 + 0xf0;
  t87 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xc8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t88;
  _cse69 = __entry_x25 + 0xd8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t89;
  _cse71 = __entry_x25 + 0xe8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t90;
  _cse73 = __entry_x25 + 0xf8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t87 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t87 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t87 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t87 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t87 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t87 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t87 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t87 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t87 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t87 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t87 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t87 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t99;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t87;
  t100 = sub_16e25c(__entry_x27, t10, t11, t12, t13, t14, t15, t16);
  _cse74 = t91 + 0x10;
  t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %758 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%756)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100006e0:
    // b111 @0x100006e0
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse75 = (uint64_t)((uint32_t)(((t86 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t102 + t85)))) = (_cse75 << 0x20) | _cse75;
    // b112 @0x100006f0
    _cse78 = (uint64_t)((uint32_t)(((t86 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse77 = _cse78 << 0x20;
    _cse76 = _cse77 | _cse78;
    (*(uint64_t*)((uint64_t*)((t102 + 0x8)))) = _cse76;
    (*(uint64_t*)((uint64_t*)((t102 + 0x10)))) = _cse76;
    (*(uint64_t*)((uint64_t*)((t102 + 0x18)))) = _cse76;
    // b113 @0x10000700
    _cse79 = __entry_x25 + 0xd0;
    t103 = (*(uint64_t*)((uint64_t*)(_cse79)));
    (*(uint64_t*)((uint64_t*)(_cse79))) = t103 - 0x20;
    // b114 @0x10000710
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t102 + 0x20;
    // b115 @0x10000720
    if ((t103 - 0x20) <= 0x1f) {
      // b116 @0x10000730
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
      t10 = 0x18;
      t11 = 0x1b;
      t12 = t102;
      t13 = 0x20;
      t14 = 0x1f;
      t15 = 0x1b;
      t16 = 0x296;
      goto L_0x100003d0;
    } else {
      // b117 @0x10000740
      continue;
    }
  }
}
