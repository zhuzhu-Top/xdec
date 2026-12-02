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
  uint64_t t36, t37, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t62, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t80, t81, t83, t87, t89, t90, t91, t92;
  uint64_t t93, t94, t95, t96, t97, t98, t99, t100, t101, t106, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse22, _cse21, _cse20, _cse19, _cse18, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48;
  uint32_t t38, t61, t63, t79, t82;
  uint8_t t84, t85, t86, t88, t102, t103, t104, t105;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xc0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6211a400;
  // b4 @0x10000030
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x5bcc3, /*undef*/0x0, /*undef*/0x0, 0x17a1f4, /*undef*/0x0, 0x18d4a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6211a420;
  // b6 @0x10000050
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6211a420;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  goto L_0x10000070;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6211a480;
  // b5 @0x10000040
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e2dc(__entry_x26, __entry_x27, 0x683fc, /*undef*/0x0, 0xa, /*undef*/0x0, /*undef*/0x0, 0x18d4a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21;
  // b7 @0x10000060
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t24 = (*(uint64_t*)((uint64_t*)((t21 + t23))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
  // b9 @0x10000080
  t38 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t23))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t38;
  // b11 @0x100000a0
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t39 - 0x8)))) = t23;
  // b13 @0x100000c0
  if (t24 != 0x0) {
    // b17 @0x10000100
    // b19 @0x10000120
    (*(uint32_t*)((uint32_t*)((t39 - 0xc)))) = t38;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39 - 0xc;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t39 - 0x8;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6211a590;
    // b23 @0x10000160
    t45 = sub_16e220(__entry_x27, 0xfffffffffffffff8, t39 - 0x8, 0xa, 0x12, 0x170cd4, t39, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6211a590;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200f940;
    // b24 @0x10000170
    _cse9 = __entry_x25 + 0x70;
    t46 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t46 - 0x80;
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
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6211a590;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t58 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b25 @0x10000180
    t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | t60;
    // b26 @0x10000190
    t61 = (*(uint32_t*)((uint32_t*)((t60 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t61;
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xfffffffffffffffd;
    // b28 @0x100001b0
    if (0x1 > (int32_t)(t61)) {
      goto L_0x100001d0;
    }
    // b29 @0x100001c0
    // b31 @0x100001e0
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t63 = (*(uint32_t*)((uint32_t*)((t62 + t59))));
    // b33 @0x10000200
    // b34 @0x10000210
    // b35 @0x10000220
    // b36 @0x10000230
    // b37 @0x10000240
    // b38 @0x10000250
    // b39 @0x10000260
    // b40 @0x10000270
    // b41 @0x10000280
    // b42 @0x10000290
    t79 = (*(uint32_t*)((uint32_t*)(((t59 | t60) + t59))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t79;
    // b43 @0x100002a0
    // b44 @0x100002b0
    // b45 @0x100002c0
    // b46 @0x100002d0
    t80 = (*(uint64_t*)((uint64_t*)(((t59 | t60) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80;
    // b47 @0x100002e0
    // b48 @0x100002f0
    _cse22 = (int64_t)((int32_t)(t63)) * 0x1001;
    _cse21 = ((((uint64_t)(((uint32_t)(_cse22) >> 0x16)) & 0xffffffff) ^ _cse22) & 0xffffffff) * 0x11;
    _cse20 = ((((uint64_t)(((uint32_t)(_cse21) >> 0x9)) & 0xffffffff) ^ _cse21) & 0xffffffff) * 0x401;
    _cse19 = ((((uint64_t)(((uint32_t)(_cse20) >> 0x2)) & 0xffffffff) ^ _cse20) & 0xffffffff) * 0x81;
    _cse18 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse19) >> 0xc)) & 0xffffffff) ^ _cse19) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse18 - ((uint64_t)(((uint32_t)(_cse18) / t79)) * (uint64_t)(t79));
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8;
    goto L_0x10000310;
  }
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6211a4f0;
  // b18 @0x10000110
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x5bcc3, 0x2a0, /*undef*/0x0, 0x17a1f4, t39, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6211a510;
  // b20 @0x10000130
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6211a510;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
L_0x10000070:
  // b8 @0x10000070
  _cse23 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t25 - 0xb0;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x18)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x28)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x38)))) = t29;
  _cse24 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x48)))) = t30;
  _cse26 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x58)))) = t31;
  _cse28 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x68)))) = t32;
  _cse30 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse31))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t40 == 0x0) {
    // b14 @0x100000d0
    _cse32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %228 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%226)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b15 @0x100000e0
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t40)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t40;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %236 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%234)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001d0:
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200fdc0;
  t0 = t61;
  t1 = 0x249;
  t2 = 0x1c;
  t3 = 0x206;
  t4 = 0x1;
  t5 = 0xe0;
  t6 = 0x1c;
L_0x100001f0:
  // b32 @0x100001f0
  _cse33 = __entry_x25 + 0xf0;
  t64 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xc8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65;
  _cse36 = __entry_x25 + 0xd8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t66;
  _cse38 = __entry_x25 + 0xe8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t67;
  _cse40 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse40)));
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
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t64 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t64 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t64 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t64 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t64 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t64 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t64 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t64;
  t77 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse41 = t68 + 0x10;
  t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %472 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%470)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000310:
    // b50 @0x10000310
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)((uint32_t)(t81))) * 0x18;
    // b52 @0x10000330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t80 + ((int64_t)((int32_t)((uint32_t)(t81))) * 0x18);
    // b53 @0x10000340
    t82 = (*(uint32_t*)((uint32_t*)(((t80 + ((int64_t)((int32_t)((uint32_t)(t81))) * 0x18)) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t82;
    // b54 @0x10000350
    if (t82 == 0x1) {
      // b55 @0x10000360
      // b57 @0x10000380
      t83 = (*(uint64_t*)((uint64_t*)((t80 + ((int64_t)((int32_t)((uint32_t)(t81))) * 0x18)))));
      // b59 @0x100003a0
      t84 = (*(uint8_t*)((uint8_t*)((t83 + 0x1))));
      // b61 @0x100003c0
      t85 = (*(uint8_t*)((uint8_t*)((t83 + t59))));
      // b63 @0x100003e0
      t86 = (*(uint8_t*)((uint8_t*)((t83 + 0x3))));
      // b65 @0x10000400
      t88 = (*(uint8_t*)((uint8_t*)((t83 + 0x2))));
      // b67 @0x10000420
      // b69 @0x10000440
      // b72 @0x10000470
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t86) << 0x8)) & 0xffffffff) | (uint64_t)(t88))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t84) << 0x8)) & 0xffffffff) | (uint64_t)(t85));
      // b76 @0x100004b0
      t102 = (*(uint8_t*)((uint8_t*)((t62 + 0x1))));
      // b77 @0x100004c0
      t103 = (*(uint8_t*)((uint8_t*)((t62 + t59))));
      // b78 @0x100004d0
      t104 = (*(uint8_t*)((uint8_t*)((t62 + 0x3))));
      // b79 @0x100004e0
      t105 = (*(uint8_t*)((uint8_t*)((t62 + 0x2))));
      // b80 @0x100004f0
      // b81 @0x10000500
      // b82 @0x10000510
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t104) << 0x8)) & 0xffffffff) | (uint64_t)(t105))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t102) << 0x8)) & 0xffffffff) | (uint64_t)(t103));
      // b84 @0x10000530
      if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t86) << 0x8)) & 0xffffffff) | (uint64_t)(t88))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t84) << 0x8)) & 0xffffffff) | (uint64_t)(t85)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t104) << 0x8)) & 0xffffffff) | (uint64_t)(t105))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t102) << 0x8)) & 0xffffffff) | (uint64_t)(t103))))) {
        // b85 @0x10000540
        // b87 @0x10000560
        t106 = (*(uint64_t*)((uint64_t*)(((t80 + ((int64_t)((int32_t)((uint32_t)(t81))) * 0x18)) + 0x10))));
        // b88 @0x10000570
        (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t59)))) = t106;
        // b89 @0x10000580
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t59;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200fdc0;
        t0 = t80 + ((int64_t)((int32_t)((uint32_t)(t81))) * 0x18);
        t1 = 0x18;
        t2 = 0x249;
        t3 = t59;
        t4 = 0x0;
        t5 = t106;
        t6 = 0x0;
        goto L_0x100001f0;
      } else {
        // b86 @0x10000550
        goto L_0x10000390;
      }
    } else {
      // b56 @0x10000370
L_0x10000390:
      // b58 @0x10000390
      // b60 @0x100003b0
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(((int32_t)((uint32_t)((t81 + 0x1))) / (int32_t)(t79))) * (uint64_t)(t79);
      // b64 @0x100003f0
      _cse42 = __entry_x25 + 0xe8;
      t87 = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)(_cse42))) = t87 - 0x1;
      // b66 @0x10000410
      _cse43 = t81 + 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse43 - ((uint64_t)(((int32_t)((uint32_t)(_cse43)) / (int32_t)(t79))) * (uint64_t)(t79));
      // b68 @0x10000430
      if ((uint32_t)((t87 - 0x1)) == 0x0) {
        // b70 @0x10000450
        // b73 @0x10000480
        t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((t89 + t59)))) = t59;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200fbb0;
        // b75 @0x100004a0
        _cse44 = __entry_x25 + 0xf0;
        t90 = (*(uint64_t*)((uint64_t*)(_cse44)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xfffffffffffffffd;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t62;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t89;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t80;
        _cse45 = t79;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse45;
        _cse46 = t87 - 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = _cse46;
        _cse47 = __entry_x25 + 0xf8;
        t91 = (*(uint64_t*)((uint64_t*)(_cse47)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t91;
        t92 = (*(uint64_t*)((uint64_t*)((t90 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t90)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t92;
        t93 = (*(uint64_t*)((uint64_t*)((t90 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t90 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t93;
        t94 = (*(uint64_t*)((uint64_t*)((t90 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t90 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t94;
        t95 = (*(uint64_t*)((uint64_t*)((t90 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t90 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t95;
        t96 = (*(uint64_t*)((uint64_t*)((t90 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t90 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96;
        t97 = (*(uint64_t*)((uint64_t*)((t90 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t90 + 0x50))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t97;
        t98 = (*(uint64_t*)((uint64_t*)((t90 + 0x68))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t90 + 0x60))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t98;
        t99 = (*(uint64_t*)((uint64_t*)((t90 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t90 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse47))) = t99;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t90;
        t100 = sub_16e25c(__entry_x27, 0x0, (uint64_t)(((int32_t)((uint32_t)((t81 + 0x1))) / (int32_t)(t79))) * _cse45, _cse46, 0x0, 0x3, t59, 0x0);
        _cse48 = t91 + 0x10;
        t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %938 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%936)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b71 @0x10000460
      continue;
    }
  }
}
