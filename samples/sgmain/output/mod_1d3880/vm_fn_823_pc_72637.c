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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t59, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t77, t78, t80, t84, t86, t87, t88, t89, t90, t91;
  uint64_t t92, t93, t94, t95, t96, t97, t98, t103, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse22, _cse21, _cse20, _cse19, _cse18, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48;
  uint32_t t58, t60, t76, t79;
  uint8_t t81, t82, t83, t85, t99, t100, t101, t102;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6211bbe0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x683fc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t20;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint64_t*)((uint64_t*)((t20 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22;
  // b3 @0x10000020
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t23 - 0x8)))) = t21;
  // b4 @0x10000030
  if (t22 == 0x0) {
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  (*(uint32_t*)((uint32_t*)((t23 - 0xc)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))));
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23 - 0xc;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t23 - 0x8;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6211bcf0;
  // b14 @0x100000d0
  t39 = sub_16e220(__entry_x27, 0xfffffffffffffff8, t23 - 0x8, 0xa, 0x12, 0x170cd4, t23, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6211bcf0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200f940;
  // b16 @0x100000f0
  _cse9 = __entry_x25 + 0x70;
  t41 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t41 - 0x80;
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
  _cse10 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
  _cse12 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
  _cse14 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
  _cse16 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6211bcf0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b19 @0x10000120
  t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t56 | t57;
  // b20 @0x10000130
  t58 = (*(uint32_t*)((uint32_t*)((t57 + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t58;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xfffffffffffffffd;
  // b22 @0x10000150
  if (0x1 > (int32_t)(t58)) {
    goto L_0x10000170;
  }
  // b23 @0x10000160
  // b25 @0x10000180
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t60 = (*(uint32_t*)((uint32_t*)((t59 + t56))));
  // b27 @0x100001a0
  // b28 @0x100001b0
  // b29 @0x100001c0
  // b30 @0x100001d0
  // b31 @0x100001e0
  // b32 @0x100001f0
  // b33 @0x10000200
  // b34 @0x10000210
  // b35 @0x10000220
  // b36 @0x10000230
  t76 = (*(uint32_t*)((uint32_t*)(((t56 | t57) + t56))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t76;
  // b37 @0x10000240
  // b38 @0x10000250
  // b39 @0x10000260
  // b40 @0x10000270
  t77 = (*(uint64_t*)((uint64_t*)(((t56 | t57) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t77;
  // b41 @0x10000280
  // b42 @0x10000290
  _cse22 = (int64_t)((int32_t)(t60)) * 0x1001;
  _cse21 = ((((uint64_t)(((uint32_t)(_cse22) >> 0x16)) & 0xffffffff) ^ _cse22) & 0xffffffff) * 0x11;
  _cse20 = ((((uint64_t)(((uint32_t)(_cse21) >> 0x9)) & 0xffffffff) ^ _cse21) & 0xffffffff) * 0x401;
  _cse19 = ((((uint64_t)(((uint32_t)(_cse20) >> 0x2)) & 0xffffffff) ^ _cse20) & 0xffffffff) * 0x81;
  _cse18 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse19) >> 0xc)) & 0xffffffff) ^ _cse19) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse18 - ((uint64_t)(((uint32_t)(_cse18) / t76)) * (uint64_t)(t76));
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8;
  goto L_0x100002b0;
L_0x10000170:
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200fdc0;
  t0 = t58;
  t1 = 0x249;
  t2 = 0x1c;
  t3 = 0x206;
  t4 = 0x1;
  t5 = 0xe0;
  t6 = 0x1c;
L_0x10000190:
  // b26 @0x10000190
  _cse23 = __entry_x25 + 0xf0;
  t61 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xc8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t62;
  _cse26 = __entry_x25 + 0xd8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t63;
  _cse28 = __entry_x25 + 0xe8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t64;
  _cse30 = __entry_x25 + 0xf8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t61 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t61 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t61 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t61 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t61 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t61 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t61 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t61 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t61 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t61 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t61 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t61 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t61;
  t74 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse31 = t65 + 0x10;
  t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %445 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%443)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100002b0:
    // b44 @0x100002b0
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)((uint32_t)(t78))) * 0x18;
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t77 + ((int64_t)((int32_t)((uint32_t)(t78))) * 0x18);
    // b47 @0x100002e0
    t79 = (*(uint32_t*)((uint32_t*)(((t77 + ((int64_t)((int32_t)((uint32_t)(t78))) * 0x18)) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t79;
    // b48 @0x100002f0
    if (t79 == 0x1) {
      // b49 @0x10000300
      // b51 @0x10000320
      t80 = (*(uint64_t*)((uint64_t*)((t77 + ((int64_t)((int32_t)((uint32_t)(t78))) * 0x18)))));
      // b53 @0x10000340
      t81 = (*(uint8_t*)((uint8_t*)((t80 + 0x1))));
      // b55 @0x10000360
      t82 = (*(uint8_t*)((uint8_t*)((t80 + t56))));
      // b57 @0x10000380
      t83 = (*(uint8_t*)((uint8_t*)((t80 + 0x3))));
      // b59 @0x100003a0
      t85 = (*(uint8_t*)((uint8_t*)((t80 + 0x2))));
      // b61 @0x100003c0
      // b63 @0x100003e0
      // b66 @0x10000410
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t83) << 0x8)) & 0xffffffff) | (uint64_t)(t85))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff) | (uint64_t)(t82));
      // b70 @0x10000450
      t99 = (*(uint8_t*)((uint8_t*)((t59 + 0x1))));
      // b71 @0x10000460
      t100 = (*(uint8_t*)((uint8_t*)((t59 + t56))));
      // b72 @0x10000470
      t101 = (*(uint8_t*)((uint8_t*)((t59 + 0x3))));
      // b73 @0x10000480
      t102 = (*(uint8_t*)((uint8_t*)((t59 + 0x2))));
      // b74 @0x10000490
      // b75 @0x100004a0
      // b76 @0x100004b0
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t101) << 0x8)) & 0xffffffff) | (uint64_t)(t102))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t99) << 0x8)) & 0xffffffff) | (uint64_t)(t100));
      // b78 @0x100004d0
      if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t83) << 0x8)) & 0xffffffff) | (uint64_t)(t85))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff) | (uint64_t)(t82)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t101) << 0x8)) & 0xffffffff) | (uint64_t)(t102))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t99) << 0x8)) & 0xffffffff) | (uint64_t)(t100))))) {
        // b79 @0x100004e0
        // b81 @0x10000500
        t103 = (*(uint64_t*)((uint64_t*)(((t77 + ((int64_t)((int32_t)((uint32_t)(t78))) * 0x18)) + 0x10))));
        // b82 @0x10000510
        (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t56)))) = t103;
        // b83 @0x10000520
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t56;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200fdc0;
        t0 = t77 + ((int64_t)((int32_t)((uint32_t)(t78))) * 0x18);
        t1 = 0x18;
        t2 = 0x249;
        t3 = t56;
        t4 = 0x0;
        t5 = t103;
        t6 = 0x0;
        goto L_0x10000190;
      } else {
        // b80 @0x100004f0
        goto L_0x10000330;
      }
    } else {
      // b50 @0x10000310
L_0x10000330:
      // b52 @0x10000330
      // b54 @0x10000350
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(((int32_t)((uint32_t)((t78 + 0x1))) / (int32_t)(t76))) * (uint64_t)(t76);
      // b58 @0x10000390
      _cse32 = __entry_x25 + 0xe8;
      t84 = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t84 - 0x1;
      // b60 @0x100003b0
      _cse33 = t78 + 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse33 - ((uint64_t)(((int32_t)((uint32_t)(_cse33)) / (int32_t)(t76))) * (uint64_t)(t76));
      // b62 @0x100003d0
      if ((uint32_t)((t84 - 0x1)) == 0x0) {
        // b64 @0x100003f0
        // b67 @0x10000420
        t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((t86 + t56)))) = t56;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200fbb0;
        // b69 @0x10000440
        _cse34 = __entry_x25 + 0xf0;
        t87 = (*(uint64_t*)((uint64_t*)(_cse34)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xfffffffffffffffd;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t59;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t86;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t77;
        _cse35 = t76;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse35;
        _cse36 = t84 - 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = _cse36;
        _cse37 = __entry_x25 + 0xf8;
        t88 = (*(uint64_t*)((uint64_t*)(_cse37)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t88;
        t89 = (*(uint64_t*)((uint64_t*)((t87 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t87)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t89;
        t90 = (*(uint64_t*)((uint64_t*)((t87 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t90;
        t91 = (*(uint64_t*)((uint64_t*)((t87 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t91;
        t92 = (*(uint64_t*)((uint64_t*)((t87 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t92;
        t93 = (*(uint64_t*)((uint64_t*)((t87 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93;
        t94 = (*(uint64_t*)((uint64_t*)((t87 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x50))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t94;
        t95 = (*(uint64_t*)((uint64_t*)((t87 + 0x68))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x60))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t95;
        t96 = (*(uint64_t*)((uint64_t*)((t87 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t87 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse37))) = t96;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t87;
        t97 = sub_16e25c(__entry_x27, 0x0, (uint64_t)(((int32_t)((uint32_t)((t78 + 0x1))) / (int32_t)(t76))) * _cse35, _cse36, 0x0, 0x3, t56, 0x0);
        _cse38 = t88 + 0x10;
        t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %911 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%909)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b65 @0x10000400
      continue;
    }
  }
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6211bc40;
  // b7 @0x10000060
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x5bcc3, 0x2a0, /*undef*/0x0, 0x17a1f4, t23, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t24;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6211bc60;
  // b9 @0x10000080
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6211bc60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  // b11 @0x100000a0
  _cse39 = __entry_x25 + 0x70;
  t26 = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t26 - 0xb0;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x18)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x28)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x38)))) = t30;
  _cse40 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x48)))) = t31;
  _cse42 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x58)))) = t32;
  _cse44 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x68)))) = t33;
  _cse46 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t37;
  (*(uint64_t*)((uint64_t*)(_cse47))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse46))) = 0x6211bc60;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t40 == 0x0) {
    // b17 @0x10000100
    _cse48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %318 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%316)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b18 @0x10000110
  t55 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t40)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t40;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %326 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%324)), const:i64(0x3)), const:i64(0x63000000))");
}
