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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse36, _cse37, _cse38, _cse40, _cse42, _cse41, _cse44, _cse45, _cse47;
  uint64_t _cse48, _cse50, _cse52, _cse51, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61;
  uint64_t _cse63, _cse62, _cse65, _cse64, _cse67, _cse66, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73;
  uint64_t _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse87;
  uint64_t _cse86, _cse85, _cse88;
  uint8_t t44, _cse34, _cse35;
  uint32_t _cse39, _cse43, _cse46, _cse49, _cse53;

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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b2 @0x10000010
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t25 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t26 | t27;
  if (t27 == 0x0) {
    // b8 @0x10000070
    t0 = 0x65;
    t1 = 0x19;
    t2 = t26 | t27;
    t3 = 0x19;
    t4 = 0x0;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  t44 = (*(uint8_t*)((uint8_t*)((t25 + t26))));
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t44) & 0xff;
  // b12 @0x100000b0
  if ((uint32_t)(((uint64_t)(t44) & 0xff)) != 0x0) {
    // b13 @0x100000c0
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016820;
    // b16 @0x100000f0
    t45 = sub_16e220(__entry_x27, t26, 0x0, (uint64_t)(t44) & 0xffffffff, 0x0, 0x19, 0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016820;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016370;
    // b17 @0x10000100
    _cse9 = __entry_x25 + 0x70;
    t46 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t46 - 0xb0;
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t46 + 0x8)))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t46 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t46 + 0x18)))) = t48;
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t46 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t46 + 0x28)))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t46 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t46 + 0x38)))) = t50;
    _cse10 = __entry_x25 + 0xc8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t46 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t46 + 0x48)))) = t51;
    _cse12 = __entry_x25 + 0xd8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t46 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t46 + 0x58)))) = t52;
    _cse14 = __entry_x25 + 0xe8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t46 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t46 + 0x68)))) = t53;
    _cse16 = __entry_x25 + 0xf8;
    t54 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t46 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t46 + 0x78)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t57;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t46;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62016820;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t58 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016390;
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016390;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t59 = sub_161474(__entry_x28, __entry_x27, 0x2c, /*undef*/0x0, /*undef*/0x0, 0x40, /*undef*/0x0, 0x180ec0);
    if (t59 != 0x0) {
      goto L_0x10000140;
    }
    // b20 @0x10000130
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    // b23 @0x10000160
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t61 == 0x0) {
      // b25 @0x10000180
      // b27 @0x100001a0
      t63 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016660;
      // b29 @0x100001c0
      _cse18 = __entry_x25 + 0xf0;
      t64 = (*(uint64_t*)((uint64_t*)(_cse18)));
      _cse19 = __entry_x25 + 0xc8;
      t65 = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t63;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65;
      _cse20 = __entry_x25 + 0xd8;
      t66 = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t66;
      _cse21 = __entry_x25 + 0xe8;
      t67 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t67;
      _cse23 = __entry_x25 + 0xf8;
      t68 = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t68;
      t69 = (*(uint64_t*)((uint64_t*)((t64 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t64)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t69;
      t70 = (*(uint64_t*)((uint64_t*)((t64 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t70;
      t71 = (*(uint64_t*)((uint64_t*)((t64 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t71;
      t72 = (*(uint64_t*)((uint64_t*)((t64 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t72;
      t73 = (*(uint64_t*)((uint64_t*)((t64 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t73;
      t74 = (*(uint64_t*)((uint64_t*)((t64 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t74;
      t75 = (*(uint64_t*)((uint64_t*)((t64 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t64 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t75;
      t76 = (*(uint64_t*)((uint64_t*)((t64 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t64 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t76;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t64;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t77 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x2a, /*undef*/0x0, 0x8, 0x0);
      _cse24 = t68 + 0x10;
      t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %472 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%470)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
      // b21 @0x10000140
      t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t59)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t59;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %338 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%336)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000d0:
      // b14 @0x100000d0
      t0 = 0x221;
      t1 = 0x60;
      t2 = 0x0;
      t3 = 0x179d00;
      t4 = 0x0;
      goto L_0x10000050;
    }
    // b24 @0x10000170
    // b26 @0x10000190
    t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62 | t61;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t62;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016410;
    // b30 @0x100001d0
    t79 = sub_16e220(__entry_x27, 0x0, 0x1a, 0x9, t62, 0xa, 0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016410;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
    // b31 @0x100001e0
    _cse25 = __entry_x25 + 0x70;
    t80 = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t80 - 0x80;
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t80))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x8)))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x18)))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x28)))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x38)))) = t84;
    _cse26 = __entry_x25 + 0xc8;
    t85 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t80 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t80 + 0x48)))) = t85;
    _cse28 = __entry_x25 + 0xd8;
    t86 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t80 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((t80 + 0x58)))) = t86;
    _cse30 = __entry_x25 + 0xe8;
    t87 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t80 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((t80 + 0x68)))) = t87;
    _cse32 = __entry_x25 + 0xf8;
    t88 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t80 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((t80 + 0x78)))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t90;
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t91;
    (*(uint64_t*)((uint64_t*)(_cse33))) = t80;
    (*(uint64_t*)((uint64_t*)(_cse32))) = 0x62016410;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t92 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b32 @0x100001f0
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t93 != 0x0) {
      // b33 @0x10000200
      // b35 @0x10000220
      t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t95 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t94 + t95)))) = (uint8_t)(t96);
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t93 + t94;
      // b38 @0x10000250
      (*(uint8_t*)((uint8_t*)(((t93 + t94) - 0x1)))) = (uint8_t)(t96);
      // b39 @0x10000260
      if (0x3 <= t93) {
        // b40 @0x10000270
        // b42 @0x10000290
        _cse34 = (uint8_t)(t96);
        (*(uint8_t*)((uint8_t*)((t94 + 0x1)))) = _cse34;
        (*(uint8_t*)((uint8_t*)((t94 + 0x2)))) = _cse34;
        (*(uint8_t*)((uint8_t*)(((t93 + t94) - 0x2)))) = _cse34;
        // b43 @0x100002a0
        (*(uint8_t*)((uint8_t*)(((t93 + t94) - 0x3)))) = (uint8_t)(t96);
        // b44 @0x100002b0
        if (0x7 <= t93) {
          // b45 @0x100002c0
          // b47 @0x100002e0
          _cse35 = (uint8_t)(t96);
          (*(uint8_t*)((uint8_t*)((t94 + 0x3)))) = _cse35;
          (*(uint8_t*)((uint8_t*)(((t93 + t94) - 0x4)))) = _cse35;
          // b48 @0x100002f0
          if (0x9 <= t93) {
            // b49 @0x10000300
            // b51 @0x10000320
            // b52 @0x10000330
            // b53 @0x10000340
            // b54 @0x10000350
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t94 + (-t94 & 0x3);
            // b55 @0x10000360
            // b56 @0x10000370
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t93 - (-t94 & 0x3)) & 0xfffffffffffffffc;
            // b57 @0x10000380
            // b58 @0x10000390
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
            // b59 @0x100003a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t96 & 0xff) * 0x1010101;
            // b60 @0x100003b0
            (*(uint32_t*)((uint32_t*)((t94 + (-t94 & 0x3))))) = (uint32_t)(((t96 & 0xff) * 0x1010101));
            // b61 @0x100003c0
            _cse36 = -t94 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t94 + _cse36) + ((t93 - _cse36) & 0xfffffffffffffffc);
            // b62 @0x100003d0
            _cse37 = ((-(t94)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t94 + _cse37) + ((t93 - _cse37) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t96 & 0xff) * 0x1010101));
            // b63 @0x100003e0
            if (0x9 <= ((t93 - (-t94 & 0x3)) & 0xfffffffffffffffc)) {
              // b64 @0x100003f0
              // b66 @0x10000410
              _cse38 = (t94 + ((-(t94)) & 0x3));
              _cse40 = (t96 & 0xff) * 0x1010101;
              _cse39 = (uint32_t)(_cse40);
              (*(uint32_t*)((uint32_t*)((_cse38 + 0x4)))) = _cse39;
              (*(uint32_t*)((uint32_t*)((_cse38 + 0x8)))) = _cse39;
              // b67 @0x10000420
              _cse42 = ((-(t94)) & 0x3);
              _cse41 = ((t94 + _cse42) + ((t93 - _cse42) & 0xfffffffffffffffc));
              _cse44 = (t96 & 0xff) * 0x1010101;
              _cse43 = (uint32_t)(_cse44);
              (*(uint32_t*)((uint32_t*)((_cse41 - 0xc)))) = _cse43;
              (*(uint32_t*)((uint32_t*)((_cse41 - 0x8)))) = _cse43;
              // b68 @0x10000430
              if (0x19 <= ((t93 - (-t94 & 0x3)) & 0xfffffffffffffffc)) {
                // b69 @0x10000440
                // b71 @0x10000460
                _cse45 = (t94 + ((-(t94)) & 0x3));
                _cse47 = (t96 & 0xff) * 0x1010101;
                _cse46 = (uint32_t)(_cse47);
                (*(uint32_t*)((uint32_t*)((_cse45 + 0xc)))) = _cse46;
                (*(uint32_t*)((uint32_t*)((_cse45 + 0x10)))) = _cse46;
                // b72 @0x10000470
                _cse48 = (t94 + ((-(t94)) & 0x3));
                _cse50 = (t96 & 0xff) * 0x1010101;
                _cse49 = (uint32_t)(_cse50);
                (*(uint32_t*)((uint32_t*)((_cse48 + 0x14)))) = _cse49;
                (*(uint32_t*)((uint32_t*)((_cse48 + 0x18)))) = _cse49;
                // b73 @0x10000480
                _cse52 = ((-(t94)) & 0x3);
                _cse51 = ((t94 + _cse52) + ((t93 - _cse52) & 0xfffffffffffffffc));
                _cse54 = (t96 & 0xff) * 0x1010101;
                _cse53 = (uint32_t)(_cse54);
                (*(uint32_t*)((uint32_t*)((_cse51 - 0x1c)))) = _cse53;
                (*(uint32_t*)((uint32_t*)((_cse51 - 0x18)))) = _cse53;
                // b74 @0x10000490
                _cse55 = ((-(t94)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t94 + _cse55) + ((t93 - _cse55) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t96 & 0xff) * 0x1010101));
                // b75 @0x100004a0
                // b76 @0x100004b0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t94 + (-t94 & 0x3)) & 0x4) | 0x18;
                // b77 @0x100004c0
                _cse56 = -t94 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t93 - _cse56) & 0xfffffffffffffffc) - (((t94 + _cse56) & 0x4) | 0x18);
                // b78 @0x100004d0
                _cse57 = ((-(t94)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t94 + _cse57) + ((t93 - _cse57) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t96 & 0xff) * 0x1010101));
                // b79 @0x100004e0
                _cse58 = -t94 & 0x3;
                if (0x20 <= (((t93 - _cse58) & 0xfffffffffffffffc) - (((t94 + _cse58) & 0x4) | 0x18))) {
                  // b80 @0x100004f0
                  // b82 @0x10000510
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t96 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                  // b83 @0x10000520
                  _cse59 = (uint64_t)((uint32_t)(((t96 & 0xff) * 0x1010101))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse59 << 0x20) | _cse59;
                  // b84 @0x10000530
                  _cse60 = t94 + (-t94 & 0x3);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse60 + ((_cse60 & 0x4) | 0x18);
                  goto L_0x10000540;
                }
                // b81 @0x10000500
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                t5 = 0x17c8e0;
                _cse61 = -t94 & 0x3;
                t6 = ((t93 - _cse61) & 0xfffffffffffffffc) - (((t94 + _cse61) & 0x4) | 0x18);
                t7 = 0x20;
                t8 = 0x1b;
                t9 = 0xfffffffffffffff0;
                t10 = 0x17c008;
                t11 = 0x187594;
                goto L_0x10000230;
              }
              // b70 @0x10000450
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t5 = 0x1c;
              _cse63 = -t94 & 0x3;
              _cse62 = (t93 - _cse63) & 0xfffffffffffffffc;
              t6 = _cse62;
              t7 = 0x19;
              t8 = 0xfffffffffffffff4;
              _cse65 = t94 + _cse63;
              _cse64 = _cse65 + _cse62;
              t9 = _cse64;
              t10 = _cse64;
              t11 = 0x187594;
              goto L_0x10000230;
            }
            // b65 @0x10000400
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t5 = 0x17c8e0;
            _cse67 = -t94;
            _cse66 = _cse67 & 0x3;
            t6 = (t93 - _cse66) & 0xfffffffffffffffc;
            t7 = 0x9;
            t8 = 0x1010101;
            t9 = 0xfffffffffffffffc;
            t10 = _cse66;
            t11 = 0x187594;
            goto L_0x10000230;
          }
          // b50 @0x10000310
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t5 = 0x18;
          t6 = t93;
          t7 = 0x9;
          t8 = 0x19;
          t9 = t96;
          t10 = 0x1b;
          t11 = 0x187594;
          goto L_0x10000230;
        }
        // b46 @0x100002d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t5 = 0x186208;
        t6 = t93;
        t7 = 0x7;
        t8 = t96;
        t9 = t96;
        t10 = 0x1b;
        t11 = 0x187594;
        goto L_0x10000230;
      }
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t5 = 0x0; /* t5: never set up on this edge */
      t6 = t93;
      t7 = 0x3;
      t8 = 0x19;
      t9 = 0x1a;
      t10 = 0x1b;
      t11 = 0x187594;
      goto L_0x10000230;
    }
    goto L_0x10000210;
  }
  goto L_0x100000d0;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x1a;
  t1 = 0x67;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x180ec0;
L_0x10000050:
  // b6 @0x10000050
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016df0;
  // b9 @0x10000080
  _cse68 = __entry_x25 + 0xf0;
  t29 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30;
  _cse70 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t31;
  _cse71 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t32;
  _cse73 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse73)));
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
  (*(uint64_t*)((uint64_t*)(_cse69))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t29 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t29 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t29 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t29 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t29 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t29;
  t42 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0x0, t4);
  _cse74 = t33 + 0x10;
  t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %198 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%196)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x0;
  t7 = 0x3f;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x1a;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x181aa8;
L_0x10000230:
  // b36 @0x10000230
  _cse75 = __entry_x25 + 0xf0;
  t97 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xc8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t98;
  _cse78 = __entry_x25 + 0xd8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t99;
  _cse80 = __entry_x25 + 0xe8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t100;
  _cse82 = __entry_x25 + 0xf8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t97 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t97 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t97 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t97 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t97 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t97 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t97 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t97 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t97 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t97 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t97 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t97 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t109;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t97;
  t110 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse83 = t101 + 0x10;
  t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse83)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse83;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %656 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%654)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000540:
    // b85 @0x10000540
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse84 = (uint64_t)((uint32_t)(((t96 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t112 + t95)))) = (_cse84 << 0x20) | _cse84;
    // b86 @0x10000550
    _cse87 = (uint64_t)((uint32_t)(((t96 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse86 = _cse87 << 0x20;
    _cse85 = _cse86 | _cse87;
    (*(uint64_t*)((uint64_t*)((t112 + 0x8)))) = _cse85;
    (*(uint64_t*)((uint64_t*)((t112 + 0x10)))) = _cse85;
    (*(uint64_t*)((uint64_t*)((t112 + 0x18)))) = _cse85;
    // b87 @0x10000560
    _cse88 = __entry_x25 + 0xd0;
    t113 = (*(uint64_t*)((uint64_t*)(_cse88)));
    (*(uint64_t*)((uint64_t*)(_cse88))) = t113 - 0x20;
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t112 + 0x20;
    // b89 @0x10000580
    if ((t113 - 0x20) <= 0x1f) {
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t5 = 0x18;
      t6 = 0x1b;
      t7 = t112;
      t8 = 0x20;
      t9 = 0x1f;
      t10 = 0x1b;
      t11 = 0x296;
      goto L_0x10000230;
    } else {
      // b91 @0x100005a0
      continue;
    }
  }
}
