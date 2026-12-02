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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t23, t24;
  uint64_t t25, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t99;
  uint64_t t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112;
  uint64_t t113, t114, t115, t116, t117, t119, t121, t122, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse20, _cse21, _cse22, _cse24, _cse26, _cse25, _cse28, _cse29, _cse31, _cse32;
  uint64_t _cse34, _cse36, _cse35, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse47;
  uint64_t _cse46, _cse49, _cse48, _cse51, _cse50, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58;
  uint64_t _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70;
  uint64_t _cse71, _cse72, _cse74, _cse73, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82;
  uint64_t _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse91, _cse90, _cse89, _cse92;
  uint32_t t22, t26, t80, _cse23, _cse27, _cse30, _cse33, _cse37;
  uint8_t t98, t100, t118, t120, _cse18, _cse19;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x110;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffef0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621361a0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c3d0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint32_t*)((uint32_t*)((t20 + t21))));
  // b3 @0x10000020
  if ((int32_t)(t22) > 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23 - 0x5c;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x5c;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21 | (t23 - 0x5c);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62136230;
  // b11 @0x100000a0
  t24 = sub_16e220(__entry_x27, 0x0, 0x1a, 0x8, t21 | (t23 - 0x5c), 0xa, 0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62136230;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f240;
  // b14 @0x100000d0
  _cse9 = __entry_x25 + 0x70;
  t28 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t28 - 0x80;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x18)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x28)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x38)))) = t32;
  _cse10 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x48)))) = t33;
  _cse12 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x58)))) = t34;
  _cse14 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x68)))) = t35;
  _cse16 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62136230;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b17 @0x10000100
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t43 == 0x0) {
    goto L_0x10000150;
  }
  // b21 @0x10000140
  // b25 @0x10000180
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t47 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t46 + t47)))) = (uint8_t)(t48);
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t43 + t46;
  // b32 @0x100001f0
  (*(uint8_t*)((uint8_t*)(((t43 + t46) - 0x1)))) = (uint8_t)(t48);
  // b34 @0x10000210
  if (0x3 <= t43) {
    // b36 @0x10000230
    // b39 @0x10000260
    _cse18 = (uint8_t)(t48);
    (*(uint8_t*)((uint8_t*)((t46 + 0x1)))) = _cse18;
    (*(uint8_t*)((uint8_t*)((t46 + 0x2)))) = _cse18;
    (*(uint8_t*)((uint8_t*)(((t43 + t46) - 0x2)))) = _cse18;
    // b41 @0x10000280
    (*(uint8_t*)((uint8_t*)(((t43 + t46) - 0x3)))) = (uint8_t)(t48);
    // b43 @0x100002a0
    if (0x7 <= t43) {
      // b45 @0x100002c0
      // b48 @0x100002f0
      _cse19 = (uint8_t)(t48);
      (*(uint8_t*)((uint8_t*)((t46 + 0x3)))) = _cse19;
      (*(uint8_t*)((uint8_t*)(((t43 + t46) - 0x4)))) = _cse19;
      // b51 @0x10000320
      if (0x9 <= t43) {
        // b54 @0x10000350
        // b58 @0x10000390
        // b62 @0x100003d0
        // b64 @0x100003f0
        // b66 @0x10000410
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t46 + (-t46 & 0x3);
        // b68 @0x10000430
        // b70 @0x10000450
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t43 - (-t46 & 0x3)) & 0xfffffffffffffffc;
        // b73 @0x10000480
        // b75 @0x100004a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
        // b77 @0x100004c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t48 & 0xff) * 0x1010101;
        // b79 @0x100004e0
        (*(uint32_t*)((uint32_t*)((t46 + (-t46 & 0x3))))) = (uint32_t)(((t48 & 0xff) * 0x1010101));
        // b81 @0x10000500
        _cse20 = -t46 & 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t46 + _cse20) + ((t43 - _cse20) & 0xfffffffffffffffc);
        // b84 @0x10000530
        _cse21 = ((-(t46)) & 0x3);
        (*(uint32_t*)((uint32_t*)((((t46 + _cse21) + ((t43 - _cse21) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t48 & 0xff) * 0x1010101));
        // b85 @0x10000540
        if (0x9 <= ((t43 - (-t46 & 0x3)) & 0xfffffffffffffffc)) {
          // b86 @0x10000550
          // b88 @0x10000570
          _cse22 = (t46 + ((-(t46)) & 0x3));
          _cse24 = (t48 & 0xff) * 0x1010101;
          _cse23 = (uint32_t)(_cse24);
          (*(uint32_t*)((uint32_t*)((_cse22 + 0x4)))) = _cse23;
          (*(uint32_t*)((uint32_t*)((_cse22 + 0x8)))) = _cse23;
          // b89 @0x10000580
          _cse26 = ((-(t46)) & 0x3);
          _cse25 = ((t46 + _cse26) + ((t43 - _cse26) & 0xfffffffffffffffc));
          _cse28 = (t48 & 0xff) * 0x1010101;
          _cse27 = (uint32_t)(_cse28);
          (*(uint32_t*)((uint32_t*)((_cse25 - 0xc)))) = _cse27;
          (*(uint32_t*)((uint32_t*)((_cse25 - 0x8)))) = _cse27;
          // b90 @0x10000590
          if (0x19 <= ((t43 - (-t46 & 0x3)) & 0xfffffffffffffffc)) {
            // b91 @0x100005a0
            // b93 @0x100005c0
            _cse29 = (t46 + ((-(t46)) & 0x3));
            _cse31 = (t48 & 0xff) * 0x1010101;
            _cse30 = (uint32_t)(_cse31);
            (*(uint32_t*)((uint32_t*)((_cse29 + 0xc)))) = _cse30;
            (*(uint32_t*)((uint32_t*)((_cse29 + 0x10)))) = _cse30;
            // b94 @0x100005d0
            _cse32 = (t46 + ((-(t46)) & 0x3));
            _cse34 = (t48 & 0xff) * 0x1010101;
            _cse33 = (uint32_t)(_cse34);
            (*(uint32_t*)((uint32_t*)((_cse32 + 0x14)))) = _cse33;
            (*(uint32_t*)((uint32_t*)((_cse32 + 0x18)))) = _cse33;
            // b95 @0x100005e0
            _cse36 = ((-(t46)) & 0x3);
            _cse35 = ((t46 + _cse36) + ((t43 - _cse36) & 0xfffffffffffffffc));
            _cse38 = (t48 & 0xff) * 0x1010101;
            _cse37 = (uint32_t)(_cse38);
            (*(uint32_t*)((uint32_t*)((_cse35 - 0x1c)))) = _cse37;
            (*(uint32_t*)((uint32_t*)((_cse35 - 0x18)))) = _cse37;
            // b96 @0x100005f0
            _cse39 = ((-(t46)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t46 + _cse39) + ((t43 - _cse39) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t48 & 0xff) * 0x1010101));
            // b97 @0x10000600
            // b98 @0x10000610
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t46 + (-t46 & 0x3)) & 0x4) | 0x18;
            // b99 @0x10000620
            _cse40 = -t46 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t43 - _cse40) & 0xfffffffffffffffc) - (((t46 + _cse40) & 0x4) | 0x18);
            // b100 @0x10000630
            _cse41 = ((-(t46)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t46 + _cse41) + ((t43 - _cse41) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t48 & 0xff) * 0x1010101));
            // b101 @0x10000640
            _cse42 = -t46 & 0x3;
            if (0x20 <= (((t43 - _cse42) & 0xfffffffffffffffc) - (((t46 + _cse42) & 0x4) | 0x18))) {
              // b102 @0x10000650
              // b104 @0x10000670
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t48 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
              // b105 @0x10000680
              _cse43 = (uint64_t)((uint32_t)(((t48 & 0xff) * 0x1010101))) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse43 << 0x20) | _cse43;
              // b106 @0x10000690
              _cse44 = t46 + (-t46 & 0x3);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse44 + ((_cse44 & 0x4) | 0x18);
              goto L_0x100006a0;
            }
            // b103 @0x10000660
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
            t0 = 0x17c8e0;
            _cse45 = -t46 & 0x3;
            t1 = ((t43 - _cse45) & 0xfffffffffffffffc) - (((t46 + _cse45) & 0x4) | 0x18);
            t2 = 0x20;
            t3 = 0x1b;
            t4 = 0xfffffffffffffff0;
            t5 = 0x17c008;
            t6 = 0x187594;
            goto L_0x10000190;
          }
          // b92 @0x100005b0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
          t0 = 0x1c;
          _cse47 = -t46 & 0x3;
          _cse46 = (t43 - _cse47) & 0xfffffffffffffffc;
          t1 = _cse46;
          t2 = 0x19;
          t3 = 0xfffffffffffffff4;
          _cse49 = t46 + _cse47;
          _cse48 = _cse49 + _cse46;
          t4 = _cse48;
          t5 = _cse48;
          t6 = 0x187594;
          goto L_0x10000190;
        }
        // b87 @0x10000560
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
        t0 = 0x17c8e0;
        _cse51 = -t46;
        _cse50 = _cse51 & 0x3;
        t1 = (t43 - _cse50) & 0xfffffffffffffffc;
        t2 = 0x9;
        t3 = 0x1010101;
        t4 = 0xfffffffffffffffc;
        t5 = _cse50;
        t6 = 0x187594;
        goto L_0x10000190;
      }
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t0 = 0x18;
      t1 = t43;
      t2 = 0x9;
      t3 = 0x19;
      t4 = t48;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000190;
    }
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
    t0 = 0x186208;
    t1 = t43;
    t2 = 0x7;
    t3 = t48;
    t4 = t48;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000190;
  }
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = t43;
  t2 = 0x3;
  t3 = 0x19;
  t4 = 0x1a;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x10000190;
L_0x10000040:
  // b5 @0x10000040
  // b7 @0x10000060
  if (0x18 > (int32_t)(t22)) {
    // b10 @0x10000090
    // b13 @0x100000c0
    t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21 | t27;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62136480;
    // b16 @0x100000f0
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse52 = t21 | t41;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse52;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62136480;
    t42 = sub_161474(__entry_x28, __entry_x27, 0x7a, 0x0, t21, 0x18, t27, _cse52);
    if (t42 == 0x0) {
      // b19 @0x10000120
      _cse53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %274 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%272)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b20 @0x10000130
    t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t42)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t42;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %282 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%280)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b9 @0x10000080
  // b12 @0x100000b0
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t26 = (*(uint32_t*)((uint32_t*)((t25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t26;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b18 @0x10000110
  if (0x1 > (int32_t)(t26)) {
    // b24 @0x10000170
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621364c0;
    // b31 @0x100001e0
    _cse54 = __entry_x25 + 0xf0;
    t66 = (*(uint64_t*)((uint64_t*)(_cse54)));
    _cse55 = __entry_x25 + 0xc8;
    t67 = (*(uint64_t*)((uint64_t*)(_cse55)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
    _cse56 = t26;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse56;
    _cse57 = __entry_x25 + 0xe8;
    t68 = (*(uint64_t*)((uint64_t*)(_cse57)));
    _cse58 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t68;
    _cse59 = __entry_x25 + 0xf8;
    t69 = (*(uint64_t*)((uint64_t*)(_cse59)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((t66 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t66)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((t66 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((t66 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((t66 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((t66 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse55))) = t74;
    t75 = (*(uint64_t*)((uint64_t*)((t66 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t75;
    t76 = (*(uint64_t*)((uint64_t*)((t66 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t66 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse57))) = t76;
    t77 = (*(uint64_t*)((uint64_t*)((t66 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t66 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse59))) = t77;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t66;
    t78 = sub_16e25c(__entry_x27, _cse56, 0x0, 0x1b, 0x206, 0x1, 0x0, 0x1b);
    _cse60 = t69 + 0x10;
    t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse60)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse60;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %508 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%506)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b23 @0x10000160
  // b27 @0x100001a0
  t64 = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
  t65 = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65;
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t64 + 0x8;
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t21;
  // b35 @0x10000220
  t80 = (*(uint32_t*)((uint32_t*)(t64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t80;
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t65 + (uint64_t)(t80);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621363d0;
  // b40 @0x10000270
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse61 = t21 | t81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse61;
  t82 = sub_16e220(__entry_x27, 0x0, _cse61, t21, _cse61, 0x1fa, 0x10, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x621363d0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fd00;
  // b42 @0x10000290
  _cse62 = __entry_x25 + 0x70;
  t83 = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t83 - 0x80;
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
  _cse63 = __entry_x25 + 0xc8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t83 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((t83 + 0x48)))) = t88;
  _cse65 = __entry_x25 + 0xd8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t83 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((t83 + 0x58)))) = t89;
  _cse67 = __entry_x25 + 0xe8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t83 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((t83 + 0x68)))) = t90;
  _cse69 = __entry_x25 + 0xf8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t83 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((t83 + 0x78)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t94;
  (*(uint64_t*)((uint64_t*)(_cse70))) = t83;
  (*(uint64_t*)((uint64_t*)(_cse69))) = 0x621363d0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t95 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b44 @0x100002b0
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t97 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t98 = (*(uint8_t*)((uint8_t*)((t96 + t97))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t100 = (*(uint8_t*)((uint8_t*)((t99 + t97))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t100;
  // b47 @0x100002e0
  if (t98 != 0x0) {
    // b49 @0x10000300
    // b52 @0x10000330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t100) & 0xff;
    // b56 @0x10000370
    if ((uint32_t)(t98) != (uint32_t)(((uint64_t)(t100) & 0xff))) {
      // b60 @0x100003b0
      goto L_0x10000340;
    }
    // b59 @0x100003a0
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99 + 0x1;
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t96 + 0x1;
    goto L_0x10000420;
  }
  // b50 @0x10000310
L_0x10000340:
  // b53 @0x10000340
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b57 @0x10000380
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fe50;
  // b61 @0x100003c0
  _cse71 = __entry_x25 + 0xf0;
  t103 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xc8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse74 = t101 & 0xff;
  _cse73 = t102 - _cse74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t102;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t101;
  _cse75 = __entry_x25 + 0xe8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t105;
  _cse77 = __entry_x25 + 0xf8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse77)));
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
  (*(uint64_t*)((uint64_t*)(_cse72))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t103 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t103 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t103 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t103 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t103 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t103;
  t115 = sub_16e25c(__entry_x27, t101, _cse74, _cse73, 0xff, 0x18, 0x18, 0x187594);
  _cse78 = t106 + 0x10;
  t116 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse78)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse78;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %867 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%865)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000420:
    // b67 @0x10000420
    t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t118 = (*(uint8_t*)((uint8_t*)((t117 + t97))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t118;
    t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t120 = (*(uint8_t*)((uint8_t*)((t119 + t97))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t120;
    // b69 @0x10000440
    if (t118 != 0x0) {
      // b71 @0x10000460
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t119 + 0x1;
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t120) & 0xff;
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t117 + 0x1;
      // b80 @0x100004f0
      if ((uint32_t)(t118) != (uint32_t)(((uint64_t)(t120) & 0xff))) {
        // b82 @0x10000510
        goto L_0x10000340;
      } else {
        // b83 @0x10000520
        continue;
      }
    } else {
      // b72 @0x10000470
      goto L_0x10000340;
    }
  }
L_0x10000150:
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000190:
  // b26 @0x10000190
  _cse79 = __entry_x25 + 0xf0;
  t49 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = __entry_x25 + 0xc8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t50;
  _cse82 = __entry_x25 + 0xd8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t51;
  _cse84 = __entry_x25 + 0xe8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t52;
  _cse86 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t49 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t49 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t49 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t49 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t49 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t49 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t49 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t49 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t49 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((t49 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t49 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t49 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t49;
  t62 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse87 = t53 + 0x10;
  t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse87)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse87;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %381 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%379)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100006a0:
    // b107 @0x100006a0
    t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse88 = (uint64_t)((uint32_t)(((t48 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t121 + t47)))) = (_cse88 << 0x20) | _cse88;
    // b108 @0x100006b0
    _cse91 = (uint64_t)((uint32_t)(((t48 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse90 = _cse91 << 0x20;
    _cse89 = _cse90 | _cse91;
    (*(uint64_t*)((uint64_t*)((t121 + 0x8)))) = _cse89;
    (*(uint64_t*)((uint64_t*)((t121 + 0x10)))) = _cse89;
    (*(uint64_t*)((uint64_t*)((t121 + 0x18)))) = _cse89;
    // b109 @0x100006c0
    _cse92 = __entry_x25 + 0xd0;
    t122 = (*(uint64_t*)((uint64_t*)(_cse92)));
    (*(uint64_t*)((uint64_t*)(_cse92))) = t122 - 0x20;
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t121 + 0x20;
    // b111 @0x100006e0
    if ((t122 - 0x20) <= 0x1f) {
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t121;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000190;
    } else {
      // b113 @0x10000700
      continue;
    }
  }
}
