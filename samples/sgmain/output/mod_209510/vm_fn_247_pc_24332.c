#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t42, t43, t44, t46, t47, t48, t51;
  uint64_t t52, t54, t56, t57, t58, t60, t61, t73, t74, t75, t76, t77;
  uint64_t t78, t79, t80, t81, t82, t83, t84, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse10, _cse9, _cse11, _cse12, _cse14, _cse13, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint8_t t41, t45, t49, t50, t53, t55, t59, t62, t63, t64, t65, t66;
  uint8_t t67, t68, t69, t70, t71, t72, t85, t86, t87;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x80;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t20 | t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b2 @0x10000010
  // b3 @0x10000020
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x0;
  // b5 @0x10000040
  // b6 @0x10000050
  // b7 @0x10000060
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(((uint32_t)(((((uint64_t)((uint32_t)((t22 + 0x2))) & 0xffffffff) * 0xaaaaaaab) >> 0x20)) << 0x1)) & 0xfffffffc;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
  // b10 @0x10000090
  if (0x1 > (int32_t)((uint32_t)(((uint64_t)(((uint32_t)(((((uint64_t)((uint32_t)((t22 + 0x2))) & 0xffffffff) * 0xaaaaaaab) >> 0x20)) << 0x1)) & 0xfffffffc)))) {
    goto L_0x100000b0;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  if ((uint32_t)(((uint64_t)(((uint32_t)(((((uint64_t)((uint32_t)((t22 + 0x2))) & 0xffffffff) * 0xaaaaaaab) >> 0x20)) << 0x1)) & 0xfffffffc)) > (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))))) {
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f880;
    _cse10 = (uint32_t)(((((uint64_t)((uint32_t)((t22 + 0x2))) & 0xffffffff) * 0xaaaaaaab) >> 0x20)) << 0x1;
    _cse9 = _cse10 & 0xfffffffc;
    t0 = _cse9;
    t1 = 0x1d;
    t2 = 0x1d;
    t3 = 0xfffffffc;
    t4 = 0x1;
    t5 = _cse9;
    t6 = 0x249;
    goto L_0x100000d0;
  }
  // b15 @0x100000e0
  // b17 @0x10000100
  // b18 @0x10000110
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
  // b20 @0x10000130
  // b21 @0x10000140
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((((uint64_t)((uint32_t)(t22)) & 0xffffffff) * 0xaaaaaaab) >> 0x21) * 0x3;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t22 - (((((uint64_t)((uint32_t)(t22)) & 0xffffffff) * 0xaaaaaaab) >> 0x21) * 0x3);
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t20;
  // b25 @0x10000180
  if (0x1 > (int32_t)((uint32_t)((((((uint64_t)((uint32_t)(t22)) & 0xffffffff) * 0xaaaaaaab) >> 0x21) * 0x3)))) {
    // b27 @0x100001a0
    t5 = (uint64_t)((uint32_t)(t22)) & 0xffffffff;
    t6 = 0x179b24;
L_0x100001c0:
    // b29 @0x100001c0
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t38) == 0x2) {
      // b32 @0x100001f0
      // b35 @0x10000220
      t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)(t39)));
      // b39 @0x10000260
      t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t41 = (*(uint8_t*)((uint8_t*)((t40 + (int64_t)((int32_t)((uint32_t)(t39)))))));
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t41) >> 0x2;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f6e0;
      // b45 @0x100002c0
      t46 = sub_16e2dc(__entry_x26, __entry_x27, 0x30598, (uint64_t)(t41), t40, 0x261, t5, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t46;
      // b48 @0x100002f0
      t49 = (*(uint8_t*)((uint8_t*)((t46 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))))))));
      // b51 @0x10000320
      t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((uint32_t)(t52)) & 0xffffffff;
      // b54 @0x10000350
      t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint8_t*)((uint8_t*)((t54 + ((uint64_t)((uint32_t)(t52)) & 0xffffffff))))) = t49;
      // b57 @0x10000380
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t59 = (*(uint8_t*)((uint8_t*)((t57 + t58))));
      // b60 @0x100003b0
      // b63 @0x100003e0
      t64 = (*(uint8_t*)((uint8_t*)(((t57 + t58) + 0x1))));
      // b66 @0x10000410
      // b69 @0x10000440
      // b72 @0x10000470
      // b75 @0x100004a0
      // b78 @0x100004d0
      t67 = (*(uint8_t*)((uint8_t*)((t46 + ((uint64_t)((uint32_t)((((uint64_t)(((uint32_t)(t59) << 0x4)) & 0x30) | ((uint64_t)(((uint32_t)(t64) >> 0x4)) & 0xffffffff)))) & 0xffffffff)))));
      // b81 @0x10000500
      // b84 @0x10000530
      (*(uint8_t*)((uint8_t*)((t54 + (((uint64_t)((uint32_t)(t52)) & 0xffffffff) | 0x1))))) = t67;
      // b87 @0x10000560
      t70 = (*(uint8_t*)((uint8_t*)(((t57 + t58) + 0x1))));
      // b90 @0x10000590
      // b93 @0x100005c0
      // b96 @0x100005f0
      t72 = (*(uint8_t*)((uint8_t*)((t46 + ((uint64_t)(((uint32_t)(t70) << 0x2)) & 0x3c)))));
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)((uint32_t)(t52)) & 0xffffffff) | 0x2;
      // b101 @0x10000640
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(t52)) & 0xffffffff) | 0x3;
      // b103 @0x10000660
      (*(uint8_t*)((uint8_t*)((t54 + (((uint64_t)((uint32_t)(t52)) & 0xffffffff) | 0x2))))) = t72;
      // b105 @0x10000680
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t52 + 0x4;
      // b107 @0x100006a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x3d;
      // b109 @0x100006c0
      (*(uint8_t*)((uint8_t*)((t54 + (((uint64_t)((uint32_t)(t52)) & 0xffffffff) | 0x3))))) = 0x3d;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f880;
      t0 = 0x19;
      t1 = 0x273;
      t2 = t54;
      t3 = 0x19;
      t4 = 0x3d;
      t5 = 0x1a;
      t6 = (uint64_t)((uint32_t)(t52)) & 0xffffffff;
      goto L_0x100000d0;
    }
    // b31 @0x100001e0
    // b34 @0x10000210
    if ((uint32_t)(t38) == 0x1) {
      // b37 @0x10000240
      // b41 @0x10000280
      t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)(t42)));
      // b44 @0x100002b0
      t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t45 = (*(uint8_t*)((uint8_t*)((t44 + (int64_t)((int32_t)((uint32_t)(t42)))))));
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t45) >> 0x2;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f590;
      // b50 @0x10000310
      t51 = sub_16e2dc(__entry_x26, __entry_x27, 0x30598, (uint64_t)(t45), t44, 0x261, 0x180550, 0x19);
      // b53 @0x10000340
      t53 = (*(uint8_t*)((uint8_t*)((t51 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))))))));
      // b56 @0x10000370
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((uint32_t)(t56)) & 0xffffffff;
      // b59 @0x100003a0
      t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint8_t*)((uint8_t*)((t61 + ((uint64_t)((uint32_t)(t56)) & 0xffffffff))))) = t53;
      // b62 @0x100003d0
      t63 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))));
      // b65 @0x10000400
      // b68 @0x10000430
      // b71 @0x10000460
      t66 = (*(uint8_t*)((uint8_t*)((t51 + ((uint64_t)(((uint32_t)(t63) << 0x4)) & 0x30)))));
      // b74 @0x10000490
      // b77 @0x100004c0
      // b80 @0x100004f0
      (*(uint8_t*)((uint8_t*)((t61 + (((uint64_t)((uint32_t)(t56)) & 0xffffffff) | 0x1))))) = t66;
      // b83 @0x10000520
      // b86 @0x10000550
      // b89 @0x10000580
      (*(uint8_t*)((uint8_t*)((t61 + (((uint64_t)((uint32_t)(t56)) & 0xffffffff) | 0x2))))) = 0x3d;
      // b92 @0x100005b0
      // b95 @0x100005e0
      (*(uint8_t*)((uint8_t*)((t61 + (((uint64_t)((uint32_t)(t56)) & 0xffffffff) | 0x3))))) = 0x3d;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f6a0;
      // b98 @0x10000610
      _cse11 = __entry_x25 + 0xf0;
      t73 = (*(uint64_t*)((uint64_t*)(_cse11)));
      _cse12 = t56 + 0x4;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse12;
      _cse14 = (uint32_t)(t56);
      _cse13 = _cse14 & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse13 | 0x3;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t61;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x3d;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse13 | 0x2;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t51;
      _cse15 = __entry_x25 + 0xf8;
      t74 = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t74;
      t75 = (*(uint64_t*)((uint64_t*)((t73 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t73)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t75;
      t76 = (*(uint64_t*)((uint64_t*)((t73 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t76;
      t77 = (*(uint64_t*)((uint64_t*)((t73 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t77;
      t78 = (*(uint64_t*)((uint64_t*)((t73 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t78;
      t79 = (*(uint64_t*)((uint64_t*)((t73 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t79;
      t80 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80;
      t81 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t81;
      t82 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t82;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
      t83 = sub_16e25c(__entry_x27, 0x4, _cse12, t61, 0x1b, 0x18e05c, 0x1a, _cse13);
      _cse16 = t74 + 0x10;
      t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %941 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%939)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f880;
    t0 = 0x1;
    t1 = 0x187594;
    t2 = t38;
    t3 = 0x19;
    t4 = 0x34;
    goto L_0x100000d0;
  }
  // b26 @0x10000190
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)((uint32_t)((((((uint64_t)((uint32_t)(t22)) & 0xffffffff) * 0xaaaaaaab) >> 0x21) * 0x3))));
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (t20 | t21) + 0x2;
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x3;
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x0;
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f300;
  // b43 @0x100002a0
  t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x30598, 0x21b, t20, 0x0, 0x3, 0x206);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t43;
  goto L_0x100002d0;
L_0x100000b0:
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f880;
  t0 = (uint64_t)(((uint32_t)(((((uint64_t)((uint32_t)((t22 + 0x2))) & 0xffffffff) * 0xaaaaaaab) >> 0x20)) << 0x1)) & 0xfffffffc;
  t1 = 0x249;
  t2 = 0x1d;
  t3 = 0xfffffffc;
  t4 = 0x1;
  t5 = 0x1d;
  t6 = 0x18;
L_0x100000d0:
  // b14 @0x100000d0
  _cse17 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse20 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25;
  _cse22 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t26;
  _cse24 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse24)));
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
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t36 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse25 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %250 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%248)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100002d0:
    // b46 @0x100002d0
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    // b49 @0x10000300
    t50 = (*(uint8_t*)((uint8_t*)(((t47 + t48) - 0x2))));
    // b52 @0x10000330
    // b55 @0x10000360
    t55 = (*(uint8_t*)((uint8_t*)((t43 + ((uint64_t)(t50) >> 0x2)))));
    // b58 @0x10000390
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint8_t*)((uint8_t*)((t60 - 0x3)))) = t55;
    // b61 @0x100003c0
    t62 = (*(uint8_t*)((uint8_t*)(((t47 + t48) - 0x2))));
    // b64 @0x100003f0
    t65 = (*(uint8_t*)((uint8_t*)(((t47 + t48) - 0x1))));
    // b67 @0x10000420
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (uint64_t)(((uint32_t)(t65) >> 0x4)) & 0xffffffff;
    // b73 @0x10000480
    // b76 @0x100004b0
    // b79 @0x100004e0
    t68 = (*(uint8_t*)((uint8_t*)((t43 + ((uint64_t)((uint32_t)((((uint64_t)(((uint32_t)(t62) << 0x4)) & 0x30) | ((uint64_t)(((uint32_t)(t65) >> 0x4)) & 0xffffffff)))) & 0xffffffff)))));
    // b82 @0x10000510
    (*(uint8_t*)((uint8_t*)((t60 - 0x2)))) = t68;
    // b85 @0x10000540
    t69 = (*(uint8_t*)((uint8_t*)(((t47 + t48) - 0x1))));
    // b88 @0x10000570
    t71 = (*(uint8_t*)((uint8_t*)((t47 + t48))));
    // b91 @0x100005a0
    // b94 @0x100005d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)(t71) >> 0x6)) & 0xffffffff;
    // b97 @0x10000600
    // b100 @0x10000630
    // b102 @0x10000650
    t85 = (*(uint8_t*)((uint8_t*)((t43 + ((uint64_t)((uint32_t)((((uint64_t)(((uint32_t)(t69) << 0x2)) & 0x3c) | ((uint64_t)(((uint32_t)(t71) >> 0x6)) & 0xffffffff)))) & 0xffffffff)))));
    // b104 @0x10000670
    (*(uint8_t*)((uint8_t*)((t60 - 0x1)))) = t85;
    // b106 @0x10000690
    t86 = (*(uint8_t*)((uint8_t*)((t47 + t48))));
    // b108 @0x100006b0
    // b110 @0x100006d0
    t87 = (*(uint8_t*)((uint8_t*)((t43 + ((uint64_t)(t86) & 0x3f)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t87;
    // b111 @0x100006e0
    (*(uint8_t*)((uint8_t*)((t60 + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t87;
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t48 + 0x3;
    // b113 @0x10000700
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t60 + 0x4;
    // b114 @0x10000710
    _cse26 = (__entry_x25 + 0xc0);
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)(_cse26))) + 0x4;
    // b115 @0x10000720
    if ((int64_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))))) <= (int64_t)((t48 + 0x3))) {
      // b116 @0x10000730
      t5 = 0x173;
      t6 = 0x2;
      goto L_0x100001c0;
    } else {
      // b117 @0x10000740
      continue;
    }
  }
}
