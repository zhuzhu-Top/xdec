#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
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
  uint64_t t24, t25, t26, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse31, _cse30, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse40, _cse39, _cse41, _cse42, _cse43, _cse44;
  uint64_t _cse45;
  uint8_t t27;
  uint16_t t44;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0xc0;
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
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t25 = (*(uint64_t*)((uint64_t*)((t24 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t25;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t26 | 0x1;
  // b3 @0x10000020
  if (t25 == 0x0) {
    // b5 @0x10000040
    t0 = 0x1b;
    t1 = 0x1;
    goto L_0x10000060;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t27 = (*(uint8_t*)((uint8_t*)((t24 + 0x1e))));
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t27) & 0xf;
  // b10 @0x10000090
  if ((int32_t)((uint32_t)(((uint64_t)(t27) & 0xf))) <= 0x4) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
    // b15 @0x100000e0
    if (0x4 <= (uint32_t)(((uint64_t)(t27) & 0xf))) {
      // b17 @0x10000100
      // b21 @0x10000140
      if ((uint32_t)(((uint64_t)(t27) & 0xf)) != 0x4) {
        // b25 @0x10000180
        // b30 @0x100001d0
        t2 = 0x4;
        t3 = 0x68;
        goto L_0x10000220;
      }
      // b26 @0x10000190
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x5;
      goto L_0x10000150;
    }
    // b18 @0x10000110
L_0x10000150:
    // b22 @0x10000150
    t44 = (*(uint16_t*)((uint16_t*)((t24 + 0x18))));
    // b27 @0x100001a0
    _cse9 = (uint64_t)(t44) << 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = _cse9;
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9 | t45;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020d50;
    // b32 @0x100001f0
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse10 = t26 | t46;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
    t47 = sub_16e220(__entry_x27, 0x0, _cse10, t26, _cse10, t45, 0x1a, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62020d50;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f650;
    // b36 @0x10000230
    _cse11 = __entry_x25 + 0x70;
    t48 = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t48 - 0xc0;
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t48 + 0x8)))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t48 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t48 + 0x18)))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t48 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t48 + 0x28)))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t48 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t48 + 0x38)))) = t52;
    _cse12 = __entry_x25 + 0xc8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t48 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t48 + 0x48)))) = t53;
    _cse14 = __entry_x25 + 0xd8;
    t54 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t48 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t48 + 0x58)))) = t54;
    _cse16 = __entry_x25 + 0xe8;
    t55 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t48 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t48 + 0x68)))) = t55;
    _cse18 = __entry_x25 + 0xf8;
    t56 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t48 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((t48 + 0x78)))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t59;
    (*(uint64_t*)((uint64_t*)(_cse19))) = t48;
    (*(uint64_t*)((uint64_t*)(_cse18))) = 0x62020d50;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t60 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b40 @0x10000270
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t62 > 0x7f) {
      // b44 @0x100002b0
      // b47 @0x100002e0
      // b51 @0x10000320
      t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65 | t62;
      // b54 @0x10000350
      _cse20 = (uint64_t)(((uint32_t)(t62) >> 0x7)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse20;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse20 | (t62 >> 0x20);
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
      // b61 @0x100003c0
      t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      // b65 @0x10000400
      if ((uint32_t)((((uint64_t)(((uint32_t)(t62) >> 0x7)) & 0xffffffff) | (t62 >> 0x20))) != 0x0) {
        // b69 @0x10000440
        // b75 @0x100004a0
        goto L_0x100004f0;
      }
      // b70 @0x10000450
L_0x100004b0:
      // b76 @0x100004b0
      _cse21 = __entry_x25 + 0xe8;
      t71 = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t71 & 0x7f;
      // b81 @0x10000500
      if ((uint32_t)((t62 >> 0x20)) != 0x0) {
        // b86 @0x10000550
        // b92 @0x100005b0
        // b97 @0x10000600
        // b103 @0x10000660
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62 >> 0x23;
        // b106 @0x10000690
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t71 & 0x7f) | ((uint64_t)(((uint32_t)((t62 >> 0x20)) << 0x4)) & 0x70);
        // b110 @0x100006d0
        if ((uint32_t)((t62 >> 0x23)) != 0x0) {
          // b114 @0x10000710
          // b118 @0x10000750
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t65 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
          goto L_0x10000790;
        }
        // b115 @0x10000720
        goto L_0x100005c0;
      }
      // b87 @0x10000560
L_0x100005c0:
      // b93 @0x100005c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t65;
      // b98 @0x10000610
      t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93 + 0x1;
      // b104 @0x10000670
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t65;
      goto L_0x100006a0;
    }
    // b43 @0x100002a0
    // b46 @0x100002d0
    (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xb)))) = (uint8_t)(t62);
    // b50 @0x10000310
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t64 = (*(uint64_t*)((uint64_t*)((t63 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t64;
    // b53 @0x10000340
    if (t64 != 0x0) {
      // b56 @0x10000370
      // b59 @0x100003a0
      t66 = (*(uint64_t*)((uint64_t*)((t63 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66;
      if (t66 == 0xffffffffffffffff) {
        // b63 @0x100003e0
        t4 = t63;
        t5 = 0x1f1;
L_0x10000420:
        // b67 @0x10000420
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f730;
        // b73 @0x10000480
        t70 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3b3, 0x18, t4, 0x20, 0x18, t5);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t70;
        // b78 @0x100004d0
        goto L_0x10000520;
      }
      // b62 @0x100003d0
      // b66 @0x10000410
      t69 = (*(uint64_t*)((uint64_t*)((t63 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69;
      if (t69 > t66) {
        // b72 @0x10000470
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fbe0;
        // b77 @0x100004c0
        t72 = sub_16e2dc(__entry_x26, __entry_x27, 0x4450d, t63 | 0x10, 0x18, 0x19, 0x18, 0x1f1);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t72;
        // b82 @0x10000510
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xb;
        // b88 @0x10000570
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
        t90 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t90 | t91;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t90 | 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fc40;
        // b94 @0x100005d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fc40;
        _cse22 = __entry_x25 + 0xd0;
        t92 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse22))) + t90, (*(uint64_t*)((uint64_t*)(_cse22))), 0x0, t90, t90, t91);
        if (t92 == 0x0) {
          // b99 @0x10000620
          _cse23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
          __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %853 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%851)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b100 @0x10000630
        t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t92)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t92;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %861 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%859)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000460:
        // b71 @0x10000460
        t4 = 0x18;
        t5 = 0x1ea;
        goto L_0x10000420;
      }
      goto L_0x10000460;
    }
    // b57 @0x10000380
    // b60 @0x100003b0
    t67 = (*(uint64_t*)((uint64_t*)((t63 + 0x18))));
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t67 + 0x1;
    // b68 @0x10000430
L_0x10000490:
    // b74 @0x10000490
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
    t6 = 0x1;
    t7 = 0x18eaa8;
    goto L_0x100004e0;
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(t27) & 0xf) - 0x6;
  // b16 @0x100000f0
  if (0x4 <= (uint32_t)((((uint64_t)(t27) & 0xf) - 0x6))) {
    // b19 @0x10000120
    // b23 @0x10000160
    if ((uint32_t)(((uint64_t)(t27) & 0xf)) != 0x5) {
      // b28 @0x100001b0
      // b33 @0x10000200
      if ((uint32_t)(((uint64_t)(t27) & 0xf)) != 0xb) {
        // b37 @0x10000240
        // b41 @0x10000280
        t2 = 0xb;
        t3 = 0x5e;
L_0x10000220:
        // b35 @0x10000220
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620212f0;
        // b39 @0x10000260
        t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3a0, 0x18, t2, 0x20, t3, 0x17e224);
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
        goto L_0x100002c0;
      }
      // b38 @0x10000250
      goto L_0x10000170;
    }
    // b29 @0x100001c0
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
    goto L_0x10000150;
  }
  // b20 @0x10000130
L_0x10000170:
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x2;
  goto L_0x10000150;
  while (true) {
L_0x100004f0:
    // b80 @0x100004f0
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t65 | t74;
    // b85 @0x10000540
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t74 + 0x1;
    // b96 @0x100005f0
    (*(uint8_t*)((uint8_t*)(((t68 - 0xa) + (t65 | t74))))) = (uint8_t)((t89 | 0x80));
    // b102 @0x10000650
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65 | t96;
    // b105 @0x10000680
    if ((t65 | t74) <= 0x2) {
      // b108 @0x100006b0
      // b113 @0x10000700
      _cse24 = (uint64_t)(((uint32_t)(t96) >> 0x7)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse24;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse24 | (t62 >> 0x20);
      // b117 @0x10000740
      if ((uint32_t)((((uint64_t)(((uint32_t)(t96) >> 0x7)) & 0xffffffff) | (t62 >> 0x20))) == 0x0) {
        // b120 @0x10000770
        goto L_0x100004b0;
      } else {
        // b121 @0x10000780
        continue;
      }
    } else {
      // b109 @0x100006c0
      goto L_0x100004b0;
    }
  }
  while (true) {
L_0x10000790:
    // b122 @0x10000790
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b125 @0x100007c0
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t98 + 0x1;
    // b128 @0x100007f0
    _cse25 = __entry_x25 + 0xc8;
    t102 = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t102 & 0x7f;
    (*(uint64_t*)((uint64_t*)(_cse25))) = (uint64_t)(((uint32_t)(t102) >> 0x7)) & 0xffffffff;
    // b131 @0x10000820
    (*(uint8_t*)((uint8_t*)(((t68 - 0xa) + t98)))) = (uint8_t)((t97 | 0x80));
    // b134 @0x10000850
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t65 | (t98 + 0x1);
    if ((uint32_t)(((uint64_t)(((uint32_t)(t102) >> 0x7)) & 0xffffffff)) == 0x0) {
      // b136 @0x10000870
      goto L_0x100005c0;
    } else {
      // b137 @0x10000880
      continue;
    }
  }
L_0x100006a0:
  // b107 @0x100006a0
  if (t93 > (t93 + 0x1)) {
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
  }
  // b111 @0x100006e0
  // b116 @0x10000730
  (*(uint8_t*)((uint8_t*)(((t68 - 0xa) + t93)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))));
  // b119 @0x10000760
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) != 0x0) {
    // b124 @0x100007b0
L_0x100007e0:
    // b127 @0x100007e0
    t101 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t101;
    // b130 @0x10000810
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t101 + (t93 + 0x1);
    goto L_0x10000490;
  }
  // b123 @0x100007a0
  // b126 @0x100007d0
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t100 = (*(uint64_t*)((uint64_t*)((t99 + t65))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t100;
  // b129 @0x10000800
  if (t100 == 0x0) {
    // b133 @0x10000840
    goto L_0x100007e0;
  }
  // b132 @0x10000830
  // b135 @0x10000860
  t103 = (*(uint64_t*)((uint64_t*)((t99 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t103;
  // b138 @0x10000890
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t103 + (t93 + 0x1);
  // b139 @0x100008a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t65;
  // b140 @0x100008b0
  if (t103 > (t103 + (t93 + 0x1))) {
    // b142 @0x100008d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
  }
  // b141 @0x100008c0
  // b143 @0x100008e0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) != 0x0) {
    // b145 @0x10000900
    t8 = 0x2;
    t9 = t65;
    t10 = 0x187;
L_0x10000920:
    // b147 @0x10000920
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fb70;
    // b150 @0x10000950
    t105 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3b3, 0x18, t8, 0x20, t9, t10);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t105;
    // b152 @0x10000970
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
    goto L_0x10000990;
  }
  // b144 @0x100008f0
  // b146 @0x10000910
  t104 = (*(uint64_t*)((uint64_t*)((t99 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t104;
  if (t104 < (t103 + (t93 + 0x1))) {
    goto L_0x10000930;
  }
  // b149 @0x10000940
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fd20;
  // b151 @0x10000960
  t106 = sub_16e2dc(__entry_x26, __entry_x27, 0x4450d, 0x1c, 0x1d, 0x17a1f4, t104, t99);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t106;
  // b153 @0x10000980
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xa;
  // b155 @0x100009a0
  t108 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t108 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b158 @0x100009d0
  t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t108 | t109;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fd70;
  // b160 @0x100009f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fd70;
  _cse26 = __entry_x25 + 0xd0;
  t110 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse26))) + t108, (*(uint64_t*)((uint64_t*)(_cse26))), 0x0, t108, t109);
  if (t110 == 0x0) {
    // b162 @0x10000a10
    _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1217 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1215)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b163 @0x10000a20
  t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t110)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t110;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1225 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1223)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000930:
  // b148 @0x10000930
  t8 = 0x1d;
  t9 = t104;
  t10 = t99;
  goto L_0x10000920;
L_0x10000990:
  // b154 @0x10000990
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t107 == 0x0) {
    // b157 @0x100009c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t105;
  }
  // b156 @0x100009b0
  // b159 @0x100009e0
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b161 @0x10000a00
  t6 = t107;
  t7 = 0x18;
L_0x100004e0:
  // b79 @0x100004e0
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fe30;
  // b84 @0x10000530
  _cse28 = __entry_x25 + 0xf0;
  t75 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse31 = (uint32_t)(t73);
  _cse30 = _cse31 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t76;
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t73;
  _cse33 = __entry_x25 + 0xe8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t77;
  _cse35 = __entry_x25 + 0xf8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t75 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t75 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t75 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t75 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t75 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t75 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t75 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t75 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t75 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t75 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t75 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t86;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t75;
  t87 = sub_16e25c(__entry_x27, _cse30, 0x249, 0x1b, 0x0, t6, 0x187594, t7);
  _cse36 = t78 + 0x10;
  t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %736 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%734)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000520:
  // b83 @0x10000520
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b90 @0x10000590
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t70;
  }
  // b89 @0x10000580
  // b95 @0x100005e0
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b101 @0x10000640
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t6 = 0x264;
  t7 = 0x69;
  goto L_0x100004e0;
L_0x100002c0:
  // b45 @0x100002c0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t61;
  }
  // b48 @0x100002f0
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t0 = 0x264;
  t1 = 0x10e;
L_0x10000060:
  // b7 @0x10000060
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022440;
  // b9 @0x10000080
  _cse37 = __entry_x25 + 0xf0;
  t29 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse40 = (uint32_t)(t28);
  _cse39 = _cse40 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30;
  _cse41 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t31;
  _cse42 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t32;
  _cse44 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse44)));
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
  (*(uint64_t*)((uint64_t*)(_cse38))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t29 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t29 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t29 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t29 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t29 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t29;
  t42 = sub_16e25c(__entry_x27, _cse39, 0x249, 0x1a, 0x0, t0, 0x187594, t1);
  _cse45 = t33 + 0x10;
  t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %211 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%209)), const:i64(0x3)), const:i64(0x63000000))");
}
