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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse39, _cse38, _cse37;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51;
  uint64_t _cse52, _cse53, _cse54, _cse55;
  uint32_t t45;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xc0;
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
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t26 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t25 | t26;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((t25 | t26) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t27 = (*(uint64_t*)((uint64_t*)(((t25 | t26) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t27;
  // b7 @0x10000060
  if (t27 != 0x0) {
    // b9 @0x10000080
L_0x100000a0:
    // b11 @0x100000a0
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t44 = (*(uint64_t*)((uint64_t*)((t43 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t44;
    if (t44 != 0x0) {
      // b14 @0x100000d0
      // b16 @0x100000f0
      t45 = (*(uint32_t*)((uint32_t*)((t43 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t45;
      // b17 @0x10000100
      if (t45 == 0x0) {
        goto L_0x10000120;
      }
      // b18 @0x10000110
      // b20 @0x10000130
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t46 - 0x8)))) = t25;
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(((t25 | t26) + t25))));
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)(t45) & 0xffffffff;
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t46 - 0x8;
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62098a20;
      // b25 @0x10000180
      t47 = sub_16e220(__entry_x27, 0xc, 0x12, 0xb, 0x206, 0x0, 0x16fdf4, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62098a20;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a7f40;
      // b26 @0x10000190
      _cse10 = __entry_x25 + 0x70;
      t48 = (*(uint64_t*)((uint64_t*)(_cse10)));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t48 - 0xc0;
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
      _cse11 = __entry_x25 + 0xc8;
      t53 = (*(uint64_t*)((uint64_t*)(_cse11)));
      _cse12 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t48 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)((t48 + 0x48)))) = t53;
      _cse13 = __entry_x25 + 0xd8;
      t54 = (*(uint64_t*)((uint64_t*)(_cse13)));
      _cse14 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t48 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((t48 + 0x58)))) = t54;
      _cse15 = __entry_x25 + 0xe8;
      t55 = (*(uint64_t*)((uint64_t*)(_cse15)));
      _cse16 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t48 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)((t48 + 0x68)))) = t55;
      _cse17 = __entry_x25 + 0xf8;
      t56 = (*(uint64_t*)((uint64_t*)(_cse17)));
      _cse18 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t48 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((t48 + 0x78)))) = t56;
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = t57;
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t58;
      t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t59;
      (*(uint64_t*)((uint64_t*)(_cse18))) = t48;
      (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62098a20;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t60 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
      // b27 @0x100001a0
      t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t61 == 0x0) {
        // b29 @0x100001c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a8000;
        // b31 @0x100001e0
        _cse19 = __entry_x25 + 0xf0;
        t62 = (*(uint64_t*)((uint64_t*)(_cse19)));
        _cse20 = __entry_x25 + 0xc8;
        t63 = (*(uint64_t*)((uint64_t*)(_cse20)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t61;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t63;
        _cse21 = __entry_x25 + 0xd8;
        t64 = (*(uint64_t*)((uint64_t*)(_cse21)));
        _cse22 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t64;
        _cse23 = __entry_x25 + 0xe8;
        t65 = (*(uint64_t*)((uint64_t*)(_cse23)));
        _cse24 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t65;
        _cse25 = __entry_x25 + 0xf8;
        t66 = (*(uint64_t*)((uint64_t*)(_cse25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t66;
        t67 = (*(uint64_t*)((uint64_t*)((t62 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t62)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t67;
        t68 = (*(uint64_t*)((uint64_t*)((t62 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t68;
        t69 = (*(uint64_t*)((uint64_t*)((t62 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t69;
        t70 = (*(uint64_t*)((uint64_t*)((t62 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t70;
        t71 = (*(uint64_t*)((uint64_t*)((t62 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse20))) = t71;
        t72 = (*(uint64_t*)((uint64_t*)((t62 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t62 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse21))) = t72;
        t73 = (*(uint64_t*)((uint64_t*)((t62 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t62 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = t73;
        t74 = (*(uint64_t*)((uint64_t*)((t62 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t62 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = t74;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t62;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t75 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xb, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
        _cse26 = t66 + 0x10;
        t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %469 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%467)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
        // b19 @0x10000120
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62098a40;
        t0 = 0x249;
        t1 = 0x9;
        t2 = 0x0;
        t3 = 0x187594;
        t4 = 0xd0;
        t5 = 0x1a;
        goto L_0x10000050;
      }
      // b28 @0x100001b0
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x10))));
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x18))));
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
      (*(uint64_t*)((uint64_t*)((t77 + 0xb8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
      (*(uint64_t*)((uint64_t*)((t77 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b34 @0x10000210
      t78 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t78 | t79;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a7fe0;
      // b35 @0x10000220
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      _cse27 = t78 | t80;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = _cse27;
      t81 = sub_16e220(__entry_x27, 0x0, _cse27, t78, _cse27, 0x18, t79, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a7fe0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a7ba0;
      // b36 @0x10000230
      _cse28 = __entry_x25 + 0x70;
      t82 = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t82 - 0x100;
      t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t82))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t82 + 0x8)))) = t83;
      t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t82 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t82 + 0x18)))) = t84;
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t82 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t82 + 0x28)))) = t85;
      t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t82 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t82 + 0x38)))) = t86;
      _cse29 = __entry_x25 + 0xc8;
      t87 = (*(uint64_t*)((uint64_t*)(_cse29)));
      _cse30 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t82 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)((t82 + 0x48)))) = t87;
      _cse31 = __entry_x25 + 0xd8;
      t88 = (*(uint64_t*)((uint64_t*)(_cse31)));
      _cse32 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t82 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)((t82 + 0x58)))) = t88;
      _cse33 = __entry_x25 + 0xe8;
      t89 = (*(uint64_t*)((uint64_t*)(_cse33)));
      _cse34 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t82 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)((t82 + 0x68)))) = t89;
      _cse35 = __entry_x25 + 0xf8;
      t90 = (*(uint64_t*)((uint64_t*)(_cse35)));
      _cse36 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t82 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
      (*(uint64_t*)((uint64_t*)((t82 + 0x78)))) = t90;
      t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t91;
      t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t92;
      t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = t93;
      (*(uint64_t*)((uint64_t*)(_cse36))) = t82;
      (*(uint64_t*)((uint64_t*)(_cse35))) = 0x620a7fe0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t94 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff00, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b37 @0x10000240
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if (t95 != 0x0) {
        // b38 @0x10000250
        // b40 @0x10000270
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) != 0x0) {
          // b42 @0x10000290
          // b44 @0x100002b0
          t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
          if (t110 != 0x0) {
            // b45 @0x100002c0
            // b47 @0x100002e0
            t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            t112 = (*(uint64_t*)((uint64_t*)((t111 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t112;
            if (t112 != 0x0) {
              // b48 @0x100002f0
              // b50 @0x10000310
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t111 + 0xb8))));
              // b51 @0x10000320
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t110 + 0x10;
              // b52 @0x10000330
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (t110 + 0x10) & 0xfffffffffffffff0;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a7c70;
              // b53 @0x10000340
              t113 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              _cse39 = t110 + 0x10;
              _cse38 = _cse39 & 0xfffffffffffffff0;
              _cse37 = t113 | _cse38;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse37;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a7c70;
              t114 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t113, _cse39, 0xfffffffffffffff0, _cse37);
              if (t114 == 0x0) {
                // b54 @0x10000350
                _cse40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
                t115 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
                __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %777 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%775)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b55 @0x10000360
              t116 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t114)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t114;
              __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %785 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%783)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000300:
              // b49 @0x10000300
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a7f30;
              t6 = 0x13;
              t7 = 0xb0;
              t8 = t111;
              t9 = t112;
              t10 = 0x1e;
              t11 = 0x1f1;
              goto L_0x10000280;
            }
            goto L_0x10000300;
          }
          // b46 @0x100002d0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a7f30;
          t6 = 0x0; /* t6: never set up on this edge */
          t7 = 0x34;
          t8 = 0x0; /* t8: never set up on this edge */
          t9 = 0x1d;
          t10 = 0x0; /* t10: never set up on this edge */
          t11 = 0x292;
          goto L_0x10000280;
        }
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a7f30;
        t6 = 0x0; /* t6: never set up on this edge */
        t7 = 0x36;
        t8 = 0x0; /* t8: never set up on this edge */
        t9 = 0x1c;
        t10 = 0x0; /* t10: never set up on this edge */
        t11 = 0x292;
        goto L_0x10000280;
      }
      goto L_0x10000260;
    } else {
      // b15 @0x100000e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62098a40;
      t0 = 0x9;
      t1 = 0x18;
      t2 = t43;
      t3 = t44;
      t4 = 0x1a;
      t5 = 0x1ea;
      goto L_0x10000050;
    }
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t42 = (*(uint64_t*)((uint64_t*)(((t25 | t26) + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t42;
  if (t42 == 0x0) {
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62098a40;
    t0 = 0x1a;
    t1 = 0x10;
    t2 = t25 | t26;
    t3 = t42;
    t4 = 0x19;
    t5 = 0x1ea;
    goto L_0x10000050;
  }
  // b12 @0x100000b0
  goto L_0x100000a0;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62098a40;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x15;
  t2 = 0x292;
  t3 = 0x19;
  t4 = t25 | t26;
  t5 = t26;
L_0x10000050:
  // b6 @0x10000050
  _cse41 = __entry_x25 + 0xf0;
  t28 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25 | t26;
  _cse42 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  _cse44 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
  _cse46 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t28 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t28 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t28 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t28 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t28 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t28 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t28 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t28 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t28 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t28 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t28 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t28;
  t40 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
  _cse47 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %190 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%188)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000260:
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a7f30;
  t6 = 0x0; /* t6: never set up on this edge */
  t7 = 0x38;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x19;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x181aa8;
L_0x10000280:
  // b41 @0x10000280
  _cse48 = __entry_x25 + 0xf0;
  t96 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t95;
  _cse50 = __entry_x25 + 0xd8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t97;
  _cse52 = __entry_x25 + 0xe8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t98;
  _cse54 = __entry_x25 + 0xf8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t96 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t96 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t96 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t96 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t96 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t96 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t96 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t96 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t96 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t96 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t96 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t96 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t96;
  t108 = sub_16e25c(__entry_x27, t6, 0x0, t7, t8, t9, t10, t11);
  _cse55 = t99 + 0x10;
  t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %703 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%701)), const:i64(0x3)), const:i64(0x63000000))");
}
