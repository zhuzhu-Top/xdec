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
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t98;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint32_t t38;
  uint8_t t78, t97, t99;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xb0;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t5))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x8)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x18)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x28)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x38)))) = t9;
  _cse1 = __entry_x25 + 0xc8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x48)))) = t10;
  _cse3 = __entry_x25 + 0xd8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x58)))) = t11;
  _cse5 = __entry_x25 + 0xe8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x68)))) = t12;
  _cse7 = __entry_x25 + 0xf8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x78)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t5;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t18 + t19))));
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x8))));
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t19 | t20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c6c0;
  // b3 @0x10000020
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e220(__entry_x27, t19, 0x8, /*undef*/0x0, 0x0, 0x18, t19, t20);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c6c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017970;
  // b4 @0x10000030
  _cse9 = __entry_x25 + 0x70;
  t22 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t22 - 0xc0;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x18)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x28)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x38)))) = t26;
  _cse10 = __entry_x25 + 0xc8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x48)))) = t27;
  _cse12 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x58)))) = t28;
  _cse14 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x68)))) = t29;
  _cse16 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x78)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t33;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6201c6c0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b5 @0x10000040
  t35 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t35 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b6 @0x10000050
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = 0x4;
  // b7 @0x10000060
  // b8 @0x10000070
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint32_t*)((uint32_t*)((t36 + t35)))) = 0x63;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  // b10 @0x10000090
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t37 == 0x0) {
    goto L_0x100000b0;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  t38 = (*(uint32_t*)((uint32_t*)((t37 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38;
  // b15 @0x100000e0
  if (t38 == 0x0) {
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017b30;
    t0 = 0x18f2dc;
    t1 = 0xd8;
    goto L_0x100000d0;
  }
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017a30;
  // b20 @0x10000130
  _cse18 = t35 | t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse18;
  t42 = sub_16e220(__entry_x27, 0x0, _cse18, t35, _cse18, 0x18, 0xd8, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017a30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034a80;
  // b21 @0x10000140
  _cse19 = __entry_x25 + 0x70;
  t43 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t43 - 0xc0;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x18)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x28)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x38)))) = t47;
  _cse20 = __entry_x25 + 0xc8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x48)))) = t48;
  _cse22 = __entry_x25 + 0xd8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x58)))) = t49;
  _cse24 = __entry_x25 + 0xe8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x68)))) = t50;
  _cse26 = __entry_x25 + 0xf8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x78)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t54;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t43;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62017a30;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b22 @0x10000150
  t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t56 | t57;
  // b23 @0x10000160
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = (uint32_t)(t56);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034ab0;
  // b24 @0x10000170
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e2dc(__entry_x26, __entry_x27, 0x1045d, /*undef*/0x0, /*undef*/0x0, 0xfffffffffffffffc, t57, 0x179d00);
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  goto L_0x10000190;
L_0x100000b0:
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017b30;
  t0 = 0x18;
  t1 = t35;
L_0x100000d0:
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017b30;
  t39 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x0, t35, t0, t1, t35);
  if (t39 == 0x0) {
    // b16 @0x100000f0
    _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %276 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%274)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b17 @0x10000100
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t39)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t39;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %284 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%282)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000190:
  // b26 @0x10000190
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t58;
  }
  // b27 @0x100001a0
  // b29 @0x100001c0
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  // b30 @0x100001d0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t59 - 0x4;
  }
  // b31 @0x100001e0
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x63;
  // b34 @0x10000210
  t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t60)))) = 0x63;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034b50;
  // b35 @0x10000220
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse29 = t60 | t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
  t62 = sub_16e220(__entry_x27, 0x0, _cse29, t60, _cse29, 0x63, t60, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62034b50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c210;
  // b36 @0x10000230
  _cse30 = __entry_x25 + 0x70;
  t63 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t63 - 0x80;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x18)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x28)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x38)))) = t67;
  _cse31 = __entry_x25 + 0xc8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t63 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t63 + 0x48)))) = t68;
  _cse33 = __entry_x25 + 0xd8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t63 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t63 + 0x58)))) = t69;
  _cse35 = __entry_x25 + 0xe8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t63 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t63 + 0x68)))) = t70;
  _cse37 = __entry_x25 + 0xf8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t63 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t63 + 0x78)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t74;
  (*(uint64_t*)((uint64_t*)(_cse38))) = t63;
  (*(uint64_t*)((uint64_t*)(_cse37))) = 0x62034b50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t75 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b37 @0x10000240
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b38 @0x10000250
  t77 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t77 | t76;
  if ((t76 & 0x7) == 0x0) {
    // b40 @0x10000270
L_0x10000290:
    // b42 @0x10000290
    _cse39 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)(_cse39))) - 0x8;
    goto L_0x100002b0;
  }
  // b39 @0x10000260
  // b41 @0x10000280
  t78 = (*(uint8_t*)((uint8_t*)((t76 + t77))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t78;
  // b43 @0x100002a0
  // b45 @0x100002c0
  if (t78 == 0x0) {
    goto L_0x100002f0;
  }
  // b47 @0x100002e0
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76 + 0x1;
  // b53 @0x10000340
  goto L_0x10000370;
L_0x100002f0:
  // b48 @0x100002f0
  t2 = 0x285;
  t3 = 0x0;
  t4 = 0x17b1b0;
L_0x10000320:
  // b51 @0x10000320
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c520;
  // b54 @0x10000350
  _cse40 = __entry_x25 + 0xf0;
  t82 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = t81 - t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t81;
  _cse42 = __entry_x25 + 0xd8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t83;
  _cse44 = __entry_x25 + 0xe8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t84;
  _cse46 = __entry_x25 + 0xf8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t82 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t82 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t82 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t82 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t82 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t82 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t82 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t82 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t82 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t82 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t82 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t93;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t82;
  t94 = sub_16e25c(__entry_x27, t2, 0x19, 0x18, t3, t4, 0x187594, _cse41);
  _cse47 = t85 + 0x10;
  t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %733 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%731)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000370:
    // b56 @0x10000370
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b58 @0x10000390
    if ((t96 & 0x7) == 0x0) {
      // b60 @0x100003b0
      goto L_0x10000290;
    } else {
      // b61 @0x100003c0
      // b63 @0x100003e0
      t97 = (*(uint8_t*)((uint8_t*)((t96 + t77))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t97;
      // b65 @0x10000400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96 + 0x1;
      // b67 @0x10000420
      if (t97 != 0x0) {
        // b69 @0x10000440
        continue;
      } else {
        // b70 @0x10000450
        // b73 @0x10000480
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96;
        t2 = 0x0;
        t3 = 0xffffffffffffffff;
        t4 = t96;
        goto L_0x10000320;
      }
    }
  }
  while (true) {
L_0x100002b0:
    // b44 @0x100002b0
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t80 = (*(uint64_t*)((uint64_t*)((t79 + 0x8))));
    // b46 @0x100002d0
    // b49 @0x10000300
    // b52 @0x10000330
    // b55 @0x10000360
    // b57 @0x10000380
    // b59 @0x100003a0
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t80 & (t80 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t79 + 0x8;
    // b68 @0x10000430
    if (((~t80 & (t80 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b71 @0x10000460
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t80 & 0xff;
      // b75 @0x100004a0
      if ((uint32_t)((t80 & 0xff)) != 0x0) {
        // b76 @0x100004b0
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t77 | (t79 + 0x8);
        goto L_0x100004f0;
      } else {
        // b77 @0x100004c0
        t2 = 0xe;
        t3 = 0x0;
        t4 = 0x18ac04;
        goto L_0x10000320;
      }
    } else {
      // b72 @0x10000470
      continue;
    }
  }
  while (true) {
L_0x100004f0:
    // b80 @0x100004f0
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t99 = (*(uint8_t*)((uint8_t*)((t98 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t99;
    // b81 @0x10000500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98 + 0x1;
    // b82 @0x10000510
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t77 | (t98 + 0x1);
    if (t99 == 0x0) {
      // b83 @0x10000520
      t2 = t99;
      t3 = 0x1b;
      t4 = 0x19;
      goto L_0x10000320;
    } else {
      // b84 @0x10000530
      continue;
    }
  }
}
