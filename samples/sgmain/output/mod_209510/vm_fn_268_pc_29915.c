#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t50, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse20, _cse21, _cse22, _cse24, _cse26, _cse25, _cse28, _cse29, _cse31, _cse32, _cse34, _cse36;
  uint64_t _cse35, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse47, _cse46, _cse49;
  uint64_t _cse48, _cse51, _cse50, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60;
  uint64_t _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse70, _cse69, _cse68, _cse71;
  uint8_t t42, t43, t44, t45, t46, t47, t48, t49, t51, t52, t53, t54;
  uint8_t t55, t56, t57, t58, _cse18, _cse19;
  uint32_t _cse23, _cse27, _cse30, _cse33, _cse37;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0x1d0;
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
  t24 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffe30);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t25;
  // b2 @0x10000010
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  if ((uint32_t)(t27) > (uint32_t)(t26)) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t28 == 0x0) {
    // b8 @0x10000070
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x7c;
    t2 = 0x181aa8;
    t3 = 0x18;
    t4 = 0x179b24;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  if (0x10 <= (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))))) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
      // b14 @0x100000d0
      // b16 @0x100000f0
      if ((uint32_t)(t27) != 0x0) {
        // b17 @0x10000100
        // b19 @0x10000120
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) != 0x0) {
          // b20 @0x10000130
          // b22 @0x10000150
          t42 = (*(uint8_t*)((uint8_t*)((t28 + 0x9))));
          t43 = (*(uint8_t*)((uint8_t*)((t28 + 0x8))));
          t44 = (*(uint8_t*)((uint8_t*)((t28 + 0xb))));
          // b23 @0x10000160
          t45 = (*(uint8_t*)((uint8_t*)((t28 + 0xa))));
          // b24 @0x10000170
          // b25 @0x10000180
          // b26 @0x10000190
          // b27 @0x100001a0
          t46 = (*(uint8_t*)((uint8_t*)((t28 + 0xd))));
          t47 = (*(uint8_t*)((uint8_t*)((t28 + 0xc))));
          t48 = (*(uint8_t*)((uint8_t*)((t28 + 0xf))));
          // b28 @0x100001b0
          t49 = (*(uint8_t*)((uint8_t*)((t28 + 0xe))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t49;
          // b29 @0x100001c0
          // b30 @0x100001d0
          // b31 @0x100001e0
          // b32 @0x100001f0
          // b33 @0x10000200
          t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t50 - 0x110)))) = ((((((uint64_t)(t48) << 0x8) | (uint64_t)(t49)) << 0x10) | (((uint64_t)(t46) << 0x8) | (uint64_t)(t47))) << 0x20) | (((((uint64_t)(t44) << 0x8) | (uint64_t)(t45)) << 0x10) | (((uint64_t)(t42) << 0x8) | (uint64_t)(t43)));
          // b34 @0x10000210
          t51 = (*(uint8_t*)((uint8_t*)((t28 + 0x1))));
          // b35 @0x10000220
          t52 = (*(uint8_t*)((uint8_t*)((t28 + t25))));
          // b36 @0x10000230
          t53 = (*(uint8_t*)((uint8_t*)((t28 + 0x3))));
          // b37 @0x10000240
          t54 = (*(uint8_t*)((uint8_t*)((t28 + 0x2))));
          // b38 @0x10000250
          // b39 @0x10000260
          // b40 @0x10000270
          // b41 @0x10000280
          t55 = (*(uint8_t*)((uint8_t*)((t28 + 0x5))));
          t56 = (*(uint8_t*)((uint8_t*)((t28 + 0x4))));
          t57 = (*(uint8_t*)((uint8_t*)((t28 + 0x7))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t57;
          // b42 @0x10000290
          t58 = (*(uint8_t*)((uint8_t*)((t28 + 0x6))));
          // b43 @0x100002a0
          // b44 @0x100002b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((uint64_t)(t55) << 0x8) | (uint64_t)(t56);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t57) << 0x8;
          // b45 @0x100002c0
          // b46 @0x100002d0
          // b47 @0x100002e0
          (*(uint64_t*)((uint64_t*)((t50 - 0x118)))) = ((((((uint64_t)(t57) << 0x8) | (uint64_t)(t58)) << 0x10) | (((uint64_t)(t55) << 0x8) | (uint64_t)(t56))) << 0x20) | (((((uint64_t)(t53) << 0x8) | (uint64_t)(t54)) << 0x10) | (((uint64_t)(t51) << 0x8) | (uint64_t)(t52)));
          // b48 @0x100002f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t50 - 0x108;
          // b49 @0x10000300
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x108;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25 | (t50 - 0x108);
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620751b0;
          // b50 @0x10000310
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
          t59 = sub_16e220(__entry_x27, 0x0, t25, t25, t25, 0xa, 0x0, 0x19);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620751b0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab70;
          // b51 @0x10000320
          _cse9 = __entry_x25 + 0x70;
          t60 = (*(uint64_t*)((uint64_t*)(_cse9)));
          (*(uint64_t*)((uint64_t*)(_cse9))) = t60 - 0x80;
          t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t60 + 0x8)))) = t61;
          t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t60 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t60 + 0x18)))) = t62;
          t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t60 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t60 + 0x28)))) = t63;
          t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t60 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t60 + 0x38)))) = t64;
          _cse10 = __entry_x25 + 0xc8;
          t65 = (*(uint64_t*)((uint64_t*)(_cse10)));
          _cse11 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t60 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
          (*(uint64_t*)((uint64_t*)((t60 + 0x48)))) = t65;
          _cse12 = __entry_x25 + 0xd8;
          t66 = (*(uint64_t*)((uint64_t*)(_cse12)));
          _cse13 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t60 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
          (*(uint64_t*)((uint64_t*)((t60 + 0x58)))) = t66;
          _cse14 = __entry_x25 + 0xe8;
          t67 = (*(uint64_t*)((uint64_t*)(_cse14)));
          _cse15 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t60 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
          (*(uint64_t*)((uint64_t*)((t60 + 0x68)))) = t67;
          _cse16 = __entry_x25 + 0xf8;
          t68 = (*(uint64_t*)((uint64_t*)(_cse16)));
          _cse17 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t60 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
          (*(uint64_t*)((uint64_t*)((t60 + 0x78)))) = t68;
          t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse10))) = t69;
          t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse12))) = t70;
          t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse14))) = t71;
          (*(uint64_t*)((uint64_t*)(_cse17))) = t60;
          (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620751b0;
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t72 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
          // b52 @0x10000330
          t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          if (t73 != 0x0) {
            // b53 @0x10000340
            // b55 @0x10000360
            t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            t75 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            (*(uint8_t*)((uint8_t*)((t74 + t75)))) = (uint8_t)(t76);
            // b57 @0x10000380
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t73 + t74;
            // b58 @0x10000390
            (*(uint8_t*)((uint8_t*)(((t73 + t74) - 0x1)))) = (uint8_t)(t76);
            // b59 @0x100003a0
            if (0x3 <= t73) {
              // b60 @0x100003b0
              // b62 @0x100003d0
              _cse18 = (uint8_t)(t76);
              (*(uint8_t*)((uint8_t*)((t74 + 0x1)))) = _cse18;
              (*(uint8_t*)((uint8_t*)((t74 + 0x2)))) = _cse18;
              (*(uint8_t*)((uint8_t*)(((t73 + t74) - 0x2)))) = _cse18;
              // b63 @0x100003e0
              (*(uint8_t*)((uint8_t*)(((t73 + t74) - 0x3)))) = (uint8_t)(t76);
              // b64 @0x100003f0
              if (0x7 <= t73) {
                // b65 @0x10000400
                // b67 @0x10000420
                _cse19 = (uint8_t)(t76);
                (*(uint8_t*)((uint8_t*)((t74 + 0x3)))) = _cse19;
                (*(uint8_t*)((uint8_t*)(((t73 + t74) - 0x4)))) = _cse19;
                // b68 @0x10000430
                if (0x9 <= t73) {
                  // b69 @0x10000440
                  // b71 @0x10000460
                  // b72 @0x10000470
                  // b73 @0x10000480
                  // b74 @0x10000490
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t74 + (-t74 & 0x3);
                  // b75 @0x100004a0
                  // b76 @0x100004b0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t73 - (-t74 & 0x3)) & 0xfffffffffffffffc;
                  // b77 @0x100004c0
                  // b78 @0x100004d0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
                  // b79 @0x100004e0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t76 & 0xff) * 0x1010101;
                  // b80 @0x100004f0
                  (*(uint32_t*)((uint32_t*)((t74 + (-t74 & 0x3))))) = (uint32_t)(((t76 & 0xff) * 0x1010101));
                  // b81 @0x10000500
                  _cse20 = -t74 & 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t74 + _cse20) + ((t73 - _cse20) & 0xfffffffffffffffc);
                  // b82 @0x10000510
                  _cse21 = ((-(t74)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t74 + _cse21) + ((t73 - _cse21) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t76 & 0xff) * 0x1010101));
                  // b83 @0x10000520
                  if (0x9 <= ((t73 - (-t74 & 0x3)) & 0xfffffffffffffffc)) {
                    // b84 @0x10000530
                    // b86 @0x10000550
                    _cse22 = (t74 + ((-(t74)) & 0x3));
                    _cse24 = (t76 & 0xff) * 0x1010101;
                    _cse23 = (uint32_t)(_cse24);
                    (*(uint32_t*)((uint32_t*)((_cse22 + 0x4)))) = _cse23;
                    (*(uint32_t*)((uint32_t*)((_cse22 + 0x8)))) = _cse23;
                    // b87 @0x10000560
                    _cse26 = ((-(t74)) & 0x3);
                    _cse25 = ((t74 + _cse26) + ((t73 - _cse26) & 0xfffffffffffffffc));
                    _cse28 = (t76 & 0xff) * 0x1010101;
                    _cse27 = (uint32_t)(_cse28);
                    (*(uint32_t*)((uint32_t*)((_cse25 - 0xc)))) = _cse27;
                    (*(uint32_t*)((uint32_t*)((_cse25 - 0x8)))) = _cse27;
                    // b88 @0x10000570
                    if (0x19 <= ((t73 - (-t74 & 0x3)) & 0xfffffffffffffffc)) {
                      // b89 @0x10000580
                      // b91 @0x100005a0
                      _cse29 = (t74 + ((-(t74)) & 0x3));
                      _cse31 = (t76 & 0xff) * 0x1010101;
                      _cse30 = (uint32_t)(_cse31);
                      (*(uint32_t*)((uint32_t*)((_cse29 + 0xc)))) = _cse30;
                      (*(uint32_t*)((uint32_t*)((_cse29 + 0x10)))) = _cse30;
                      // b92 @0x100005b0
                      _cse32 = (t74 + ((-(t74)) & 0x3));
                      _cse34 = (t76 & 0xff) * 0x1010101;
                      _cse33 = (uint32_t)(_cse34);
                      (*(uint32_t*)((uint32_t*)((_cse32 + 0x14)))) = _cse33;
                      (*(uint32_t*)((uint32_t*)((_cse32 + 0x18)))) = _cse33;
                      // b93 @0x100005c0
                      _cse36 = ((-(t74)) & 0x3);
                      _cse35 = ((t74 + _cse36) + ((t73 - _cse36) & 0xfffffffffffffffc));
                      _cse38 = (t76 & 0xff) * 0x1010101;
                      _cse37 = (uint32_t)(_cse38);
                      (*(uint32_t*)((uint32_t*)((_cse35 - 0x1c)))) = _cse37;
                      (*(uint32_t*)((uint32_t*)((_cse35 - 0x18)))) = _cse37;
                      // b94 @0x100005d0
                      _cse39 = ((-(t74)) & 0x3);
                      (*(uint32_t*)((uint32_t*)((((t74 + _cse39) + ((t73 - _cse39) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t76 & 0xff) * 0x1010101));
                      // b95 @0x100005e0
                      // b96 @0x100005f0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t74 + (-t74 & 0x3)) & 0x4) | 0x18;
                      // b97 @0x10000600
                      _cse40 = -t74 & 0x3;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t73 - _cse40) & 0xfffffffffffffffc) - (((t74 + _cse40) & 0x4) | 0x18);
                      // b98 @0x10000610
                      _cse41 = ((-(t74)) & 0x3);
                      (*(uint32_t*)((uint32_t*)((((t74 + _cse41) + ((t73 - _cse41) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t76 & 0xff) * 0x1010101));
                      // b99 @0x10000620
                      _cse42 = -t74 & 0x3;
                      if (0x20 <= (((t73 - _cse42) & 0xfffffffffffffffc) - (((t74 + _cse42) & 0x4) | 0x18))) {
                        // b100 @0x10000630
                        // b102 @0x10000650
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t76 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                        // b103 @0x10000660
                        _cse43 = (uint64_t)((uint32_t)(((t76 & 0xff) * 0x1010101))) & 0xffffffff;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse43 << 0x20) | _cse43;
                        // b104 @0x10000670
                        _cse44 = t74 + (-t74 & 0x3);
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse44 + ((_cse44 & 0x4) | 0x18);
                        goto L_0x10000680;
                      }
                      // b101 @0x10000640
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                      t5 = 0x17c8e0;
                      _cse45 = -t74 & 0x3;
                      t6 = ((t73 - _cse45) & 0xfffffffffffffffc) - (((t74 + _cse45) & 0x4) | 0x18);
                      t7 = 0x20;
                      t8 = 0x1b;
                      t9 = 0xfffffffffffffff0;
                      t10 = 0x17c008;
                      t11 = 0x187594;
                      goto L_0x10000370;
                    }
                    // b90 @0x10000590
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                    t5 = 0x1c;
                    _cse47 = -t74 & 0x3;
                    _cse46 = (t73 - _cse47) & 0xfffffffffffffffc;
                    t6 = _cse46;
                    t7 = 0x19;
                    t8 = 0xfffffffffffffff4;
                    _cse49 = t74 + _cse47;
                    _cse48 = _cse49 + _cse46;
                    t9 = _cse48;
                    t10 = _cse48;
                    t11 = 0x187594;
                    goto L_0x10000370;
                  }
                  // b85 @0x10000540
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                  t5 = 0x17c8e0;
                  _cse51 = -t74;
                  _cse50 = _cse51 & 0x3;
                  t6 = (t73 - _cse50) & 0xfffffffffffffffc;
                  t7 = 0x9;
                  t8 = 0x1010101;
                  t9 = 0xfffffffffffffffc;
                  t10 = _cse50;
                  t11 = 0x187594;
                  goto L_0x10000370;
                }
                // b70 @0x10000450
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                t5 = 0x18;
                t6 = t73;
                t7 = 0x9;
                t8 = 0x19;
                t9 = t76;
                t10 = 0x1b;
                t11 = 0x187594;
                goto L_0x10000370;
              }
              // b66 @0x10000410
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
              t5 = 0x186208;
              t6 = t73;
              t7 = 0x7;
              t8 = t76;
              t9 = t76;
              t10 = 0x1b;
              t11 = 0x187594;
              goto L_0x10000370;
            }
            // b61 @0x100003c0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
            t5 = 0x0; /* t5: never set up on this edge */
            t6 = t73;
            t7 = 0x3;
            t8 = 0x19;
            t9 = 0x1a;
            t10 = 0x1b;
            t11 = 0x187594;
            goto L_0x10000370;
          }
          goto L_0x10000350;
        }
        // b21 @0x10000140
        t0 = 0x0; /* t0: never set up on this edge */
        t1 = 0x74;
        t2 = 0x0;
        t3 = 0x1c;
        t4 = 0x173;
        goto L_0x10000050;
      }
      // b18 @0x10000110
      t0 = 0x221;
      t1 = 0x76;
      t2 = 0x0;
      t3 = 0x179d00;
      t4 = 0x173;
      goto L_0x10000050;
    }
    // b15 @0x100000e0
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x78;
    t2 = 0x181aa8;
    t3 = 0x1a;
    t4 = 0x181aa8;
    goto L_0x10000050;
  }
  // b12 @0x100000b0
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x19;
  t2 = 0x181aa8;
  t3 = 0x10;
  t4 = 0x16f;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x170;
  t2 = t25;
  t3 = 0x0;
  t4 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620755c0;
  // b9 @0x10000080
  _cse52 = __entry_x25 + 0xf0;
  t29 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30;
  _cse54 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27;
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t26;
  _cse56 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t29 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t29 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t29 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t29 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t29 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t29 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t29 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t29 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t29 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t29 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t29 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t29;
  t40 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t25, t4);
  _cse57 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %194 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%192)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000350:
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x0;
  t7 = 0x3f;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x1a;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x181aa8;
L_0x10000370:
  // b56 @0x10000370
  _cse58 = __entry_x25 + 0xf0;
  t77 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xc8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t78;
  _cse61 = __entry_x25 + 0xd8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t79;
  _cse63 = __entry_x25 + 0xe8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t80;
  _cse65 = __entry_x25 + 0xf8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t77 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t77 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t77 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t77 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t77 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t77 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t77 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t77 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t77 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t77 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t77 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t77 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t89;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t77;
  t90 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse66 = t81 + 0x10;
  t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse66)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse66;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %880 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%878)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000680:
    // b105 @0x10000680
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse67 = (uint64_t)((uint32_t)(((t76 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t92 + t75)))) = (_cse67 << 0x20) | _cse67;
    // b106 @0x10000690
    _cse70 = (uint64_t)((uint32_t)(((t76 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse69 = _cse70 << 0x20;
    _cse68 = _cse69 | _cse70;
    (*(uint64_t*)((uint64_t*)((t92 + 0x8)))) = _cse68;
    (*(uint64_t*)((uint64_t*)((t92 + 0x10)))) = _cse68;
    (*(uint64_t*)((uint64_t*)((t92 + 0x18)))) = _cse68;
    // b107 @0x100006a0
    _cse71 = __entry_x25 + 0xd0;
    t93 = (*(uint64_t*)((uint64_t*)(_cse71)));
    (*(uint64_t*)((uint64_t*)(_cse71))) = t93 - 0x20;
    // b108 @0x100006b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t92 + 0x20;
    // b109 @0x100006c0
    if ((t93 - 0x20) <= 0x1f) {
      // b110 @0x100006d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
      t5 = 0x18;
      t6 = 0x1b;
      t7 = t92;
      t8 = 0x20;
      t9 = 0x1f;
      t10 = 0x1b;
      t11 = 0x296;
      goto L_0x10000370;
    } else {
      // b111 @0x100006e0
      continue;
    }
  }
}
