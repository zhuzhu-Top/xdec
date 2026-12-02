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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t103, t104;
  uint64_t t105, t107, t108, t109, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse23, _cse22, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse42, _cse41, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47;
  uint32_t t59, t98, t99, t100, t101, t102;
  uint16_t t78, t79, t80, t106;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xf0;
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
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff10);
  // b1 @0x10000000
  t15 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse9))) + 0x28)))) + t15))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t16;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t15 | 0x1;
  // b3 @0x10000020
  if (t16 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x40;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t15;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201d220;
  // b10 @0x10000090
  t31 = sub_16e2dc(__entry_x26, __entry_x27, 0x44517, 0x21b, t15, 0x0, 0x0, 0x2);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t31;
  // b11 @0x100000a0
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t33 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t34 = (*(uint64_t*)((uint64_t*)((t32 + t33))));
  // b12 @0x100000b0
  t35 = (*(uint64_t*)((uint64_t*)((t34 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t35;
  if (t35 == 0x0) {
    goto L_0x100000d0;
  }
  // b13 @0x100000c0
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t33 | t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t33 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33 | t32;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201d2a0;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201d2a0;
  t37 = sub_1618dc(__entry_x28, __entry_x27, t35 + t33, t35, 0x0, t33, 0x0, 0x1d);
  if (t37 == 0x0) {
    // b19 @0x10000120
    _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %346 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%344)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b20 @0x10000130
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t37;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %354 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%352)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000d0:
  // b14 @0x100000d0
  // b16 @0x100000f0
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t33 | t36;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201d300;
  // b18 @0x10000110
  _cse11 = t33 | t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse11;
  t38 = sub_16e220(__entry_x27, 0x0, _cse11, t33, _cse11, t35, t36, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201d300;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d70;
  // b21 @0x10000140
  _cse12 = __entry_x25 + 0x70;
  t41 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t41 - 0xb0;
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
  _cse13 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
  _cse15 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
  _cse17 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
  _cse19 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse20))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse19))) = 0x6201d300;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b22 @0x10000150
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t56 = (*(uint64_t*)((uint64_t*)((t54 + t55))));
  // b23 @0x10000160
  t57 = (*(uint64_t*)((uint64_t*)((t56 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t57 + t55))));
  // b24 @0x10000170
  t59 = (*(uint32_t*)((uint32_t*)((t58 + t55))));
  // b25 @0x10000180
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t59) & 0xc000;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8000;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54 + 0x8;
  goto L_0x100001c0;
L_0x10000040:
  // b5 @0x10000040
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201d480;
  // b9 @0x10000080
  _cse21 = __entry_x25 + 0xf0;
  t17 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse23 = (uint32_t)((t15 | 0x1));
  _cse22 = _cse23 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t16;
  _cse24 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t18;
  _cse26 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t19;
  _cse27 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((t17 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t17 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t17 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t17 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t17 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t17 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t17 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t17 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t17 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t17 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t17;
  t29 = sub_16e25c(__entry_x27, _cse22, 0x249, 0x2, 0x0, 0x19, 0x187594, 0x1);
  _cse28 = t20 + 0x10;
  t30 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %226 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%224)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
  // b29 @0x100001c0
  if ((uint32_t)(((uint64_t)(t59) & 0xc000)) == 0x8000) {
    // b30 @0x100001d0
    // b32 @0x100001f0
  } else {
    // b31 @0x100001e0
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(((t54 + 0x8) + t55))));
  }
  // b34 @0x10000210
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x38)))) = t55;
  (*(uint64_t*)((uint64_t*)((t60 + 0x30)))) = t55;
  (*(uint64_t*)((uint64_t*)((t60 + 0x28)))) = t55;
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((t60 + 0x20)))) = t55;
  (*(uint64_t*)((uint64_t*)((t60 + 0x18)))) = t55;
  (*(uint64_t*)((uint64_t*)((t60 + 0x10)))) = t55;
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((t60 + t55)))) = t57;
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((t60 + 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014ec0;
  // b38 @0x10000250
  _cse29 = t55 | t60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
  t61 = sub_16e220(__entry_x27, 0x0, _cse29, t55, _cse29, 0x0, t60, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014ec0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013500;
  // b39 @0x10000260
  _cse30 = __entry_x25 + 0x70;
  t62 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t62 - 0x80;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x8)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x18)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x28)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x38)))) = t66;
  _cse31 = __entry_x25 + 0xc8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t62 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t62 + 0x48)))) = t67;
  _cse33 = __entry_x25 + 0xd8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t62 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t62 + 0x58)))) = t68;
  _cse35 = __entry_x25 + 0xe8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t62 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t62 + 0x68)))) = t69;
  _cse37 = __entry_x25 + 0xf8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t62 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t62 + 0x78)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t73;
  (*(uint64_t*)((uint64_t*)(_cse38))) = t62;
  (*(uint64_t*)((uint64_t*)(_cse37))) = 0x62014ec0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t74 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b40 @0x10000270
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t76 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t77 = (*(uint64_t*)((uint64_t*)((t75 + t76))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t77;
  // b41 @0x10000280
  t78 = (*(uint16_t*)((uint16_t*)((t75 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t78;
  // b42 @0x10000290
  t79 = (*(uint16_t*)((uint16_t*)((t77 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t79;
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t76;
  // b44 @0x100002b0
  if ((uint32_t)(t78) >= (uint32_t)(t79)) {
    // b46 @0x100002d0
    t0 = 0x0;
    t1 = 0x17b6c0;
    goto L_0x100002f0;
  }
  // b45 @0x100002c0
  // b47 @0x100002e0
  t80 = (*(uint16_t*)((uint16_t*)((t75 + 0x12))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t80;
  // b49 @0x10000300
  t82 = (*(uint64_t*)((uint64_t*)((t77 + t76))));
  // b51 @0x10000320
  t98 = (*(uint32_t*)((uint32_t*)((t82 + (((uint64_t)(t80) & 0xffffffff) << 0x2)))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98;
  // b52 @0x10000330
  // b53 @0x10000340
  // b54 @0x10000350
  (*(uint8_t*)((uint8_t*)((t75 + 0x1e)))) = (uint8_t)(((uint64_t)((t98 >> 0x8)) & 0xffffffff));
  // b55 @0x10000360
  if ((uint32_t)(((uint64_t)(t98) & 0x3)) != 0x2) {
    // b56 @0x10000370
    // b58 @0x10000390
    if ((uint32_t)(((uint64_t)(t98) & 0x3)) != 0x1) {
      // b60 @0x100003b0
      // b63 @0x100003e0
      if ((uint32_t)(((uint64_t)(t98) & 0x3)) == 0x0) {
        // b66 @0x10000410
        // b70 @0x10000450
        // b74 @0x10000490
        (*(uint16_t*)((uint16_t*)((t75 + 0x1c)))) = 0x1;
        // b78 @0x100004d0
        // b82 @0x10000510
        // b86 @0x10000550
        (*(uint16_t*)((uint16_t*)((t75 + 0x18)))) = (uint16_t)(((uint64_t)((t98 >> 0x2)) & 0x3f));
        // b90 @0x10000590
        // b94 @0x100005d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t98 >> 0x18)) & 0xf;
        // b98 @0x10000610
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t98 >> 0x10)) & 0xff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t98 >> 0x1c)) & 0xffffffff;
        // b102 @0x10000650
      } else {
        // b67 @0x10000420
        // b71 @0x10000460
        // b75 @0x100004a0
        t101 = (*(uint32_t*)((uint32_t*)((t82 + (((uint64_t)((uint32_t)(((uint64_t)(t80) + 0x1))) & 0xffffffff) << 0x2)))));
        // b79 @0x100004e0
        // b83 @0x10000520
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t82 + (((uint64_t)((uint32_t)(((uint64_t)(t80) + 0x2))) & 0xffffffff) << 0x2)))));
        // b87 @0x10000560
        // b91 @0x100005a0
        // b95 @0x100005e0
        t102 = (*(uint32_t*)((uint32_t*)((t82 + (((uint64_t)((uint32_t)(((uint64_t)(t80) + 0x4))) & 0xffffffff) << 0x2)))));
        // b99 @0x10000620
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t82 + (((uint64_t)((uint32_t)(((uint64_t)(t80) + 0x3))) & 0xffffffff) << 0x2)))));
        // b103 @0x10000660
        (*(uint16_t*)((uint16_t*)((t75 + 0x1c)))) = (uint16_t)(t102);
        // b107 @0x100006a0
        // b111 @0x100006e0
        // b115 @0x10000720
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
        // b119 @0x10000760
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t101 >> 0x2)) & 0xffc0;
        // b123 @0x100007a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t101 >> 0x2)) & 0xffc0) | ((uint64_t)((t98 >> 0x2)) & 0x3f);
        // b127 @0x100007e0
        (*(uint16_t*)((uint16_t*)((t75 + 0x18)))) = (uint16_t)((((uint64_t)((t101 >> 0x2)) & 0xffc0) | ((uint64_t)((t98 >> 0x2)) & 0x3f)));
        // b130 @0x10000810
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t101) & 0xff;
      }
    } else {
      // b61 @0x100003c0
      // b64 @0x100003f0
      // b68 @0x10000430
      t100 = (*(uint32_t*)((uint32_t*)((((((uint64_t)(t80) & 0xffffffff) << 0x2) + t82) + 0x4))));
      // b72 @0x10000470
      // b76 @0x100004b0
      // b80 @0x100004f0
      (*(uint16_t*)((uint16_t*)((t75 + 0x1c)))) = (uint16_t)(((uint64_t)((t98 >> 0x10)) & 0xfff));
      // b84 @0x10000530
      // b88 @0x10000570
      // b92 @0x100005b0
      // b96 @0x100005f0
      // b100 @0x10000630
      (*(uint16_t*)((uint16_t*)((t75 + 0x18)))) = (uint16_t)((((uint64_t)((t100 >> 0x16)) & 0x3c0) | ((uint64_t)((t98 >> 0x2)) & 0x3f)));
      // b104 @0x10000670
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t98 >> 0x1c)) & 0xffffffff;
      // b108 @0x100006b0
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t100) & 0xffff;
      // b116 @0x10000730
      // b120 @0x10000770
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t100 >> 0x10)) & 0xfff;
      // b124 @0x100007b0
    }
  } else {
    // b57 @0x10000380
    // b59 @0x100003a0
    // b62 @0x100003d0
    t99 = (*(uint32_t*)((uint32_t*)((t82 + (((uint64_t)((uint32_t)(((uint64_t)(t80) + 0x1))) & 0xffffffff) << 0x2)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t99;
    // b65 @0x10000400
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t82 + (((uint64_t)((uint32_t)(((uint64_t)(t80) + 0x2))) & 0xffffffff) << 0x2)))));
    // b73 @0x10000480
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t82 + (((uint64_t)((uint32_t)(((uint64_t)(t80) + 0x3))) & 0xffffffff) << 0x2)))));
    // b81 @0x10000500
    // b85 @0x10000540
    (*(uint16_t*)((uint16_t*)((t75 + 0x1c)))) = (uint16_t)(((uint64_t)((t98 >> 0x10)) & 0xffffffff));
    // b89 @0x10000580
    // b93 @0x100005c0
    // b97 @0x10000600
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t99 >> 0x2)) & 0xffc0;
    // b105 @0x10000680
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t99 >> 0x2)) & 0xffc0) | ((uint64_t)((t98 >> 0x2)) & 0x3f);
    // b109 @0x100006c0
    (*(uint16_t*)((uint16_t*)((t75 + 0x18)))) = (uint16_t)((((uint64_t)((t99 >> 0x2)) & 0xffc0) | ((uint64_t)((t98 >> 0x2)) & 0x3f)));
    // b113 @0x10000700
  }
  // b106 @0x10000690
  (*(uint16_t*)((uint16_t*)((t75 + 0x1a)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))));
  // b110 @0x100006d0
  t103 = (*(uint64_t*)((uint64_t*)((t75 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t103;
  // b114 @0x10000710
  if (t103 == 0x0) {
    // b117 @0x10000740
    // b121 @0x10000780
    (*(uint64_t*)((uint64_t*)((t75 + 0x20)))) = t76;
    (*(uint64_t*)((uint64_t*)((t75 + 0x30)))) = t76;
    // b125 @0x100007c0
    goto L_0x100007f0;
  }
  // b118 @0x10000750
  // b122 @0x10000790
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t104 & 0xff;
  t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b126 @0x100007d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t103 + ((uint64_t)((uint32_t)(t105)) & 0xffffffff);
  // b129 @0x10000800
  (*(uint64_t*)((uint64_t*)((t75 + 0x20)))) = t103 + ((uint64_t)((uint32_t)(t105)) & 0xffffffff);
  // b132 @0x10000830
  if ((uint32_t)((t104 & 0xff)) != 0x0) {
    // b135 @0x10000860
    // b139 @0x100008a0
    // b143 @0x100008e0
    // b146 @0x10000910
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t76;
    // b149 @0x10000940
    // b152 @0x10000970
    // b156 @0x100009b0
    (*(uint64_t*)((uint64_t*)((t75 + 0x30)))) = (t103 + ((uint64_t)((uint32_t)(t105)) & 0xffffffff)) + (int64_t)((int32_t)((uint32_t)((t76 - (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(((uint32_t)(t104) << 0x18)) & 0xffffffff))) >> 0x18)))))));
    // b159 @0x100009e0
    goto L_0x10000a00;
  }
  // b136 @0x10000870
  // b140 @0x100008b0
  // b144 @0x100008f0
  // b147 @0x10000920
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2000;
  // b150 @0x10000950
  if ((uint32_t)(((uint64_t)(t98) & 0x3000)) == 0x2000) {
    // b153 @0x10000980
    // b157 @0x100009c0
    // b160 @0x100009f0
    // b162 @0x10000a10
    if ((uint32_t)((((uint64_t)((t98 >> 0x8)) & 0x40) | 0x80)) == 0x80) {
      // b165 @0x10000a40
      // b169 @0x10000a80
      // b172 @0x10000ab0
      (*(uint64_t*)((uint64_t*)((t75 + 0x30)))) = t75 + 0x1c;
      // b174 @0x10000ad0
      goto L_0x10000a00;
    }
    // b164 @0x10000a30
    // b168 @0x10000a70
    goto L_0x100009d0;
  }
  // b154 @0x10000990
L_0x100009d0:
  // b158 @0x100009d0
  (*(uint64_t*)((uint64_t*)((t75 + 0x30)))) = t76;
L_0x10000a00:
  // b161 @0x10000a00
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((t98 >> 0x8)) & 0xc0;
  // b163 @0x10000a20
  if ((uint32_t)(((uint64_t)((t98 >> 0x8)) & 0xc0)) == 0x80) {
    // b166 @0x10000a50
    // b170 @0x10000a90
    t109 = (*(uint64_t*)((uint64_t*)(((t103 + ((uint64_t)((uint32_t)(t105)) & 0xffffffff)) + t76))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t109;
    // b173 @0x10000ac0
    (*(uint64_t*)((uint64_t*)((t75 + 0x28)))) = t109;
    // b175 @0x10000ae0
  } else {
    // b167 @0x10000a60
    // b171 @0x10000aa0
    (*(uint64_t*)((uint64_t*)((t75 + 0x28)))) = t103 + ((uint64_t)((uint32_t)(t105)) & 0xffffffff);
  }
L_0x100007f0:
  // b128 @0x100007f0
  // b131 @0x10000820
  if ((uint32_t)(((uint64_t)((t98 >> 0x8)) & 0xe)) == 0x8) {
    // b133 @0x10000840
    // b137 @0x10000880
    t106 = (*(uint16_t*)((uint16_t*)((t75 + 0x16))));
    // b141 @0x100008c0
    t107 = (*(uint64_t*)((uint64_t*)((t77 + 0x8))));
    // b145 @0x10000900
    // b148 @0x10000930
    t108 = (*(uint64_t*)((uint64_t*)((t107 + ((uint64_t)(t106) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t108;
    // b151 @0x10000960
    (*(uint64_t*)((uint64_t*)((t75 + 0x38)))) = t108;
    // b155 @0x100009a0
  } else {
    // b134 @0x10000850
    // b138 @0x10000890
    (*(uint64_t*)((uint64_t*)((t75 + 0x38)))) = t76;
  }
  // b142 @0x100008d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  t0 = 0x1;
  t1 = 0x18;
L_0x100002f0:
  // b48 @0x100002f0
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e60;
  // b50 @0x10000310
  _cse39 = __entry_x25 + 0xf0;
  t83 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xc8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse42 = (uint32_t)(t81);
  _cse41 = _cse42 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t84;
  _cse43 = __entry_x25 + 0xd8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t85;
  _cse44 = __entry_x25 + 0xe8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t86;
  _cse46 = __entry_x25 + 0xf8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t83 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t83 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t83 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t83 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t83 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t83 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t83 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t83 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t83 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t83 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t95;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t83;
  t96 = sub_16e25c(__entry_x27, _cse41, 0x249, 0x1a, 0x0, t0, 0x187594, t1);
  _cse47 = t87 + 0x10;
  t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %840 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%838)), const:i64(0x3)), const:i64(0x63000000))");
}
