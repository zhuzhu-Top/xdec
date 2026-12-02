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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse20, _cse21, _cse22, _cse24, _cse26, _cse25, _cse28, _cse29;
  uint64_t _cse31, _cse32, _cse34, _cse36, _cse35, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint64_t _cse45, _cse47, _cse46, _cse49, _cse48, _cse51, _cse50, _cse52, _cse53, _cse54, _cse55, _cse56;
  uint64_t _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68;
  uint64_t _cse71, _cse70, _cse69, _cse72;
  uint32_t t32, _cse23, _cse27, _cse30, _cse33, _cse37;
  uint8_t _cse18, _cse19;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t16 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t16 - 0x130;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x8)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x18)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x28)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x38)))) = t20;
  _cse1 = __entry_x25 + 0xc8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x48)))) = t21;
  _cse3 = __entry_x25 + 0xd8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x58)))) = t22;
  _cse5 = __entry_x25 + 0xe8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x68)))) = t23;
  _cse7 = __entry_x25 + 0xf8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x78)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t27;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffed0);
  // b1 @0x10000000
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t29 != 0x0) {
    // b2 @0x10000010
    // b4 @0x10000030
    t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t30) != 0x1) {
      // b7 @0x10000060
      t0 = t30;
      t1 = 0x19;
      t2 = 0x11;
      t3 = 0x0; /* t3: never set up on this edge */
      t4 = 0x187;
L_0x100000a0:
      // b11 @0x100000a0
      if ((int32_t)((uint32_t)(t30)) > 0x1) {
        // b16 @0x100000f0
        // b23 @0x10000160
        if ((uint32_t)(t30) == 0x2) {
          // b32 @0x100001f0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f920;
          t5 = 0xa;
          goto L_0x100001a0;
        }
        // b31 @0x100001e0
        // b41 @0x10000280
        if ((uint32_t)(t30) != 0x3) {
          // b49 @0x10000300
          // b58 @0x10000390
          if ((uint32_t)(t30) == 0x4) {
            // b66 @0x10000410
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f850;
            t8 = 0xfffffffffffffff9;
            goto L_0x100003d0;
          }
          // b65 @0x10000400
          t6 = 0x4;
          goto L_0x100003a0;
        }
        // b50 @0x10000310
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f950;
        t7 = 0xb;
        goto L_0x100002d0;
      }
      // b15 @0x100000e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f740;
      // b22 @0x10000150
      t35 = sub_16e2dc(__entry_x26, __entry_x27, 0x155e6, 0x21b, t1, t2, t3, t4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t35;
      // b30 @0x100001d0
      t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if ((uint32_t)(t37) != 0x0) {
        // b39 @0x10000260
        // b48 @0x100002f0
        if ((uint32_t)(t37) != 0x1) {
          // b56 @0x10000370
          // b63 @0x100003e0
          t0 = 0x0; /* t0: never set up on this edge */
          t6 = 0x1;
          goto L_0x100003a0;
        }
        // b57 @0x10000380
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f7b0;
        // b64 @0x100003f0
        t73 = sub_16e2dc(__entry_x26, __entry_x27, 0x15511, 0x3, 0x1, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t73;
        // b69 @0x10000440
        goto L_0x10000210;
      }
      // b40 @0x10000270
      goto L_0x10000210;
    }
    // b6 @0x10000050
    // b10 @0x10000090
    t32 = (*(uint32_t*)((uint32_t*)((t29 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t32;
    // b14 @0x100000d0
    if (0x1 <= (int32_t)(t32)) {
      // b20 @0x10000130
      // b28 @0x100001b0
      t0 = 0x1b;
      t1 = 0x185;
      t2 = 0x1;
      t3 = 0xc;
      t4 = 0x18ac04;
      goto L_0x100000a0;
    }
    // b21 @0x10000140
    goto L_0x100001c0;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((int32_t)((uint32_t)(t31)) <= 0x1) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f6b0;
    // b12 @0x100000b0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t33 = sub_16e2dc(__entry_x26, __entry_x27, 0x155e6, 0x21b, /*undef*/0x0, 0x1a, /*undef*/0x0, 0x181aa8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t33;
    // b17 @0x10000100
    t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t34) != 0x0) {
      // b24 @0x10000170
      // b33 @0x10000200
      if ((uint32_t)(t34) != 0x1) {
        // b42 @0x10000290
        // b51 @0x10000320
        t0 = 0x0; /* t0: never set up on this edge */
        t6 = 0x1;
        goto L_0x100003a0;
      }
      // b43 @0x100002a0
L_0x100001c0:
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x15;
      t0 = 0x17fcf0;
      t6 = 0x283;
      goto L_0x10000250;
    }
    // b25 @0x10000180
L_0x10000210:
    // b34 @0x10000210
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t38 - 0x78;
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x78;
    t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t41 | (t38 - 0x78);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f9b0;
    // b52 @0x10000330
    t43 = sub_16e220(__entry_x27, 0x0, 0x19, 0x8, t41 | (t38 - 0x78), 0xa, 0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201f9b0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7b0;
    // b60 @0x100003b0
    _cse9 = __entry_x25 + 0x70;
    t59 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t59 - 0x80;
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x8)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x18)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x28)))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x38)))) = t63;
    _cse10 = __entry_x25 + 0xc8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t59 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t59 + 0x48)))) = t64;
    _cse12 = __entry_x25 + 0xd8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t59 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t59 + 0x58)))) = t65;
    _cse14 = __entry_x25 + 0xe8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t59 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t59 + 0x68)))) = t66;
    _cse16 = __entry_x25 + 0xf8;
    t67 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t59 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t59 + 0x78)))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t70;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t59;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6201f9b0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t71 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b67 @0x10000420
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t74 != 0x0) {
      // b70 @0x10000450
      // b72 @0x10000470
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t76 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t75 + t76)))) = (uint8_t)(t77);
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t74 + t75;
      // b75 @0x100004a0
      (*(uint8_t*)((uint8_t*)(((t74 + t75) - 0x1)))) = (uint8_t)(t77);
      // b76 @0x100004b0
      if (0x3 > t74) {
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
        t9 = 0x0; /* t9: never set up on this edge */
        t10 = t74;
        t11 = 0x3;
        t12 = 0x19;
        t13 = 0x1a;
        t14 = 0x1b;
        t15 = 0x187594;
        goto L_0x10000480;
      }
      // b77 @0x100004c0
      // b79 @0x100004e0
      _cse18 = (uint8_t)(t77);
      (*(uint8_t*)((uint8_t*)((t75 + 0x1)))) = _cse18;
      (*(uint8_t*)((uint8_t*)((t75 + 0x2)))) = _cse18;
      (*(uint8_t*)((uint8_t*)(((t74 + t75) - 0x2)))) = _cse18;
      // b80 @0x100004f0
      (*(uint8_t*)((uint8_t*)(((t74 + t75) - 0x3)))) = (uint8_t)(t77);
      // b81 @0x10000500
      if (0x7 <= t74) {
        // b82 @0x10000510
        // b84 @0x10000530
        _cse19 = (uint8_t)(t77);
        (*(uint8_t*)((uint8_t*)((t75 + 0x3)))) = _cse19;
        (*(uint8_t*)((uint8_t*)(((t74 + t75) - 0x4)))) = _cse19;
        // b85 @0x10000540
        if (0x9 <= t74) {
          // b86 @0x10000550
          // b88 @0x10000570
          // b89 @0x10000580
          // b90 @0x10000590
          // b91 @0x100005a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t75 + (-t75 & 0x3);
          // b92 @0x100005b0
          // b93 @0x100005c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t74 - (-t75 & 0x3)) & 0xfffffffffffffffc;
          // b94 @0x100005d0
          // b95 @0x100005e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
          // b96 @0x100005f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t77 & 0xff) * 0x1010101;
          // b97 @0x10000600
          (*(uint32_t*)((uint32_t*)((t75 + (-t75 & 0x3))))) = (uint32_t)(((t77 & 0xff) * 0x1010101));
          // b98 @0x10000610
          _cse20 = -t75 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t75 + _cse20) + ((t74 - _cse20) & 0xfffffffffffffffc);
          // b99 @0x10000620
          _cse21 = ((-(t75)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t75 + _cse21) + ((t74 - _cse21) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t77 & 0xff) * 0x1010101));
          // b100 @0x10000630
          if (0x9 <= ((t74 - (-t75 & 0x3)) & 0xfffffffffffffffc)) {
            // b101 @0x10000640
            // b103 @0x10000660
            _cse22 = (t75 + ((-(t75)) & 0x3));
            _cse24 = (t77 & 0xff) * 0x1010101;
            _cse23 = (uint32_t)(_cse24);
            (*(uint32_t*)((uint32_t*)((_cse22 + 0x4)))) = _cse23;
            (*(uint32_t*)((uint32_t*)((_cse22 + 0x8)))) = _cse23;
            // b104 @0x10000670
            _cse26 = ((-(t75)) & 0x3);
            _cse25 = ((t75 + _cse26) + ((t74 - _cse26) & 0xfffffffffffffffc));
            _cse28 = (t77 & 0xff) * 0x1010101;
            _cse27 = (uint32_t)(_cse28);
            (*(uint32_t*)((uint32_t*)((_cse25 - 0xc)))) = _cse27;
            (*(uint32_t*)((uint32_t*)((_cse25 - 0x8)))) = _cse27;
            // b105 @0x10000680
            if (0x19 <= ((t74 - (-t75 & 0x3)) & 0xfffffffffffffffc)) {
              // b106 @0x10000690
              // b108 @0x100006b0
              _cse29 = (t75 + ((-(t75)) & 0x3));
              _cse31 = (t77 & 0xff) * 0x1010101;
              _cse30 = (uint32_t)(_cse31);
              (*(uint32_t*)((uint32_t*)((_cse29 + 0xc)))) = _cse30;
              (*(uint32_t*)((uint32_t*)((_cse29 + 0x10)))) = _cse30;
              // b109 @0x100006c0
              _cse32 = (t75 + ((-(t75)) & 0x3));
              _cse34 = (t77 & 0xff) * 0x1010101;
              _cse33 = (uint32_t)(_cse34);
              (*(uint32_t*)((uint32_t*)((_cse32 + 0x14)))) = _cse33;
              (*(uint32_t*)((uint32_t*)((_cse32 + 0x18)))) = _cse33;
              // b110 @0x100006d0
              _cse36 = ((-(t75)) & 0x3);
              _cse35 = ((t75 + _cse36) + ((t74 - _cse36) & 0xfffffffffffffffc));
              _cse38 = (t77 & 0xff) * 0x1010101;
              _cse37 = (uint32_t)(_cse38);
              (*(uint32_t*)((uint32_t*)((_cse35 - 0x1c)))) = _cse37;
              (*(uint32_t*)((uint32_t*)((_cse35 - 0x18)))) = _cse37;
              // b111 @0x100006e0
              _cse39 = ((-(t75)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t75 + _cse39) + ((t74 - _cse39) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t77 & 0xff) * 0x1010101));
              // b112 @0x100006f0
              // b113 @0x10000700
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t75 + (-t75 & 0x3)) & 0x4) | 0x18;
              // b114 @0x10000710
              _cse40 = -t75 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t74 - _cse40) & 0xfffffffffffffffc) - (((t75 + _cse40) & 0x4) | 0x18);
              // b115 @0x10000720
              _cse41 = ((-(t75)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t75 + _cse41) + ((t74 - _cse41) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t77 & 0xff) * 0x1010101));
              // b116 @0x10000730
              _cse42 = -t75 & 0x3;
              if (0x20 <= (((t74 - _cse42) & 0xfffffffffffffffc) - (((t75 + _cse42) & 0x4) | 0x18))) {
                // b117 @0x10000740
                // b119 @0x10000760
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t77 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                // b120 @0x10000770
                _cse43 = (uint64_t)((uint32_t)(((t77 & 0xff) * 0x1010101))) & 0xffffffff;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse43 << 0x20) | _cse43;
                // b121 @0x10000780
                _cse44 = t75 + (-t75 & 0x3);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse44 + ((_cse44 & 0x4) | 0x18);
                goto L_0x10000790;
              }
              // b118 @0x10000750
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
              t9 = 0x17c8e0;
              _cse45 = -t75 & 0x3;
              t10 = ((t74 - _cse45) & 0xfffffffffffffffc) - (((t75 + _cse45) & 0x4) | 0x18);
              t11 = 0x20;
              t12 = 0x1b;
              t13 = 0xfffffffffffffff0;
              t14 = 0x17c008;
              t15 = 0x187594;
              goto L_0x10000480;
            }
            // b107 @0x100006a0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
            t9 = 0x1c;
            _cse47 = -t75 & 0x3;
            _cse46 = (t74 - _cse47) & 0xfffffffffffffffc;
            t10 = _cse46;
            t11 = 0x19;
            t12 = 0xfffffffffffffff4;
            _cse49 = t75 + _cse47;
            _cse48 = _cse49 + _cse46;
            t13 = _cse48;
            t14 = _cse48;
            t15 = 0x187594;
            goto L_0x10000480;
          }
          // b102 @0x10000650
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
          t9 = 0x17c8e0;
          _cse51 = -t75;
          _cse50 = _cse51 & 0x3;
          t10 = (t74 - _cse50) & 0xfffffffffffffffc;
          t11 = 0x9;
          t12 = 0x1010101;
          t13 = 0xfffffffffffffffc;
          t14 = _cse50;
          t15 = 0x187594;
          goto L_0x10000480;
        }
        // b87 @0x10000560
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
        t9 = 0x18;
        t10 = t74;
        t11 = 0x9;
        t12 = 0x19;
        t13 = t77;
        t14 = 0x1b;
        t15 = 0x187594;
        goto L_0x10000480;
      }
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
      t9 = 0x186208;
      t10 = t74;
      t11 = 0x7;
      t12 = t77;
      t13 = t77;
      t14 = 0x1b;
      t15 = 0x187594;
      goto L_0x10000480;
    } else {
      goto L_0x10000460;
    }
  }
  // b9 @0x10000080
  // b13 @0x100000c0
  if ((uint32_t)(t31) != 0x2) {
    // b18 @0x10000110
    // b26 @0x10000190
    if ((uint32_t)(t31) != 0x3) {
      // b35 @0x10000220
      // b45 @0x100002c0
      if ((uint32_t)(t31) == 0x4) {
        // b54 @0x10000350
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f850;
        t8 = 0x3;
        t3 = 0x0; /* t3: never set up on this edge */
        t4 = 0x181aa8;
L_0x100003d0:
        // b62 @0x100003d0
        t72 = sub_16e2dc(__entry_x26, __entry_x27, 0x15583, t8, 0x4, 0x17a1f4, t3, t4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72;
        // b68 @0x10000430
        goto L_0x10000210;
      }
      goto L_0x10000340;
    }
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f950;
    t7 = 0x15;
    t3 = 0x0; /* t3: never set up on this edge */
    t4 = 0x181aa8;
L_0x100002d0:
    // b46 @0x100002d0
    t42 = sub_16e2dc(__entry_x26, __entry_x27, 0x155cd, t7, 0x3, 0x17a1f4, t3, t4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42;
    goto L_0x10000210;
  }
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f920;
  t5 = 0x14;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x181aa8;
L_0x100001a0:
  // b27 @0x100001a0
  t36 = sub_16e2dc(__entry_x26, __entry_x27, 0x155f2, t5, 0x2, 0x17a1f4, t3, t4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t36;
  // b37 @0x10000240
  goto L_0x10000210;
L_0x10000340:
  // b53 @0x10000340
  // b61 @0x100003c0
  t0 = 0xa;
  t6 = 0x4;
L_0x100003a0:
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x16;
L_0x10000250:
  // b38 @0x10000250
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t39 + t40)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))));
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f910;
  // b55 @0x10000360
  _cse52 = __entry_x25 + 0xf0;
  t44 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45;
  _cse54 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t46;
  _cse56 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t47;
  _cse57 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t44 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t44 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t44 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t44 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t44 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t44 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t44 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t44 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t44 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t44 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t44;
  t57 = sub_16e25c(__entry_x27, 0x18, 0x249, t0, t6, 0x0, t40, 0x0);
  _cse58 = t48 + 0x10;
  t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %332 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%330)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000460:
  // b71 @0x10000460
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
  t9 = 0x0; /* t9: never set up on this edge */
  t10 = 0x0;
  t11 = 0x3f;
  t12 = 0x0; /* t12: never set up on this edge */
  t13 = 0x1a;
  t14 = 0x0; /* t14: never set up on this edge */
  t15 = 0x181aa8;
L_0x10000480:
  // b73 @0x10000480
  _cse59 = __entry_x25 + 0xf0;
  t78 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xc8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t79;
  _cse62 = __entry_x25 + 0xd8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t80;
  _cse64 = __entry_x25 + 0xe8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t81;
  _cse66 = __entry_x25 + 0xf8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t78 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t78 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t78 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t78 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t78 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t78 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t78 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t78 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t78 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t78 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t78 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t78 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t90;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t78;
  t91 = sub_16e25c(__entry_x27, t9, t10, t11, t12, t13, t14, t15);
  _cse67 = t82 + 0x10;
  t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %539 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%537)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000790:
    // b122 @0x10000790
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse68 = (uint64_t)((uint32_t)(((t77 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t93 + t76)))) = (_cse68 << 0x20) | _cse68;
    // b123 @0x100007a0
    _cse71 = (uint64_t)((uint32_t)(((t77 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse70 = _cse71 << 0x20;
    _cse69 = _cse70 | _cse71;
    (*(uint64_t*)((uint64_t*)((t93 + 0x8)))) = _cse69;
    (*(uint64_t*)((uint64_t*)((t93 + 0x10)))) = _cse69;
    (*(uint64_t*)((uint64_t*)((t93 + 0x18)))) = _cse69;
    // b124 @0x100007b0
    _cse72 = __entry_x25 + 0xd0;
    t94 = (*(uint64_t*)((uint64_t*)(_cse72)));
    (*(uint64_t*)((uint64_t*)(_cse72))) = t94 - 0x20;
    // b125 @0x100007c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t93 + 0x20;
    // b126 @0x100007d0
    if ((t94 - 0x20) <= 0x1f) {
      // b127 @0x100007e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
      t9 = 0x18;
      t10 = 0x1b;
      t11 = t93;
      t12 = 0x20;
      t13 = 0x1f;
      t14 = 0x1b;
      t15 = 0x296;
      goto L_0x10000480;
    } else {
      // b128 @0x100007f0
      continue;
    }
  }
}
