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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse38;
  uint64_t _cse37, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint8_t t73;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xe0;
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
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t18 | t19;
  // b2 @0x10000010
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  if ((uint32_t)(t20) != 0x0) {
    // b3 @0x10000020
    // b5 @0x10000040
    // b7 @0x10000060
    if ((uint32_t)(t20) != 0x1) {
      // b10 @0x10000090
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a8650;
      // b13 @0x100000c0
      _cse9 = __entry_x25 + 0xf0;
      t23 = (*(uint64_t*)((uint64_t*)(_cse9)));
      _cse10 = __entry_x25 + 0xc8;
      t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
      _cse11 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t20;
      _cse12 = __entry_x25 + 0xe8;
      t25 = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t18 | t19;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
      _cse13 = __entry_x25 + 0xf8;
      t26 = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t26;
      t27 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t27;
      t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t28;
      t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t29;
      t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t30;
      t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t31;
      t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t32;
      t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t33;
      t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t34;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
      t35 = sub_16e25c(__entry_x27, 0x1, 0x187594, t20, 0x1b, 0x30, t19, 0x179d00);
      _cse14 = t26 + 0x10;
      t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %223 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%221)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b9 @0x10000080
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (int64_t)((int32_t)((uint32_t)((t18 | t19))));
    // b15 @0x100000e0
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t37 - 0x30)))) = (int64_t)((int32_t)((uint32_t)((t18 | t19))));
    (*(uint64_t*)((uint64_t*)((t37 - 0x28)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t37 - 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((t37 - 0x18)))) = t18;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((t37 - 0x10)))) = 0x1;
    // b21 @0x10000140
    (*(uint32_t*)((uint32_t*)((t37 - 0x4)))) = (uint32_t)(t18);
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x20;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xc;
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t37 - 0x30;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t37 - 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a8440;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t18;
    t52 = sub_16e220(__entry_x27, 0x0, t18, t18, t18, 0x17ca50, t37, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a8440;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087ea0;
    goto L_0x100001f0;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  // b8 @0x10000070
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t21 - 0x30)))) = (int64_t)((int32_t)((uint32_t)((t18 | t19))));
  (*(uint64_t*)((uint64_t*)((t21 - 0x28)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b11 @0x100000a0
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((t21 - 0x20)))) = (int64_t)((int32_t)((uint32_t)(t22)));
  (*(uint64_t*)((uint64_t*)((t21 - 0x18)))) = t18;
  (*(uint64_t*)((uint64_t*)((t21 - 0x10)))) = t18;
  // b16 @0x100000f0
  (*(uint32_t*)((uint32_t*)((t21 - 0x4)))) = (uint32_t)(t18);
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x20;
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xc;
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t21 - 0x30;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t21 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a85f0;
  // b30 @0x100001d0
  _cse15 = t18 | 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse15;
  t38 = sub_16e220(__entry_x27, 0x0, _cse15, t18, _cse15, 0x17ca50, 0x1e, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a85f0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087ea0;
L_0x100001f0:
  // b32 @0x100001f0
  _cse16 = __entry_x25 + 0x70;
  t39 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t39 - 0xe0;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x18)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x28)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x38)))) = t43;
  _cse17 = __entry_x25 + 0xc8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x48)))) = t44;
  _cse19 = __entry_x25 + 0xd8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x58)))) = t45;
  _cse21 = __entry_x25 + 0xe8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x68)))) = t46;
  _cse23 = __entry_x25 + 0xf8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x78)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t50;
  (*(uint64_t*)((uint64_t*)(_cse24))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t51 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b34 @0x10000210
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t53 - 0x4)))) = (uint32_t)(t54);
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t53 - 0x4;
  // b36 @0x10000230
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54 | t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t54 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t54 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b37 @0x10000240
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t54 | t56;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087f00;
  // b38 @0x10000250
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  _cse25 = t54 | t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse25;
  t58 = sub_16e220(__entry_x27, 0x0, _cse25, t54, _cse25, t54 | t55, t56, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087f00;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087960;
  // b39 @0x10000260
  _cse26 = __entry_x25 + 0x70;
  t59 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t59 - 0xf0;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x18)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x28)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x38)))) = t63;
  _cse27 = __entry_x25 + 0xc8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x48)))) = t64;
  _cse29 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x58)))) = t65;
  _cse31 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x68)))) = t66;
  _cse33 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t70;
  (*(uint64_t*)((uint64_t*)(_cse34))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse33))) = 0x62087f00;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t71 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff10, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087970;
  // b40 @0x10000270
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t72 = sub_16e2dc(__entry_x26, __entry_x27, 0x31bd8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t72;
  // b41 @0x10000280
  t73 = (*(uint8_t*)((uint8_t*)((t72 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t73;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620879a0;
  // b42 @0x10000290
  t74 = sub_16e2dc(__entry_x26, __entry_x27, 0x31be0, (uint64_t)(t73), t72, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t74;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620879c0;
  // b43 @0x100002a0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t75 = sub_16e2dc(__entry_x26, __entry_x27, 0x31be8, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t75;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620879e0;
  // b44 @0x100002b0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t76 = sub_16e2dc(__entry_x26, __entry_x27, 0x31bf0, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t76;
  // b45 @0x100002c0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) != 0x0) {
    goto L_0x100002e0;
  }
  // b46 @0x100002d0
  // b48 @0x100002f0
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t78 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t77 - 0x8)))) = t78;
  (*(uint64_t*)((uint64_t*)((t77 - 0x10)))) = t78;
  (*(uint64_t*)((uint64_t*)((t77 - 0x18)))) = t78;
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((t77 - 0x28)))) = t78;
  (*(uint64_t*)((uint64_t*)((t77 - 0x30)))) = t78;
  (*(uint64_t*)((uint64_t*)((t77 - 0x38)))) = t78;
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((t77 - 0x40)))) = t78;
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t77 - 0x18;
  // b58 @0x10000390
  (*(uint64_t*)((uint64_t*)((t77 - 0x20)))) = t77 - 0x18;
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t77 - 0x40;
  // b66 @0x10000410
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087ad0;
  // b70 @0x10000450
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087ad0;
  t84 = sub_161474(__entry_x28, __entry_x27, 0x40, 0x8, 0x206, 0x0, t77, 0x1e);
  if (t84 == 0x0) {
    // b74 @0x10000490
    _cse35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t99 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %930 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%928)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b75 @0x100004a0
  t100 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t84)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t84;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %938 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%936)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002e0:
  // b47 @0x100002e0
  // b49 @0x10000300
  t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t80 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t79))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80;
  // b51 @0x10000320
  if (t80 == 0x0) {
    // b54 @0x10000350
    t0 = 0x2;
    t1 = 0x0; /* t1: never set up on this edge */
L_0x10000380:
    // b57 @0x10000380
    goto L_0x100003b0;
  }
  // b53 @0x10000340
  // b56 @0x10000370
  t81 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t79))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t81;
  // b59 @0x100003a0
  if (t81 == 0x0) {
    // b62 @0x100003d0
    // b67 @0x10000420
    t83 = (*(uint64_t*)((uint64_t*)((t76 + t79))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83;
    // b71 @0x10000460
    if (t83 == 0x0) {
      // b77 @0x100004c0
      // b79 @0x100004e0
      t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t102 - 0x40)))) = t79;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087cf0;
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087cf0;
      t104 = sub_161474(__entry_x28, __entry_x27, 0x27, 0x11, 0x2, 0x1b, t102, 0x1e);
      if (t104 == 0x0) {
        // b83 @0x10000520
        _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1001 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%999)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b84 @0x10000530
      t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t104)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t104;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1009 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1007)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004b0:
      // b76 @0x100004b0
      t0 = 0x2;
      t1 = 0x206;
      goto L_0x10000380;
    }
    goto L_0x100004b0;
  }
  // b63 @0x100003e0
  t0 = 0x5;
  t1 = 0x1f9;
  goto L_0x10000380;
L_0x100003b0:
  // b60 @0x100003b0
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  if (t82 != 0x0) {
    // b64 @0x100003f0
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x2710;
    // b72 @0x10000470
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b78 @0x100004d0
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b80 @0x100004f0
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b82 @0x10000510
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x26b0;
    // b86 @0x10000550
    // b87 @0x10000560
    (*(uint32_t*)((uint32_t*)((t82 + t79)))) = (uint32_t)((((((t101 * 0x64) + (t85 * 0x2710)) + t103) * 0x2710) + 0x26b0));
    // b88 @0x10000570
    _cse38 = ((t101 * 0x64) + (t85 * 0x2710)) + t103;
    _cse37 = _cse38 * 0x2710;
    t2 = _cse37 + 0x26b0;
    t3 = _cse37;
    t0 = 0x2710;
    t4 = 0x26b0;
    t1 = 0x0;
  } else {
    // b65 @0x10000400
    t2 = 0x1b;
    t3 = 0x26;
    t4 = 0x1d;
  }
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087e90;
  // b73 @0x10000480
  _cse39 = __entry_x25 + 0xf0;
  t86 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xc8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t87;
  _cse41 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t82;
  _cse43 = __entry_x25 + 0xf8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t86 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t86 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t86 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t86 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t86 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t86 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t86 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t86 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t86 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t86 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t86 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t96;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t86;
  t97 = sub_16e25c(__entry_x27, t2, 0x0, t3, t0, t4, 0x0, t1);
  _cse44 = t88 + 0x10;
  t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %920 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%918)), const:i64(0x3)), const:i64(0x63000000))");
}
