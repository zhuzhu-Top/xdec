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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t42, t43, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse39, _cse38, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint32_t t41, t44;
  uint8_t t79;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0xd0;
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
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t24 | t25;
  // b2 @0x10000010
  if ((uint32_t)((t24 | t25)) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t26 == 0x0) {
    // b8 @0x10000070
L_0x10000090:
    // b10 @0x10000090
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint32_t*)((uint32_t*)((t42 - 0x4)))) = (uint32_t)(t43);
    // b12 @0x100000b0
    // b15 @0x100000e0
    (*(uint32_t*)((uint32_t*)((t42 - 0x18)))) = 0x7;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x3;
    // b17 @0x10000100
    (*(uint32_t*)((uint32_t*)((t42 - 0x14)))) = 0x3;
    (*(uint32_t*)((uint32_t*)((t42 - 0x10)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))));
    // b18 @0x10000110
    t44 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t43))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t44;
    // b19 @0x10000120
    (*(uint32_t*)((uint32_t*)((t42 - 0xc)))) = t44;
    (*(uint32_t*)((uint32_t*)((t42 - 0x8)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))));
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xe;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t42 - 0x18;
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t42 - 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047040;
    // b25 @0x10000180
    _cse9 = t43 | 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse9;
    t45 = sub_16e220(__entry_x27, 0x0, _cse9, t43, _cse9, 0x17ca50, t42, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047040;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087ea0;
    // b26 @0x10000190
    _cse10 = __entry_x25 + 0x70;
    t46 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t46 - 0xe0;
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
    _cse11 = __entry_x25 + 0xc8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse11)));
    _cse12 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t46 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)((t46 + 0x48)))) = t51;
    _cse13 = __entry_x25 + 0xd8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse13)));
    _cse14 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t46 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((t46 + 0x58)))) = t52;
    _cse15 = __entry_x25 + 0xe8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse15)));
    _cse16 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t46 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((t46 + 0x68)))) = t53;
    _cse17 = __entry_x25 + 0xf8;
    t54 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t46 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t46 + 0x78)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t57;
    (*(uint64_t*)((uint64_t*)(_cse18))) = t46;
    (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62047040;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t58 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b27 @0x100001a0
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint32_t*)((uint32_t*)((t59 - 0x4)))) = (uint32_t)(t60);
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t59 - 0x4;
    // b29 @0x100001c0
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60 | t61;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t60 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t60 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b30 @0x100001d0
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t60 | t62;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087f00;
    // b31 @0x100001e0
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    _cse19 = t60 | t63;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse19;
    t64 = sub_16e220(__entry_x27, 0x0, _cse19, t60, _cse19, t60 | t61, t62, 0x1c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087f00;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087960;
    // b32 @0x100001f0
    _cse20 = __entry_x25 + 0x70;
    t65 = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t65 - 0xf0;
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t65 + 0x8)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t65 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t65 + 0x18)))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t65 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t65 + 0x28)))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t65 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t65 + 0x38)))) = t69;
    _cse21 = __entry_x25 + 0xc8;
    t70 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t65 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t65 + 0x48)))) = t70;
    _cse23 = __entry_x25 + 0xd8;
    t71 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t65 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t65 + 0x58)))) = t71;
    _cse25 = __entry_x25 + 0xe8;
    t72 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t65 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t65 + 0x68)))) = t72;
    _cse27 = __entry_x25 + 0xf8;
    t73 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t65 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((t65 + 0x78)))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t74;
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t75;
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t76;
    (*(uint64_t*)((uint64_t*)(_cse28))) = t65;
    (*(uint64_t*)((uint64_t*)(_cse27))) = 0x62087f00;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t77 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff10, /*undef*/0x0, /*undef*/0x0, 0x186768);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087970;
    // b33 @0x10000200
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x31bd8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t78;
    // b34 @0x10000210
    t79 = (*(uint8_t*)((uint8_t*)((t78 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t79;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620879a0;
    // b35 @0x10000220
    t80 = sub_16e2dc(__entry_x26, __entry_x27, 0x31be0, (uint64_t)(t79), t78, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t80;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620879c0;
    // b36 @0x10000230
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x31be8, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t81;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620879e0;
    // b37 @0x10000240
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t82 = sub_16e2dc(__entry_x26, __entry_x27, 0x31bf0, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t82;
    // b38 @0x10000250
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) == 0x0) {
      // b39 @0x10000260
      // b41 @0x10000280
      t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((t83 - 0x8)))) = t84;
      (*(uint64_t*)((uint64_t*)((t83 - 0x10)))) = t84;
      (*(uint64_t*)((uint64_t*)((t83 - 0x18)))) = t84;
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((t83 - 0x28)))) = t84;
      (*(uint64_t*)((uint64_t*)((t83 - 0x30)))) = t84;
      (*(uint64_t*)((uint64_t*)((t83 - 0x38)))) = t84;
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((t83 - 0x40)))) = t84;
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t83 - 0x18;
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((t83 - 0x20)))) = t83 - 0x18;
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t83 - 0x40;
      // b59 @0x100003a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087ad0;
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087ad0;
      t90 = sub_161474(__entry_x28, __entry_x27, 0x40, 0x8, 0x206, 0x0, t83, 0x1e);
      if (t90 == 0x0) {
        // b67 @0x10000420
        _cse29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %838 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%836)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b68 @0x10000430
      t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t90)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t90;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %846 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%844)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b40 @0x10000270
    // b42 @0x10000290
    t85 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t86 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t85))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t86;
    // b44 @0x100002b0
    if (t86 != 0x0) {
      // b46 @0x100002d0
      // b49 @0x10000300
      t87 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t85))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t87;
      // b52 @0x10000330
      if (t87 != 0x0) {
        // b56 @0x10000370
        t6 = 0x5;
        t7 = 0x1f9;
        goto L_0x10000310;
      }
      // b55 @0x10000360
      // b60 @0x100003b0
      t89 = (*(uint64_t*)((uint64_t*)((t82 + t85))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89;
      // b64 @0x100003f0
      if (t89 == 0x0) {
        // b70 @0x10000450
        // b72 @0x10000470
        t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((t108 - 0x40)))) = t85;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087cf0;
        // b74 @0x10000490
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087cf0;
        t110 = sub_161474(__entry_x28, __entry_x27, 0x27, 0x11, 0x2, 0x1b, t108, 0x1e);
        if (t110 == 0x0) {
          // b76 @0x100004b0
          _cse30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %909 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%907)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b77 @0x100004c0
        t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t110)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t110;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %917 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%915)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000440:
        // b69 @0x10000440
        t6 = 0x2;
        t7 = 0x206;
        goto L_0x10000310;
      }
      goto L_0x10000440;
    }
    // b47 @0x100002e0
    t6 = 0x2;
    t7 = 0x0; /* t7: never set up on this edge */
L_0x10000310:
    // b50 @0x10000310
    goto L_0x10000340;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t41 = (*(uint32_t*)((uint32_t*)((t26 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t41;
  // b11 @0x100000a0
  if ((int32_t)(t41) > 0xa) {
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620471b0;
    t0 = 0x10;
    t1 = 0x18cf34;
    t2 = 0x1a;
    t3 = 0x187594;
    t4 = 0x179;
    t5 = 0x1fc;
    goto L_0x10000050;
  }
  // b13 @0x100000c0
  goto L_0x10000090;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620471b0;
  t0 = 0x249;
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x2c;
  t3 = 0x0;
  t4 = 0x187594;
  t5 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  _cse31 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse32 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t28;
  _cse34 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t29;
  _cse36 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse36)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, /*undef*/0x0, t5);
  _cse37 = t30 + 0x10;
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %180 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%178)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000340:
  // b53 @0x10000340
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  if (t88 != 0x0) {
    // b57 @0x10000380
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x2710;
    // b65 @0x10000400
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b71 @0x10000460
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b73 @0x10000480
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b75 @0x100004a0
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x26b0;
    // b79 @0x100004e0
    // b80 @0x100004f0
    (*(uint32_t*)((uint32_t*)((t88 + t85)))) = (uint32_t)((((((t107 * 0x64) + (t91 * 0x2710)) + t109) * 0x2710) + 0x26b0));
    // b81 @0x10000500
    _cse39 = ((t107 * 0x64) + (t91 * 0x2710)) + t109;
    _cse38 = _cse39 * 0x2710;
    t8 = _cse38 + 0x26b0;
    t9 = _cse38;
    t6 = 0x2710;
    t10 = 0x26b0;
    t7 = 0x0;
  } else {
    // b58 @0x10000390
    t8 = 0x1b;
    t9 = 0x26;
    t10 = 0x1d;
  }
  // b62 @0x100003d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087e90;
  // b66 @0x10000410
  _cse40 = __entry_x25 + 0xf0;
  t92 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xc8;
  t93 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t93;
  _cse42 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse43 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t88;
  _cse44 = __entry_x25 + 0xf8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t92 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t92 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t92 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t92 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t92 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t92 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t92 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t92 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t92 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t92 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t92 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t102;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t92;
  t103 = sub_16e25c(__entry_x27, t8, 0x0, t9, t6, t10, 0x0, t7);
  _cse45 = t94 + 0x10;
  t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %828 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%826)), const:i64(0x3)), const:i64(0x63000000))");
}
