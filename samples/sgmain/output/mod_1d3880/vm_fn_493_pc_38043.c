#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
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
  uint64_t t12, t13, t14, t16, t17, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse10, _cse9, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse31, _cse30;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint32_t t15;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0x120;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffee0);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t15 = (*(uint32_t*)((uint32_t*)((t13 + t14))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t15;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t15) + 0x1;
  // b3 @0x10000020
  (*(uint32_t*)((uint32_t*)((t13 + t14)))) = (uint32_t)(((uint64_t)(t15) + 0x1));
  // b4 @0x10000030
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t16 != 0x0) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094a10;
  // b7 @0x10000060
  t17 = sub_16e2dc(__entry_x26, __entry_x27, 0x5ab70, 0x1d, 0x283, 0x17a1f4, t14, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094a30;
  // b9 @0x10000080
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62094a30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  goto L_0x100000a0;
L_0x10000050:
  // b6 @0x10000050
  // b8 @0x10000070
  t18 = (*(uint64_t*)((uint64_t*)((t16 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t18;
  // b10 @0x10000090
  if (t18 != 0x0) {
    // b13 @0x100000c0
    // b16 @0x100000f0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b19 @0x10000120
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094b30;
      // b23 @0x10000160
      t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x5ab70, 0x18, 0x8, 0x17a1f4, t14, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t38;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094b50;
      // b25 @0x10000180
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t40 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62094b50;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
      goto L_0x100000a0;
    }
    // b20 @0x10000130
    // b24 @0x10000170
    t39 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t14))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t39;
    // b26 @0x10000190
    if (t39 != 0x0) {
      // b27 @0x100001a0
      // b29 @0x100001c0
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x54)))) = t15;
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x0;
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t14;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094bf0;
      // b34 @0x10000210
      t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x5abaf, 0x21b, t14, 0x0, t14, 0x27f);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t43;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094c10;
      // b35 @0x10000220
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t44 = sub_16e2dc(__entry_x26, __entry_x27, 0x50ebe, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t44;
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4;
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x3;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094c50;
      // b38 @0x10000250
      t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x5ab70, 0x1c, 0x206, 0x3);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t45;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094c70;
      // b39 @0x10000260
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t46 = sub_16e2dc(__entry_x26, __entry_x27, 0x56683, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t46;
      // b40 @0x10000270
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t47 - 0x10)))) = t46;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094ca0;
      // b41 @0x10000280
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x56319, 0x21b, /*undef*/0x0, 0x27a, t47, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t48;
      // b42 @0x10000290
      t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t49 - 0x18)))) = t48;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094cd0;
      // b43 @0x100002a0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t50 = sub_16e2dc(__entry_x26, __entry_x27, 0x54e55, 0x21b, /*undef*/0x0, 0x27a, t49, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t50;
      // b44 @0x100002b0
      t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t51 - 0x48)))) = t50;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094d00;
      // b45 @0x100002c0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t52 = sub_16e2dc(__entry_x26, __entry_x27, 0x545b2, 0x21b, /*undef*/0x0, 0x27a, t51, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t52;
      // b46 @0x100002d0
      t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t53 - 0x50)))) = t52;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094d30;
      // b47 @0x100002e0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x51a40, 0x21b, /*undef*/0x0, 0x27a, t53, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t54;
      // b48 @0x100002f0
      t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t55 - 0x60)))) = t54;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094d60;
      // b49 @0x10000300
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x5240f, 0x21b, /*undef*/0x0, 0x27a, t55, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t56;
      // b50 @0x10000310
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t57 - 0x40)))) = t56;
      // b51 @0x10000320
      t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t58 | t59;
      // b52 @0x10000330
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t58 | t60;
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((t57 - 0x20)))) = t60;
      t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t57 - 0x28)))) = t61;
      t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((t57 - 0x30)))) = t62;
      // b54 @0x10000350
      if ((t58 | t60) == 0x0) {
        goto L_0x10000370;
      }
      // b55 @0x10000360
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094ff0;
      // b59 @0x100003a0
      _cse10 = t58 | t60;
      _cse9 = t58 | _cse10;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
      t63 = sub_16e220(__entry_x27, 0x0, _cse9, t58, _cse9, 0x14, 0x1f, 0x14);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62094ff0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c7c0;
      // b61 @0x100003c0
      _cse11 = __entry_x25 + 0x70;
      t64 = (*(uint64_t*)((uint64_t*)(_cse11)));
      (*(uint64_t*)((uint64_t*)(_cse11))) = t64 - 0xb0;
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x8)))) = t65;
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x18)))) = t66;
      t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x28)))) = t67;
      t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x38)))) = t68;
      _cse12 = __entry_x25 + 0xc8;
      t69 = (*(uint64_t*)((uint64_t*)(_cse12)));
      _cse13 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t64 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((t64 + 0x48)))) = t69;
      _cse14 = __entry_x25 + 0xd8;
      t70 = (*(uint64_t*)((uint64_t*)(_cse14)));
      _cse15 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t64 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((t64 + 0x58)))) = t70;
      _cse16 = __entry_x25 + 0xe8;
      t71 = (*(uint64_t*)((uint64_t*)(_cse16)));
      _cse17 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t64 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)((t64 + 0x68)))) = t71;
      _cse18 = __entry_x25 + 0xf8;
      t72 = (*(uint64_t*)((uint64_t*)(_cse18)));
      _cse19 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t64 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)((t64 + 0x78)))) = t72;
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t73;
      t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t74;
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = t75;
      (*(uint64_t*)((uint64_t*)(_cse19))) = t64;
      (*(uint64_t*)((uint64_t*)(_cse18))) = 0x62094ff0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t76 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b63 @0x100003e0
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t77 == 0x0) {
        goto L_0x10000410;
      }
      // b65 @0x10000400
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c800;
      // b72 @0x10000470
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t96 = sub_16e2dc(__entry_x26, __entry_x27, 0x5857c, 0x18, /*undef*/0x0, 0x28, /*undef*/0x0, 0x1ea);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t96;
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
      t97 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t97 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c840;
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c840;
      _cse20 = __entry_x25 + 0xc8;
      t98 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse20))) + t97, (*(uint64_t*)((uint64_t*)(_cse20))), 0x0, t97, 0x0, 0x1);
      if (t98 == 0x0) {
        // b75 @0x100004a0
        _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t99 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %808 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%806)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b76 @0x100004b0
      t100 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t98)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t98;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %816 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%814)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000410:
      // b66 @0x10000410
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c890;
      // b69 @0x10000440
      _cse22 = __entry_x25 + 0xf0;
      t79 = (*(uint64_t*)((uint64_t*)(_cse22)));
      _cse23 = __entry_x25 + 0xc8;
      t80 = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t77;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t80;
      _cse24 = __entry_x25 + 0xd8;
      t81 = (*(uint64_t*)((uint64_t*)(_cse24)));
      _cse25 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t81;
      _cse26 = __entry_x25 + 0xe8;
      t82 = (*(uint64_t*)((uint64_t*)(_cse26)));
      _cse27 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t82;
      _cse28 = __entry_x25 + 0xf8;
      t83 = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t83;
      t84 = (*(uint64_t*)((uint64_t*)((t79 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t79)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t84;
      t85 = (*(uint64_t*)((uint64_t*)((t79 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t85;
      t86 = (*(uint64_t*)((uint64_t*)((t79 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t86;
      t87 = (*(uint64_t*)((uint64_t*)((t79 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t87;
      t88 = (*(uint64_t*)((uint64_t*)((t79 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t79 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t88;
      t89 = (*(uint64_t*)((uint64_t*)((t79 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t79 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t89;
      t90 = (*(uint64_t*)((uint64_t*)((t79 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t79 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = t90;
      t91 = (*(uint64_t*)((uint64_t*)((t79 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t79 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t91;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t79;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t92 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xc, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
      _cse29 = t83 + 0x10;
      t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %746 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%744)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000370:
      // b56 @0x10000370
      // b58 @0x10000390
      (*(uint8_t*)((uint8_t*)((t57 - 0x2)))) = (uint8_t)(t59);
      // b60 @0x100003b0
      (*(uint16_t*)((uint16_t*)((t57 - 0x4)))) = (uint16_t)(t59);
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t58 | t61;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t58 | t62;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62095060;
      // b67 @0x10000420
      _cse31 = t58 | t59;
      _cse30 = t58 | _cse31;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse30;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62095060;
      t78 = sub_161474(__entry_x28, __entry_x27, 0x48, 0x0, t58, t58 | t61, t62, _cse30);
      if (t78 == 0x0) {
        // b70 @0x10000450
        _cse32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %756 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%754)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b71 @0x10000460
      t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t78)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t78;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %764 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%762)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001b0:
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620956c0;
      // b30 @0x100001d0
      t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x5ab70, 0xb2, 0x8, 0x19, t14, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t41;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620956e0;
      // b32 @0x100001f0
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t42 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620956e0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
      goto L_0x100000a0;
    }
    goto L_0x100001b0;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094ab0;
  // b15 @0x100000e0
  t33 = sub_16e2dc(__entry_x26, __entry_x27, 0x5ab70, 0x18, 0x9, 0x17a1f4, t14, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094ad0;
  // b18 @0x10000110
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62094ad0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
L_0x100000a0:
  // b11 @0x100000a0
  _cse33 = __entry_x25 + 0x70;
  t20 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t20 - 0xb0;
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
  _cse34 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x48)))) = t25;
  _cse36 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x58)))) = t26;
  _cse38 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x68)))) = t27;
  _cse40 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse41))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t34 == 0x0) {
    // b21 @0x10000140
    _cse42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %247 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%245)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b22 @0x10000150
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t34)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t34;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %255 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%253)), const:i64(0x3)), const:i64(0x63000000))");
}
