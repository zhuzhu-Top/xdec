#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t77, t78, t79;
  uint64_t t81, t82, t83, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse32, _cse31;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37;
  uint16_t t52, t53, t54, t80;
  uint32_t t72, t73, t74, t75, t76;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0x120;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x8)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x18)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x28)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x38)))) = t6;
  _cse1 = __entry_x25 + 0xc8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x48)))) = t7;
  _cse3 = __entry_x25 + 0xd8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x58)))) = t8;
  _cse5 = __entry_x25 + 0xe8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x68)))) = t9;
  _cse7 = __entry_x25 + 0xf8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x78)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t2;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffee0);
  // b1 @0x10000000
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t15 - 0x48)))) = t16;
  (*(uint64_t*)((uint64_t*)((t15 - 0x50)))) = t16;
  (*(uint64_t*)((uint64_t*)((t15 - 0x58)))) = t16;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((t15 - 0x60)))) = t16;
  (*(uint64_t*)((uint64_t*)((t15 - 0x68)))) = t16;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t15 - 0x40;
  // b4 @0x10000030
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t16 | t17;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f430;
  // b5 @0x10000040
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse9 = t16 | t18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse9;
  t19 = sub_16e220(__entry_x27, 0x0, _cse9, t16, _cse9, 0x179d00, t17, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201f430;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014ca0;
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0x70;
  t20 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t20 - 0xb0;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x8)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x18)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x28)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x38)))) = t24;
  _cse11 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x48)))) = t25;
  _cse13 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x58)))) = t26;
  _cse15 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x68)))) = t27;
  _cse17 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6201f430;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b7 @0x10000060
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t34 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x38)))) = t34;
  (*(uint64_t*)((uint64_t*)((t33 + 0x30)))) = t34;
  (*(uint64_t*)((uint64_t*)((t33 + 0x28)))) = t34;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((t33 + 0x20)))) = t34;
  (*(uint64_t*)((uint64_t*)((t33 + 0x18)))) = t34;
  (*(uint64_t*)((uint64_t*)((t33 + 0x10)))) = t34;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((t33 + t34)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((t33 + 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d30;
  // b11 @0x100000a0
  _cse19 = t34 | t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
  t35 = sub_16e220(__entry_x27, 0x0, _cse19, t34, _cse19, 0x0, t33, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013500;
  // b12 @0x100000b0
  _cse20 = __entry_x25 + 0x70;
  t36 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t36 - 0x80;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x18)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x28)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x38)))) = t40;
  _cse21 = __entry_x25 + 0xc8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x48)))) = t41;
  _cse23 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x58)))) = t42;
  _cse25 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x68)))) = t43;
  _cse27 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t47;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x62014d30;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b13 @0x100000c0
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t51 = (*(uint64_t*)((uint64_t*)((t49 + t50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51;
  // b14 @0x100000d0
  t52 = (*(uint16_t*)((uint16_t*)((t49 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t52;
  // b15 @0x100000e0
  t53 = (*(uint16_t*)((uint16_t*)((t51 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t53;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t50;
  // b17 @0x10000100
  if ((uint32_t)(t52) >= (uint32_t)(t53)) {
    // b19 @0x10000120
    t0 = 0x0;
    t1 = 0x17b6c0;
    goto L_0x10000140;
  }
  // b18 @0x10000110
  // b20 @0x10000130
  t54 = (*(uint16_t*)((uint16_t*)((t49 + 0x12))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t54;
  // b22 @0x10000150
  t56 = (*(uint64_t*)((uint64_t*)((t51 + t50))));
  // b24 @0x10000170
  t72 = (*(uint32_t*)((uint32_t*)((t56 + (((uint64_t)(t54) & 0xffffffff) << 0x2)))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72;
  // b25 @0x10000180
  // b26 @0x10000190
  // b27 @0x100001a0
  (*(uint8_t*)((uint8_t*)((t49 + 0x1e)))) = (uint8_t)(((uint64_t)((t72 >> 0x8)) & 0xffffffff));
  // b28 @0x100001b0
  if ((uint32_t)(((uint64_t)(t72) & 0x3)) != 0x2) {
    // b29 @0x100001c0
    // b31 @0x100001e0
    if ((uint32_t)(((uint64_t)(t72) & 0x3)) != 0x1) {
      // b33 @0x10000200
      // b36 @0x10000230
      if ((uint32_t)(((uint64_t)(t72) & 0x3)) == 0x0) {
        // b39 @0x10000260
        // b43 @0x100002a0
        // b47 @0x100002e0
        (*(uint16_t*)((uint16_t*)((t49 + 0x1c)))) = 0x1;
        // b51 @0x10000320
        // b55 @0x10000360
        // b59 @0x100003a0
        (*(uint16_t*)((uint16_t*)((t49 + 0x18)))) = (uint16_t)(((uint64_t)((t72 >> 0x2)) & 0x3f));
        // b63 @0x100003e0
        // b67 @0x10000420
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t72 >> 0x18)) & 0xf;
        // b71 @0x10000460
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t72 >> 0x10)) & 0xff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t72 >> 0x1c)) & 0xffffffff;
        // b75 @0x100004a0
      } else {
        // b40 @0x10000270
        // b44 @0x100002b0
        // b48 @0x100002f0
        t75 = (*(uint32_t*)((uint32_t*)((t56 + (((uint64_t)((uint32_t)(((uint64_t)(t54) + 0x1))) & 0xffffffff) << 0x2)))));
        // b52 @0x10000330
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t56 + (((uint64_t)((uint32_t)(((uint64_t)(t54) + 0x2))) & 0xffffffff) << 0x2)))));
        // b60 @0x100003b0
        // b64 @0x100003f0
        // b68 @0x10000430
        t76 = (*(uint32_t*)((uint32_t*)((t56 + (((uint64_t)((uint32_t)(((uint64_t)(t54) + 0x4))) & 0xffffffff) << 0x2)))));
        // b72 @0x10000470
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t56 + (((uint64_t)((uint32_t)(((uint64_t)(t54) + 0x3))) & 0xffffffff) << 0x2)))));
        // b76 @0x100004b0
        (*(uint16_t*)((uint16_t*)((t49 + 0x1c)))) = (uint16_t)(t76);
        // b80 @0x100004f0
        // b84 @0x10000530
        // b88 @0x10000570
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
        // b92 @0x100005b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t75 >> 0x2)) & 0xffc0;
        // b96 @0x100005f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t75 >> 0x2)) & 0xffc0) | ((uint64_t)((t72 >> 0x2)) & 0x3f);
        // b100 @0x10000630
        (*(uint16_t*)((uint16_t*)((t49 + 0x18)))) = (uint16_t)((((uint64_t)((t75 >> 0x2)) & 0xffc0) | ((uint64_t)((t72 >> 0x2)) & 0x3f)));
        // b103 @0x10000660
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t75) & 0xff;
      }
    } else {
      // b34 @0x10000210
      // b37 @0x10000240
      // b41 @0x10000280
      t74 = (*(uint32_t*)((uint32_t*)((((((uint64_t)(t54) & 0xffffffff) << 0x2) + t56) + 0x4))));
      // b45 @0x100002c0
      // b49 @0x10000300
      // b53 @0x10000340
      (*(uint16_t*)((uint16_t*)((t49 + 0x1c)))) = (uint16_t)(((uint64_t)((t72 >> 0x10)) & 0xfff));
      // b57 @0x10000380
      // b61 @0x100003c0
      // b65 @0x10000400
      // b69 @0x10000440
      // b73 @0x10000480
      (*(uint16_t*)((uint16_t*)((t49 + 0x18)))) = (uint16_t)((((uint64_t)((t74 >> 0x16)) & 0x3c0) | ((uint64_t)((t72 >> 0x2)) & 0x3f)));
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t72 >> 0x1c)) & 0xffffffff;
      // b81 @0x10000500
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t74) & 0xffff;
      // b89 @0x10000580
      // b93 @0x100005c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t74 >> 0x10)) & 0xfff;
      // b97 @0x10000600
    }
  } else {
    // b30 @0x100001d0
    // b32 @0x100001f0
    // b35 @0x10000220
    t73 = (*(uint32_t*)((uint32_t*)((t56 + (((uint64_t)((uint32_t)(((uint64_t)(t54) + 0x1))) & 0xffffffff) << 0x2)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t73;
    // b38 @0x10000250
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t56 + (((uint64_t)((uint32_t)(((uint64_t)(t54) + 0x2))) & 0xffffffff) << 0x2)))));
    // b46 @0x100002d0
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t56 + (((uint64_t)((uint32_t)(((uint64_t)(t54) + 0x3))) & 0xffffffff) << 0x2)))));
    // b54 @0x10000350
    // b58 @0x10000390
    (*(uint16_t*)((uint16_t*)((t49 + 0x1c)))) = (uint16_t)(((uint64_t)((t72 >> 0x10)) & 0xffffffff));
    // b62 @0x100003d0
    // b66 @0x10000410
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
    // b74 @0x10000490
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t73 >> 0x2)) & 0xffc0;
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t73 >> 0x2)) & 0xffc0) | ((uint64_t)((t72 >> 0x2)) & 0x3f);
    // b82 @0x10000510
    (*(uint16_t*)((uint16_t*)((t49 + 0x18)))) = (uint16_t)((((uint64_t)((t73 >> 0x2)) & 0xffc0) | ((uint64_t)((t72 >> 0x2)) & 0x3f)));
    // b86 @0x10000550
  }
  // b79 @0x100004e0
  (*(uint16_t*)((uint16_t*)((t49 + 0x1a)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))));
  // b83 @0x10000520
  t77 = (*(uint64_t*)((uint64_t*)((t49 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t77;
  // b87 @0x10000560
  if (t77 == 0x0) {
    // b90 @0x10000590
    // b94 @0x100005d0
    (*(uint64_t*)((uint64_t*)((t49 + 0x20)))) = t50;
    (*(uint64_t*)((uint64_t*)((t49 + 0x30)))) = t50;
    // b98 @0x10000610
    goto L_0x10000640;
  }
  // b91 @0x100005a0
  // b95 @0x100005e0
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t78 & 0xff;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b99 @0x10000620
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t77 + ((uint64_t)((uint32_t)(t79)) & 0xffffffff);
  // b102 @0x10000650
  (*(uint64_t*)((uint64_t*)((t49 + 0x20)))) = t77 + ((uint64_t)((uint32_t)(t79)) & 0xffffffff);
  // b105 @0x10000680
  if ((uint32_t)((t78 & 0xff)) != 0x0) {
    // b108 @0x100006b0
    // b112 @0x100006f0
    // b116 @0x10000730
    // b119 @0x10000760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t50;
    // b122 @0x10000790
    // b125 @0x100007c0
    // b129 @0x10000800
    (*(uint64_t*)((uint64_t*)((t49 + 0x30)))) = (t77 + ((uint64_t)((uint32_t)(t79)) & 0xffffffff)) + (int64_t)((int32_t)((uint32_t)((t50 - (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(((uint32_t)(t78) << 0x18)) & 0xffffffff))) >> 0x18)))))));
    // b132 @0x10000830
    goto L_0x10000850;
  }
  // b109 @0x100006c0
  // b113 @0x10000700
  // b117 @0x10000740
  // b120 @0x10000770
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2000;
  // b123 @0x100007a0
  if ((uint32_t)(((uint64_t)(t72) & 0x3000)) == 0x2000) {
    // b126 @0x100007d0
    // b130 @0x10000810
    // b133 @0x10000840
    // b135 @0x10000860
    if ((uint32_t)((((uint64_t)((t72 >> 0x8)) & 0x40) | 0x80)) == 0x80) {
      // b138 @0x10000890
      // b142 @0x100008d0
      // b145 @0x10000900
      (*(uint64_t*)((uint64_t*)((t49 + 0x30)))) = t49 + 0x1c;
      // b147 @0x10000920
      goto L_0x10000850;
    }
    // b137 @0x10000880
    // b141 @0x100008c0
    goto L_0x10000820;
  }
  // b127 @0x100007e0
L_0x10000820:
  // b131 @0x10000820
  (*(uint64_t*)((uint64_t*)((t49 + 0x30)))) = t50;
L_0x10000850:
  // b134 @0x10000850
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((t72 >> 0x8)) & 0xc0;
  // b136 @0x10000870
  if ((uint32_t)(((uint64_t)((t72 >> 0x8)) & 0xc0)) == 0x80) {
    // b139 @0x100008a0
    // b143 @0x100008e0
    t83 = (*(uint64_t*)((uint64_t*)(((t77 + ((uint64_t)((uint32_t)(t79)) & 0xffffffff)) + t50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83;
    // b146 @0x10000910
    (*(uint64_t*)((uint64_t*)((t49 + 0x28)))) = t83;
    // b148 @0x10000930
  } else {
    // b140 @0x100008b0
    // b144 @0x100008f0
    (*(uint64_t*)((uint64_t*)((t49 + 0x28)))) = t77 + ((uint64_t)((uint32_t)(t79)) & 0xffffffff);
  }
L_0x10000640:
  // b101 @0x10000640
  // b104 @0x10000670
  if ((uint32_t)(((uint64_t)((t72 >> 0x8)) & 0xe)) == 0x8) {
    // b106 @0x10000690
    // b110 @0x100006d0
    t80 = (*(uint16_t*)((uint16_t*)((t49 + 0x16))));
    // b114 @0x10000710
    t81 = (*(uint64_t*)((uint64_t*)((t51 + 0x8))));
    // b118 @0x10000750
    // b121 @0x10000780
    t82 = (*(uint64_t*)((uint64_t*)((t81 + ((uint64_t)(t80) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t82;
    // b124 @0x100007b0
    (*(uint64_t*)((uint64_t*)((t49 + 0x38)))) = t82;
    // b128 @0x100007f0
  } else {
    // b107 @0x100006a0
    // b111 @0x100006e0
    (*(uint64_t*)((uint64_t*)((t49 + 0x38)))) = t50;
  }
  // b115 @0x10000720
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  t0 = 0x1;
  t1 = 0x18;
L_0x10000140:
  // b21 @0x10000140
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e60;
  // b23 @0x10000160
  _cse29 = __entry_x25 + 0xf0;
  t57 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse32 = (uint32_t)(t55);
  _cse31 = _cse32 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58;
  _cse33 = __entry_x25 + 0xd8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t59;
  _cse34 = __entry_x25 + 0xe8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t60;
  _cse36 = __entry_x25 + 0xf8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t57 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t57 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t57 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t57 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t57 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t57 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t57 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t57 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t57 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t57 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t57;
  t70 = sub_16e25c(__entry_x27, _cse31, 0x249, 0x1a, 0x0, t0, 0x187594, t1);
  _cse37 = t61 + 0x10;
  t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %562 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%560)), const:i64(0x3)), const:i64(0x63000000))");
}
