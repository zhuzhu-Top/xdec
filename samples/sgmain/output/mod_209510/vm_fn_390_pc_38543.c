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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t93, t94, t95, t98, t99, t100, t103, t104;
  uint64_t t105, t108, t109, t110, t111, t112, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48;
  uint32_t t22, t82, t83, t91, t92, t96, t97, t101, t102, t106, t107;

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
  if (t20 != 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62096e70;
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse11 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25;
  _cse13 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t26;
  _cse15 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x57, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse16 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %177 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%175)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  // b4 @0x10000030
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint32_t*)((uint32_t*)((t20 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t22;
  // b6 @0x10000050
  if ((int32_t)(t22) <= 0x7) {
    // b7 @0x10000060
    // b9 @0x10000080
    if (t22 == 0x5) {
      // b12 @0x100000b0
      // b16 @0x100000f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62096d40;
      // b21 @0x10000140
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t39 = sub_16e220(__entry_x27, t20, 0x8, 0x18, 0x5, 0x8, /*undef*/0x0, 0x1fc);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62096d40;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208adb0;
      goto L_0x100001b0;
    }
    // b11 @0x100000a0
    // b15 @0x100000e0
    if (t22 == 0x7) {
      // b20 @0x10000130
      // b27 @0x100001a0
      t40 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t40;
      if (t40 != 0x0) {
        // b33 @0x10000200
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62096e40;
        t2 = 0x8;
        t3 = t20;
        t4 = t40;
        t5 = 0x47;
        t6 = 0x1fc;
        goto L_0x10000260;
      }
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62096e50;
      t0 = t40;
      t1 = 0x18;
      goto L_0x100001f0;
    }
    // b19 @0x10000120
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62096e50;
    t0 = 0x179;
    t1 = 0x4c;
    goto L_0x100001f0;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  if (t22 == 0x8) {
    // b14 @0x100000d0
    // b18 @0x10000110
    t38 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38;
    if (t38 != 0x0) {
      goto L_0x10000170;
    }
    goto L_0x10000180;
  }
  // b13 @0x100000c0
  // b17 @0x10000100
  if (t22 != 0x9) {
    // b22 @0x10000150
    // b29 @0x100001c0
    if (t22 != 0xa) {
      // b36 @0x10000230
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62096e50;
      t0 = 0x179;
      t1 = 0x41;
      goto L_0x100001f0;
    }
    // b37 @0x10000240
    // b46 @0x100002d0
    t62 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62;
    // b51 @0x10000320
    t82 = (*(uint32_t*)((uint32_t*)((t62 + 0x18))));
    t83 = (*(uint32_t*)((uint32_t*)((t62 + 0x14))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83;
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((uint64_t)(t82) << 0x20) | (uint64_t)(t83);
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    // b59 @0x100003a0
    if ((((uint64_t)(t82) << 0x20) | (uint64_t)(t83)) != 0x0) {
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62096ad0;
      // b66 @0x10000410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62096ad0;
      t90 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x8, 0x180ec0, 0x8, 0x1a, 0x11);
      if (t90 == 0x0) {
        // b68 @0x10000430
        _cse17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %684 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%682)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b69 @0x10000440
      t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t90)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t90;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %692 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%690)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000400:
      // b65 @0x10000400
      // b67 @0x10000420
      t91 = (*(uint32_t*)((uint32_t*)((t62 + 0x20))));
      t92 = (*(uint32_t*)((uint32_t*)((t62 + 0x1c))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t92;
      // b70 @0x10000450
      _cse18 = (uint64_t)(t91) << 0x20;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse18;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18 | (uint64_t)(t92);
      // b71 @0x10000460
      if ((((uint64_t)(t91) << 0x20) | (uint64_t)(t92)) == 0x0) {
        goto L_0x10000480;
      }
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62096b60;
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62096b60;
      t95 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x8, 0x181aa8, 0x8, 0x1b, 0x11);
      if (t95 == 0x0) {
        // b76 @0x100004b0
        _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %752 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%750)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b77 @0x100004c0
      t99 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t95)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t95;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %760 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%758)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000480:
      // b73 @0x10000480
      // b75 @0x100004a0
      t96 = (*(uint32_t*)((uint32_t*)((t62 + 0x28))));
      t97 = (*(uint32_t*)((uint32_t*)((t62 + 0x24))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t97;
      // b78 @0x100004d0
      _cse20 = (uint64_t)(t96) << 0x20;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse20;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20 | (uint64_t)(t97);
      // b79 @0x100004e0
      if ((((uint64_t)(t96) << 0x20) | (uint64_t)(t97)) == 0x0) {
        goto L_0x10000500;
      }
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62096bf0;
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62096bf0;
      t100 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x8, 0x181aa8, 0x8, 0x1b, 0x11);
      if (t100 == 0x0) {
        // b84 @0x10000530
        _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t103 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %820 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%818)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b85 @0x10000540
      t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t100)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t100;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %828 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%826)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000500:
      // b81 @0x10000500
      // b83 @0x10000520
      t101 = (*(uint32_t*)((uint32_t*)((t62 + 0x30))));
      t102 = (*(uint32_t*)((uint32_t*)((t62 + 0x2c))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t102;
      // b86 @0x10000550
      _cse22 = (uint64_t)(t101) << 0x20;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse22;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse22 | (uint64_t)(t102);
      // b87 @0x10000560
      if ((((uint64_t)(t101) << 0x20) | (uint64_t)(t102)) == 0x0) {
        goto L_0x10000580;
      }
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62096c80;
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62096c80;
      t105 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x8, 0x181aa8, 0x8, 0x1b, 0x11);
      if (t105 == 0x0) {
        // b92 @0x100005b0
        _cse23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t108 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %888 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%886)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b93 @0x100005c0
      t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t105)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t105;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %896 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%894)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000580:
      // b89 @0x10000580
      // b91 @0x100005a0
      t106 = (*(uint32_t*)((uint32_t*)((t62 + 0x38))));
      t107 = (*(uint32_t*)((uint32_t*)((t62 + 0x34))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t107;
      // b94 @0x100005d0
      _cse24 = (uint64_t)(t106) << 0x20;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = _cse24;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse24 | (uint64_t)(t107);
      // b95 @0x100005e0
      if ((((uint64_t)(t106) << 0x20) | (uint64_t)(t107)) == 0x0) {
        goto L_0x10000600;
      }
      // b96 @0x100005f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62096d10;
      // b98 @0x10000610
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62096d10;
      t110 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x8, 0x181aa8, 0x8, 0x1a, 0x11);
      if (t110 == 0x0) {
        // b100 @0x10000630
        _cse25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %947 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%945)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b101 @0x10000640
      t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t110)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t110;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %955 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%953)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000600:
      // b97 @0x10000600
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21 | t62;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62096e40;
      t2 = 0x14;
      t3 = 0x181aa8;
      t4 = 0x8;
      t5 = t62;
      t6 = (uint64_t)(t106) << 0x20;
      goto L_0x10000260;
    }
    goto L_0x10000400;
  }
  // b23 @0x10000160
  // b30 @0x100001d0
  t54 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t54 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62096dc0;
  // b38 @0x10000250
  t58 = sub_16e220(__entry_x27, 0x8, 0x173, t55, t54, 0x12, t20, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62096dc0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208adb0;
L_0x100001b0:
  // b28 @0x100001b0
  _cse26 = __entry_x25 + 0x70;
  t41 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t41 - 0xb0;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x18)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x28)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x38)))) = t45;
  _cse27 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
  _cse29 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
  _cse31 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
  _cse33 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse34))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b35 @0x10000220
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t57 != 0x0) {
    // b43 @0x100002a0
    // b49 @0x10000300
    t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t66 = (*(uint64_t*)((uint64_t*)((t57 + t65))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t66;
    // b52 @0x10000330
    if (t66 != 0x0) {
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ae10;
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6208ae10;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t84 = sub_161474(__entry_x28, __entry_x27, 0x1, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
      if (t84 == 0x0) {
        // b60 @0x100003b0
        _cse35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %622 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%620)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b61 @0x100003c0
      t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t84)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t84;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %630 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%628)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ae20;
    // b58 @0x10000390
    _cse36 = t65 | t57;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse36;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6208ae20;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t85 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t65, 0x8, /*undef*/0x0, _cse36);
    if (t85 == 0x0) {
      // b62 @0x100003d0
      _cse37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %640 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%638)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b63 @0x100003e0
    t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t85)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t85;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %648 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%646)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ae40;
  // b50 @0x10000310
  _cse38 = __entry_x25 + 0xf0;
  t67 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xc8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t68;
  _cse40 = __entry_x25 + 0xd8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t69;
  _cse42 = __entry_x25 + 0xe8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t70;
  _cse44 = __entry_x25 + 0xf8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t67 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t67 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t67 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t67 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t67 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t67 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t67 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t67 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t67 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t67 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t67 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t67;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t80 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x8, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse45 = t71 + 0x10;
  t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %536 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%534)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62096e50;
  t0 = t38;
  t1 = 0x18;
L_0x100001f0:
  // b32 @0x100001f0
  _cse46 = t21 | t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse46;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62096e50;
  t56 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t21, t0, t1, _cse46);
  if (t56 == 0x0) {
    // b40 @0x10000270
    _cse47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %404 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%402)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b41 @0x10000280
  t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t56)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t56;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %412 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%410)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000170:
  // b24 @0x10000170
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62096e40;
  t2 = 0x8;
  t3 = t20;
  t4 = t38;
  t5 = 0xb;
  t6 = 0x1fc;
L_0x10000260:
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62096e40;
  t59 = sub_161474(__entry_x28, __entry_x27, 0x1, t2, t3, t4, t5, t6);
  if (t59 == 0x0) {
    // b47 @0x100002e0
    _cse48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %433 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%431)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b48 @0x100002f0
  t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t59)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t59;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %441 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%439)), const:i64(0x3)), const:i64(0x63000000))");
}
