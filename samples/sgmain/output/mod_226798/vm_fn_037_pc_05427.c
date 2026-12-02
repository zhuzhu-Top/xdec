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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse20, _cse21, _cse22, _cse24, _cse26, _cse25, _cse28;
  uint64_t _cse29, _cse31, _cse32, _cse34, _cse36, _cse35, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse47, _cse46, _cse49, _cse48, _cse51, _cse50, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67;
  uint64_t _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse78, _cse77, _cse76, _cse79;
  uint32_t t45, t46, t73, _cse23, _cse27, _cse30, _cse33, _cse37;
  uint8_t _cse18, _cse19;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xb0;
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
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t25;
  // b2 @0x10000010
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t26 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t27 == 0x0) {
    // b8 @0x10000070
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x3c;
    t2 = t25;
    t3 = 0x1a;
    t4 = 0x292;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (0x0 <= (int32_t)((uint32_t)(t44))) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    t45 = (*(uint32_t*)((uint32_t*)((t26 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t45;
    // b14 @0x100000d0
    if ((int32_t)((uint32_t)(t44)) <= (int32_t)(t45)) {
      // b15 @0x100000e0
      // b17 @0x10000100
      t46 = (*(uint32_t*)((uint32_t*)((t26 + 0xc))));
      // b18 @0x10000110
      if (t45 == t46) {
        // b20 @0x10000130
        // b22 @0x10000150
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t26 + t25))));
        // b24 @0x10000170
        // b27 @0x100001a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t45) + 0x20))));
        // b30 @0x100001d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t45) + 0x20)))) << 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015490;
        // b33 @0x10000200
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015490;
        t47 = sub_161474(__entry_x28, __entry_x27, 0x40, 0x3, 0x9, 0x189d58, 0x1d, 0x1b);
        if (t47 == 0x0) {
          // b36 @0x10000230
          // b40 @0x10000270
          t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          if (t50 != 0x0) {
            // b43 @0x100002a0
            // b47 @0x100002e0
            t53 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t53 | t50;
            // b51 @0x10000320
            t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((t57 + t53)))) = t50;
            // b55 @0x10000360
            t73 = (*(uint32_t*)((uint32_t*)((t57 + 0xc))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t73;
            // b57 @0x10000380
            // b59 @0x100003a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)(t73)) << 0x3;
            // b61 @0x100003c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t50 + ((int64_t)((int32_t)(t73)) << 0x3);
            // b63 @0x100003e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
            // b66 @0x10000410
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x100;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015540;
            // b68 @0x10000430
            t75 = sub_16e220(__entry_x27, 0xa, 0x12, 0x3, 0x1d, 0x100, 0xe0, 0x1d);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015540;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
            // b70 @0x10000450
            _cse9 = __entry_x25 + 0x70;
            t76 = (*(uint64_t*)((uint64_t*)(_cse9)));
            (*(uint64_t*)((uint64_t*)(_cse9))) = t76 - 0x80;
            t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t76))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t76 + 0x8)))) = t77;
            t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t76 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t76 + 0x18)))) = t78;
            t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t76 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t76 + 0x28)))) = t79;
            t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t76 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t76 + 0x38)))) = t80;
            _cse10 = __entry_x25 + 0xc8;
            t81 = (*(uint64_t*)((uint64_t*)(_cse10)));
            _cse11 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t76 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
            (*(uint64_t*)((uint64_t*)((t76 + 0x48)))) = t81;
            _cse12 = __entry_x25 + 0xd8;
            t82 = (*(uint64_t*)((uint64_t*)(_cse12)));
            _cse13 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t76 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
            (*(uint64_t*)((uint64_t*)((t76 + 0x58)))) = t82;
            _cse14 = __entry_x25 + 0xe8;
            t83 = (*(uint64_t*)((uint64_t*)(_cse14)));
            _cse15 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t76 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
            (*(uint64_t*)((uint64_t*)((t76 + 0x68)))) = t83;
            _cse16 = __entry_x25 + 0xf8;
            t84 = (*(uint64_t*)((uint64_t*)(_cse16)));
            _cse17 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t76 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
            (*(uint64_t*)((uint64_t*)((t76 + 0x78)))) = t84;
            t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse10))) = t85;
            t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse12))) = t86;
            t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse14))) = t87;
            (*(uint64_t*)((uint64_t*)(_cse17))) = t76;
            (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62015540;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t88 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
            // b73 @0x10000480
            t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            if (t89 == 0x0) {
              goto L_0x100004b0;
            }
            // b75 @0x100004a0
            // b77 @0x100004c0
            t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            t91 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            (*(uint8_t*)((uint8_t*)((t90 + t91)))) = (uint8_t)(t92);
            // b79 @0x100004e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89 + t90;
            // b80 @0x100004f0
            (*(uint8_t*)((uint8_t*)(((t89 + t90) - 0x1)))) = (uint8_t)(t92);
            // b81 @0x10000500
            if (0x3 <= t89) {
              // b82 @0x10000510
              // b84 @0x10000530
              _cse18 = (uint8_t)(t92);
              (*(uint8_t*)((uint8_t*)((t90 + 0x1)))) = _cse18;
              (*(uint8_t*)((uint8_t*)((t90 + 0x2)))) = _cse18;
              (*(uint8_t*)((uint8_t*)(((t89 + t90) - 0x2)))) = _cse18;
              // b85 @0x10000540
              (*(uint8_t*)((uint8_t*)(((t89 + t90) - 0x3)))) = (uint8_t)(t92);
              // b86 @0x10000550
              if (0x7 <= t89) {
                // b87 @0x10000560
                // b89 @0x10000580
                _cse19 = (uint8_t)(t92);
                (*(uint8_t*)((uint8_t*)((t90 + 0x3)))) = _cse19;
                (*(uint8_t*)((uint8_t*)(((t89 + t90) - 0x4)))) = _cse19;
                // b90 @0x10000590
                if (0x9 <= t89) {
                  // b91 @0x100005a0
                  // b93 @0x100005c0
                  // b94 @0x100005d0
                  // b95 @0x100005e0
                  // b96 @0x100005f0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t90 + (-t90 & 0x3);
                  // b97 @0x10000600
                  // b98 @0x10000610
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t89 - (-t90 & 0x3)) & 0xfffffffffffffffc;
                  // b99 @0x10000620
                  // b100 @0x10000630
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
                  // b101 @0x10000640
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t92 & 0xff) * 0x1010101;
                  // b102 @0x10000650
                  (*(uint32_t*)((uint32_t*)((t90 + (-t90 & 0x3))))) = (uint32_t)(((t92 & 0xff) * 0x1010101));
                  // b103 @0x10000660
                  _cse20 = -t90 & 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t90 + _cse20) + ((t89 - _cse20) & 0xfffffffffffffffc);
                  // b104 @0x10000670
                  _cse21 = ((-(t90)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t90 + _cse21) + ((t89 - _cse21) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t92 & 0xff) * 0x1010101));
                  // b105 @0x10000680
                  if (0x9 <= ((t89 - (-t90 & 0x3)) & 0xfffffffffffffffc)) {
                    // b106 @0x10000690
                    // b108 @0x100006b0
                    _cse22 = (t90 + ((-(t90)) & 0x3));
                    _cse24 = (t92 & 0xff) * 0x1010101;
                    _cse23 = (uint32_t)(_cse24);
                    (*(uint32_t*)((uint32_t*)((_cse22 + 0x4)))) = _cse23;
                    (*(uint32_t*)((uint32_t*)((_cse22 + 0x8)))) = _cse23;
                    // b109 @0x100006c0
                    _cse26 = ((-(t90)) & 0x3);
                    _cse25 = ((t90 + _cse26) + ((t89 - _cse26) & 0xfffffffffffffffc));
                    _cse28 = (t92 & 0xff) * 0x1010101;
                    _cse27 = (uint32_t)(_cse28);
                    (*(uint32_t*)((uint32_t*)((_cse25 - 0xc)))) = _cse27;
                    (*(uint32_t*)((uint32_t*)((_cse25 - 0x8)))) = _cse27;
                    // b110 @0x100006d0
                    if (0x19 <= ((t89 - (-t90 & 0x3)) & 0xfffffffffffffffc)) {
                      // b111 @0x100006e0
                      // b113 @0x10000700
                      _cse29 = (t90 + ((-(t90)) & 0x3));
                      _cse31 = (t92 & 0xff) * 0x1010101;
                      _cse30 = (uint32_t)(_cse31);
                      (*(uint32_t*)((uint32_t*)((_cse29 + 0xc)))) = _cse30;
                      (*(uint32_t*)((uint32_t*)((_cse29 + 0x10)))) = _cse30;
                      // b114 @0x10000710
                      _cse32 = (t90 + ((-(t90)) & 0x3));
                      _cse34 = (t92 & 0xff) * 0x1010101;
                      _cse33 = (uint32_t)(_cse34);
                      (*(uint32_t*)((uint32_t*)((_cse32 + 0x14)))) = _cse33;
                      (*(uint32_t*)((uint32_t*)((_cse32 + 0x18)))) = _cse33;
                      // b115 @0x10000720
                      _cse36 = ((-(t90)) & 0x3);
                      _cse35 = ((t90 + _cse36) + ((t89 - _cse36) & 0xfffffffffffffffc));
                      _cse38 = (t92 & 0xff) * 0x1010101;
                      _cse37 = (uint32_t)(_cse38);
                      (*(uint32_t*)((uint32_t*)((_cse35 - 0x1c)))) = _cse37;
                      (*(uint32_t*)((uint32_t*)((_cse35 - 0x18)))) = _cse37;
                      // b116 @0x10000730
                      _cse39 = ((-(t90)) & 0x3);
                      (*(uint32_t*)((uint32_t*)((((t90 + _cse39) + ((t89 - _cse39) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t92 & 0xff) * 0x1010101));
                      // b117 @0x10000740
                      // b118 @0x10000750
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t90 + (-t90 & 0x3)) & 0x4) | 0x18;
                      // b119 @0x10000760
                      _cse40 = -t90 & 0x3;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t89 - _cse40) & 0xfffffffffffffffc) - (((t90 + _cse40) & 0x4) | 0x18);
                      // b120 @0x10000770
                      _cse41 = ((-(t90)) & 0x3);
                      (*(uint32_t*)((uint32_t*)((((t90 + _cse41) + ((t89 - _cse41) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t92 & 0xff) * 0x1010101));
                      // b121 @0x10000780
                      _cse42 = -t90 & 0x3;
                      if (0x20 <= (((t89 - _cse42) & 0xfffffffffffffffc) - (((t90 + _cse42) & 0x4) | 0x18))) {
                        // b122 @0x10000790
                        // b124 @0x100007b0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t92 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                        // b125 @0x100007c0
                        _cse43 = (uint64_t)((uint32_t)(((t92 & 0xff) * 0x1010101))) & 0xffffffff;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse43 << 0x20) | _cse43;
                        // b126 @0x100007d0
                        _cse44 = t90 + (-t90 & 0x3);
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse44 + ((_cse44 & 0x4) | 0x18);
                        goto L_0x100007e0;
                      }
                      // b123 @0x100007a0
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                      t5 = 0x17c8e0;
                      _cse45 = -t90 & 0x3;
                      t6 = ((t89 - _cse45) & 0xfffffffffffffffc) - (((t90 + _cse45) & 0x4) | 0x18);
                      t7 = 0x20;
                      t8 = 0x1b;
                      t9 = 0xfffffffffffffff0;
                      t10 = 0x17c008;
                      t11 = 0x187594;
                      goto L_0x100004d0;
                    }
                    // b112 @0x100006f0
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                    t5 = 0x1c;
                    _cse47 = -t90 & 0x3;
                    _cse46 = (t89 - _cse47) & 0xfffffffffffffffc;
                    t6 = _cse46;
                    t7 = 0x19;
                    t8 = 0xfffffffffffffff4;
                    _cse49 = t90 + _cse47;
                    _cse48 = _cse49 + _cse46;
                    t9 = _cse48;
                    t10 = _cse48;
                    t11 = 0x187594;
                    goto L_0x100004d0;
                  }
                  // b107 @0x100006a0
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                  t5 = 0x17c8e0;
                  _cse51 = -t90;
                  _cse50 = _cse51 & 0x3;
                  t6 = (t89 - _cse50) & 0xfffffffffffffffc;
                  t7 = 0x9;
                  t8 = 0x1010101;
                  t9 = 0xfffffffffffffffc;
                  t10 = _cse50;
                  t11 = 0x187594;
                  goto L_0x100004d0;
                }
                // b92 @0x100005b0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                t5 = 0x18;
                t6 = t89;
                t7 = 0x9;
                t8 = 0x19;
                t9 = t92;
                t10 = 0x1b;
                t11 = 0x187594;
                goto L_0x100004d0;
              }
              // b88 @0x10000570
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t5 = 0x186208;
              t6 = t89;
              t7 = 0x7;
              t8 = t92;
              t9 = t92;
              t10 = 0x1b;
              t11 = 0x187594;
              goto L_0x100004d0;
            }
            // b83 @0x10000520
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t5 = 0x0; /* t5: never set up on this edge */
            t6 = t89;
            t7 = 0x3;
            t8 = 0x19;
            t9 = 0x1a;
            t10 = 0x1b;
            t11 = 0x187594;
            goto L_0x100004d0;
          }
          // b44 @0x100002b0
          // b48 @0x100002f0
          t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015740;
          // b52 @0x10000330
          _cse52 = __entry_x25 + 0xf0;
          t58 = (*(uint64_t*)((uint64_t*)(_cse52)));
          _cse53 = __entry_x25 + 0xc8;
          t59 = (*(uint64_t*)((uint64_t*)(_cse53)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54 | t55;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t59;
          _cse54 = __entry_x25 + 0xd8;
          t60 = (*(uint64_t*)((uint64_t*)(_cse54)));
          _cse55 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t60;
          _cse56 = __entry_x25 + 0xe8;
          t61 = (*(uint64_t*)((uint64_t*)(_cse56)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t55;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t61;
          _cse57 = __entry_x25 + 0xf8;
          t62 = (*(uint64_t*)((uint64_t*)(_cse57)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t62;
          t63 = (*(uint64_t*)((uint64_t*)((t58 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t58)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t63;
          t64 = (*(uint64_t*)((uint64_t*)((t58 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t64;
          t65 = (*(uint64_t*)((uint64_t*)((t58 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t65;
          t66 = (*(uint64_t*)((uint64_t*)((t58 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t66;
          t67 = (*(uint64_t*)((uint64_t*)((t58 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse53))) = t67;
          t68 = (*(uint64_t*)((uint64_t*)((t58 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t58 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse54))) = t68;
          t69 = (*(uint64_t*)((uint64_t*)((t58 + 0x68))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse56))) = t69;
          t70 = (*(uint64_t*)((uint64_t*)((t58 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t58 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse57))) = t70;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t58;
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t71 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x29, /*undef*/0x0, 0x8, t55);
          _cse58 = t62 + 0x10;
          t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %504 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%502)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b37 @0x10000240
        t48 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t47)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t47;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %322 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%320)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000f0:
        // b16 @0x100000f0
        t0 = t44;
        t1 = 0x180cac;
        t2 = 0x186;
        t3 = 0x0;
        t4 = 0x1d;
        goto L_0x10000050;
      }
      // b19 @0x10000120
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t26 + t25))));
      // b23 @0x10000160
      if (t45 != (uint32_t)(t44)) {
        // b26 @0x10000190
        // b29 @0x100001c0
        // b32 @0x100001f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)(t44)));
        // b35 @0x10000220
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (int64_t)((int32_t)(t45)) << 0x3;
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)((uint32_t)(t44))) - (int64_t)((int32_t)(t45));
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t25;
        goto L_0x100002d0;
      }
      // b25 @0x10000180
      // b28 @0x100001b0
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)(t44)));
      // b34 @0x10000210
      goto L_0x10000250;
    }
    goto L_0x100000f0;
  }
  // b12 @0x100000b0
  t0 = t44;
  t1 = 0x19;
  t2 = t25;
  t3 = 0x0;
  t4 = 0x185;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x3e;
  t2 = t25;
  t3 = 0x18;
  t4 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015740;
  // b9 @0x10000080
  _cse59 = __entry_x25 + 0xf0;
  t29 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25 | t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30;
  _cse61 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t31;
  _cse63 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t32;
  _cse64 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t29 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t29 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t29 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t29 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t29 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t29 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t29 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t29 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t29 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t29 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t29;
  t42 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t28, t4);
  _cse65 = t33 + 0x10;
  t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %191 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%189)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004b0:
  // b76 @0x100004b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x0;
  t7 = 0x3f;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x1a;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x181aa8;
L_0x100004d0:
  // b78 @0x100004d0
  _cse66 = __entry_x25 + 0xf0;
  t93 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xc8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t94;
  _cse69 = __entry_x25 + 0xd8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t95;
  _cse71 = __entry_x25 + 0xe8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t96;
  _cse73 = __entry_x25 + 0xf8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t93 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t93 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t93 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t93 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t93 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t93 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t93 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t93 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t93 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t93 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t93 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t93 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t105;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t93;
  t106 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse74 = t97 + 0x10;
  t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %794 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%792)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100007e0:
    // b127 @0x100007e0
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse75 = (uint64_t)((uint32_t)(((t92 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t108 + t91)))) = (_cse75 << 0x20) | _cse75;
    // b128 @0x100007f0
    _cse78 = (uint64_t)((uint32_t)(((t92 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse77 = _cse78 << 0x20;
    _cse76 = _cse77 | _cse78;
    (*(uint64_t*)((uint64_t*)((t108 + 0x8)))) = _cse76;
    (*(uint64_t*)((uint64_t*)((t108 + 0x10)))) = _cse76;
    (*(uint64_t*)((uint64_t*)((t108 + 0x18)))) = _cse76;
    // b129 @0x10000800
    _cse79 = __entry_x25 + 0xd0;
    t109 = (*(uint64_t*)((uint64_t*)(_cse79)));
    (*(uint64_t*)((uint64_t*)(_cse79))) = t109 - 0x20;
    // b130 @0x10000810
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t108 + 0x20;
    // b131 @0x10000820
    if ((t109 - 0x20) <= 0x1f) {
      // b132 @0x10000830
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t5 = 0x18;
      t6 = 0x1b;
      t7 = t108;
      t8 = 0x20;
      t9 = 0x1f;
      t10 = 0x1b;
      t11 = 0x296;
      goto L_0x100004d0;
    } else {
      // b133 @0x10000840
      continue;
    }
  }
  while (true) {
L_0x100002d0:
    // b46 @0x100002d0
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b50 @0x10000310
    t56 = (*(uint64_t*)((uint64_t*)(((t51 + t52) - 0x8))));
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((t51 + t52)))) = t56;
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t26 + t25))));
    // b58 @0x10000390
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t74 + 0x1;
    // b60 @0x100003b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t25;
    // b62 @0x100003d0
    if (t74 > (t74 + 0x1)) {
      // b65 @0x10000400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x1;
    }
    // b64 @0x100003f0
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t52 - 0x8;
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t25 | (t74 + 0x1);
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))))) == 0x0) {
      // b71 @0x10000460
      // b74 @0x10000490
      continue;
    } else {
      // b72 @0x10000470
L_0x10000250:
      // b38 @0x10000250
      t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + (t49 << 0x3))))) = t27;
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t45) + 0x1;
      // b49 @0x10000300
      (*(uint32_t*)((uint32_t*)((t26 + 0x8)))) = (uint32_t)(((uint64_t)(t45) + 0x1));
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
      t0 = 0x1c;
      t1 = 0x19;
      t2 = 0x27f;
      t3 = 0x1;
      t4 = 0x19;
      goto L_0x10000050;
    }
  }
}
