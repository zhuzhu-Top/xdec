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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse49, _cse48, _cse50, _cse51, _cse52;
  uint64_t _cse53, _cse54, _cse55, _cse57, _cse56, _cse58, _cse59, _cse60, _cse61;
  uint8_t t55;
  uint16_t t56;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xb0;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t9))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x8)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x18)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x28)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x38)))) = t13;
  _cse1 = __entry_x25 + 0xc8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x48)))) = t14;
  _cse3 = __entry_x25 + 0xd8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x58)))) = t15;
  _cse5 = __entry_x25 + 0xe8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x68)))) = t16;
  _cse7 = __entry_x25 + 0xf8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x78)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t9;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xd0;
  t23 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse9))) + t22))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t23;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  // b3 @0x10000020
  if (t23 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22 | t24;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015190;
  // b8 @0x10000070
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse10 = t22 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse10;
  t26 = sub_16e220(__entry_x27, 0x0, _cse10, t22, _cse10, 0x1a, t24, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015190;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fe40;
  // b10 @0x10000090
  _cse11 = __entry_x25 + 0x70;
  t41 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t41 - 0xb0;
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
  _cse12 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
  _cse14 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
  _cse16 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
  _cse18 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse19))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse18))) = 0x62015190;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b11 @0x100000a0
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t55 = (*(uint8_t*)((uint8_t*)((t54 + 0x1e))));
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t55) & 0xf;
  // b13 @0x100000c0
  if ((int32_t)((uint32_t)(((uint64_t)(t55) & 0xf))) <= 0x4) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
    // b18 @0x10000110
    if (0x4 <= (uint32_t)(((uint64_t)(t55) & 0xf))) {
      // b20 @0x10000130
      // b24 @0x10000170
      if ((uint32_t)(((uint64_t)(t55) & 0xf)) != 0x4) {
        // b28 @0x100001b0
        // b33 @0x10000200
        t0 = 0x4;
        t1 = 0x15;
        goto L_0x10000250;
      }
      // b29 @0x100001c0
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x5;
      goto L_0x10000180;
    }
    // b21 @0x10000140
L_0x10000180:
    // b25 @0x10000180
    t56 = (*(uint16_t*)((uint16_t*)((t54 + 0x18))));
    // b30 @0x100001d0
    _cse20 = (uint64_t)(t56) << 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse20;
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse20 | t57;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ffd0;
    // b35 @0x10000220
    t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse21 = t58 | t59;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
    t60 = sub_16e220(__entry_x27, 0x0, _cse21, t58, _cse21, t57, 0x19, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ffd0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f650;
    // b39 @0x10000260
    _cse22 = __entry_x25 + 0x70;
    t61 = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t61 - 0xc0;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t61 + 0x8)))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t61 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t61 + 0x18)))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t61 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t61 + 0x28)))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t61 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t61 + 0x38)))) = t65;
    _cse23 = __entry_x25 + 0xc8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t61 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t61 + 0x48)))) = t66;
    _cse25 = __entry_x25 + 0xd8;
    t67 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t61 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t61 + 0x58)))) = t67;
    _cse27 = __entry_x25 + 0xe8;
    t68 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t61 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((t61 + 0x68)))) = t68;
    _cse29 = __entry_x25 + 0xf8;
    t69 = (*(uint64_t*)((uint64_t*)(_cse29)));
    _cse30 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t61 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((t61 + 0x78)))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t72;
    (*(uint64_t*)((uint64_t*)(_cse30))) = t61;
    (*(uint64_t*)((uint64_t*)(_cse29))) = 0x6201ffd0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t73 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b43 @0x100002a0
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t75 > 0x7f) {
      // b47 @0x100002e0
      // b50 @0x10000310
      // b54 @0x10000350
      t78 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t78 | t75;
      // b57 @0x10000380
      _cse31 = (uint64_t)(((uint32_t)(t75) >> 0x7)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse31;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse31 | (t75 >> 0x20);
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
      // b65 @0x10000400
      t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      // b70 @0x10000450
      if ((uint32_t)((((uint64_t)(((uint32_t)(t75) >> 0x7)) & 0xffffffff) | (t75 >> 0x20))) != 0x0) {
        // b74 @0x10000490
        // b80 @0x100004f0
        goto L_0x10000540;
      }
      // b75 @0x100004a0
L_0x10000500:
      // b81 @0x10000500
      _cse32 = __entry_x25 + 0xe8;
      t99 = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t99 & 0x7f;
      // b86 @0x10000550
      if ((uint32_t)((t75 >> 0x20)) != 0x0) {
        // b91 @0x100005a0
        // b97 @0x10000600
        // b102 @0x10000650
        // b108 @0x100006b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t75 >> 0x23;
        // b111 @0x100006e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t99 & 0x7f) | ((uint64_t)(((uint32_t)((t75 >> 0x20)) << 0x4)) & 0x70);
        // b115 @0x10000720
        if ((uint32_t)((t75 >> 0x23)) != 0x0) {
          // b119 @0x10000760
          // b123 @0x100007a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t78 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
          goto L_0x100007e0;
        }
        // b120 @0x10000770
        goto L_0x10000610;
      }
      // b92 @0x100005b0
L_0x10000610:
      // b98 @0x10000610
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t78;
      // b103 @0x10000660
      t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121 + 0x1;
      // b109 @0x100006c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t78;
      goto L_0x100006f0;
    }
    // b46 @0x100002d0
    // b49 @0x10000300
    (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xb)))) = (uint8_t)(t75);
    // b53 @0x10000340
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t77 = (*(uint64_t*)((uint64_t*)((t76 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t77;
    // b56 @0x10000370
    if (t77 != 0x0) {
      // b59 @0x100003a0
      // b63 @0x100003e0
      t81 = (*(uint64_t*)((uint64_t*)((t76 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81;
      if (t81 == 0xffffffffffffffff) {
        // b68 @0x10000430
        t2 = t76;
        t3 = 0x1f1;
L_0x10000470:
        // b72 @0x10000470
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f730;
        // b78 @0x100004d0
        t98 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3b3, 0x18, t2, 0x20, 0x18, t3);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t98;
        // b83 @0x10000520
        goto L_0x10000570;
      }
      // b67 @0x10000420
      // b71 @0x10000460
      t97 = (*(uint64_t*)((uint64_t*)((t76 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t97;
      if (t97 > t81) {
        // b77 @0x100004c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fbe0;
        // b82 @0x10000510
        t100 = sub_16e2dc(__entry_x26, __entry_x27, 0x4450d, t76 | 0x10, 0x18, 0x19, 0x18, 0x1f1);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t100;
        // b87 @0x10000560
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xb;
        // b93 @0x100005c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
        t118 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t118 | t119;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t118 | 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fc40;
        // b99 @0x10000620
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fc40;
        _cse33 = __entry_x25 + 0xd0;
        t120 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse33))) + t118, (*(uint64_t*)((uint64_t*)(_cse33))), 0x0, t118, t118, t119);
        if (t120 == 0x0) {
          // b104 @0x10000670
          _cse34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t122 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
          __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1042 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1040)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b105 @0x10000680
        t123 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t120)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t120;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1050 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1048)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004b0:
        // b76 @0x100004b0
        t2 = 0x18;
        t3 = 0x1ea;
        goto L_0x10000470;
      }
      goto L_0x100004b0;
    }
    // b60 @0x100003b0
    // b64 @0x100003f0
    t82 = (*(uint64_t*)((uint64_t*)((t76 + 0x18))));
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t82 + 0x1;
    // b73 @0x10000480
L_0x100004e0:
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
    t4 = 0x1;
    t5 = 0x18eaa8;
    goto L_0x10000530;
  }
  // b15 @0x100000e0
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(t55) & 0xf) - 0x6;
  // b19 @0x10000120
  if (0x4 <= (uint32_t)((((uint64_t)(t55) & 0xf) - 0x6))) {
    // b22 @0x10000150
    // b26 @0x10000190
    if ((uint32_t)(((uint64_t)(t55) & 0xf)) != 0x5) {
      // b31 @0x100001e0
      // b36 @0x10000230
      if ((uint32_t)(((uint64_t)(t55) & 0xf)) != 0xb) {
        // b40 @0x10000270
        // b44 @0x100002b0
        t0 = 0xb;
        t1 = 0xb;
L_0x10000250:
        // b38 @0x10000250
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020040;
        // b42 @0x10000290
        t74 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3a0, 0x18, t0, 0x20, t1, 0x17e224);
        // b45 @0x100002c0
        goto L_0x100002f0;
      }
      // b41 @0x10000280
      goto L_0x100001a0;
    }
    // b32 @0x100001f0
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
    goto L_0x10000180;
  }
  // b23 @0x10000160
L_0x100001a0:
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x2;
  goto L_0x10000180;
L_0x10000040:
  // b5 @0x10000040
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015250;
  // b9 @0x10000080
  _cse35 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xc8;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t28;
  _cse38 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t29;
  _cse40 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  t39 = sub_16e25c(__entry_x27, 0x1, 0x249, 0x8, 0x0, 0x1a, 0x187594, 0x17b6c0);
  _cse41 = t30 + 0x10;
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %214 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%212)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000540:
    // b85 @0x10000540
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t78 | t102;
    // b90 @0x10000590
    t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b96 @0x100005f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t102 + 0x1;
    // b101 @0x10000640
    (*(uint8_t*)((uint8_t*)(((t83 - 0xa) + (t78 | t102))))) = (uint8_t)((t117 | 0x80));
    // b107 @0x100006a0
    t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t78 | t124;
    // b110 @0x100006d0
    if ((t78 | t102) <= 0x2) {
      // b113 @0x10000700
      // b118 @0x10000750
      _cse42 = (uint64_t)(((uint32_t)(t124) >> 0x7)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse42;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse42 | (t75 >> 0x20);
      // b122 @0x10000790
      if ((uint32_t)((((uint64_t)(((uint32_t)(t124) >> 0x7)) & 0xffffffff) | (t75 >> 0x20))) == 0x0) {
        // b125 @0x100007c0
        goto L_0x10000500;
      } else {
        // b126 @0x100007d0
        continue;
      }
    } else {
      // b114 @0x10000710
      goto L_0x10000500;
    }
  }
  while (true) {
L_0x100007e0:
    // b127 @0x100007e0
    t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b130 @0x10000810
    t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t126 + 0x1;
    // b133 @0x10000840
    _cse43 = __entry_x25 + 0xc8;
    t130 = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t130 & 0x7f;
    (*(uint64_t*)((uint64_t*)(_cse43))) = (uint64_t)(((uint32_t)(t130) >> 0x7)) & 0xffffffff;
    // b136 @0x10000870
    (*(uint8_t*)((uint8_t*)(((t83 - 0xa) + t126)))) = (uint8_t)((t125 | 0x80));
    // b139 @0x100008a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t78 | (t126 + 0x1);
    if ((uint32_t)(((uint64_t)(((uint32_t)(t130) >> 0x7)) & 0xffffffff)) == 0x0) {
      // b141 @0x100008c0
      goto L_0x10000610;
    } else {
      // b142 @0x100008d0
      continue;
    }
  }
L_0x100006f0:
  // b112 @0x100006f0
  if (t121 > (t121 + 0x1)) {
    // b117 @0x10000740
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
  }
  // b116 @0x10000730
  // b121 @0x10000780
  (*(uint8_t*)((uint8_t*)(((t83 - 0xa) + t121)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))));
  // b124 @0x100007b0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) != 0x0) {
    // b129 @0x10000800
L_0x10000830:
    // b132 @0x10000830
    t129 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t129;
    // b135 @0x10000860
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t129 + (t121 + 0x1);
    goto L_0x100004e0;
  }
  // b128 @0x100007f0
  // b131 @0x10000820
  t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t128 = (*(uint64_t*)((uint64_t*)((t127 + t78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t128;
  // b134 @0x10000850
  if (t128 == 0x0) {
    // b138 @0x10000890
    goto L_0x10000830;
  }
  // b137 @0x10000880
  // b140 @0x100008b0
  t131 = (*(uint64_t*)((uint64_t*)((t127 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t131;
  // b143 @0x100008e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t131 + (t121 + 0x1);
  // b144 @0x100008f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t78;
  // b145 @0x10000900
  if (t131 > (t131 + (t121 + 0x1))) {
    // b147 @0x10000920
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
  }
  // b146 @0x10000910
  // b148 @0x10000930
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) != 0x0) {
    // b150 @0x10000950
    t6 = 0x2;
    t7 = t78;
    t8 = 0x187;
L_0x10000970:
    // b152 @0x10000970
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fb70;
    // b155 @0x100009a0
    t133 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3b3, 0x18, t6, 0x20, t7, t8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t133;
    // b157 @0x100009c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
    goto L_0x100009e0;
  }
  // b149 @0x10000940
  // b151 @0x10000960
  t132 = (*(uint64_t*)((uint64_t*)((t127 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t132;
  if (t132 < (t131 + (t121 + 0x1))) {
    goto L_0x10000980;
  }
  // b154 @0x10000990
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fd20;
  // b156 @0x100009b0
  t134 = sub_16e2dc(__entry_x26, __entry_x27, 0x4450d, 0x1c, 0x1d, 0x17a1f4, t132, t127);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t134;
  // b158 @0x100009d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xa;
  // b160 @0x100009f0
  t136 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t136 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b163 @0x10000a20
  t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t136 | t137;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fd70;
  // b165 @0x10000a40
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fd70;
  _cse44 = __entry_x25 + 0xd0;
  t138 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse44))) + t136, (*(uint64_t*)((uint64_t*)(_cse44))), 0x0, t136, t137);
  if (t138 == 0x0) {
    // b167 @0x10000a60
    _cse45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t139 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1406 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1404)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b168 @0x10000a70
  t140 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t138)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t138;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1414 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1412)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000980:
  // b153 @0x10000980
  t6 = 0x1d;
  t7 = t132;
  t8 = t127;
  goto L_0x10000970;
L_0x100009e0:
  // b159 @0x100009e0
  t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t135 == 0x0) {
    // b162 @0x10000a10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t133;
  }
  // b161 @0x10000a00
  // b164 @0x10000a30
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b166 @0x10000a50
  t4 = t135;
  t5 = 0x18;
L_0x10000530:
  // b84 @0x10000530
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fe30;
  // b89 @0x10000580
  _cse46 = __entry_x25 + 0xf0;
  t103 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xc8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse49 = (uint32_t)(t101);
  _cse48 = _cse49 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t104;
  _cse50 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t101;
  _cse51 = __entry_x25 + 0xe8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t105;
  _cse53 = __entry_x25 + 0xf8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse53)));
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
  (*(uint64_t*)((uint64_t*)(_cse47))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t103 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t103 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t103 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t103 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t103 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t103 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t103;
  t115 = sub_16e25c(__entry_x27, _cse48, 0x249, 0x1b, 0x0, t4, 0x187594, t5);
  _cse54 = t106 + 0x10;
  t116 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %925 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%923)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000570:
  // b88 @0x10000570
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98;
  }
  // b94 @0x100005d0
  // b100 @0x10000630
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b106 @0x10000690
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t4 = 0x264;
  t5 = 0x69;
  goto L_0x10000530;
L_0x100002f0:
  // b48 @0x100002f0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b52 @0x10000330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t74;
  }
  // b51 @0x10000320
  // b55 @0x10000360
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = t79;
  // b58 @0x10000390
  t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b62 @0x100003d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020000;
  // b66 @0x10000410
  _cse55 = __entry_x25 + 0xf0;
  t84 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse57 = (uint32_t)(t80);
  _cse56 = _cse57 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
  _cse58 = __entry_x25 + 0xe8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t85;
  _cse60 = __entry_x25 + 0xf8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t84 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t84 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t84 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t84 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t84 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t84 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t84 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t84 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t84 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t84 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t94;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t84;
  t95 = sub_16e25c(__entry_x27, _cse56, 0x249, 0x8, 0x0, 0x264, 0x187594, 0xfffffffffffffff5);
  _cse61 = t86 + 0x10;
  t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %732 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%730)), const:i64(0x3)), const:i64(0x63000000))");
}
