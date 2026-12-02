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
  uint64_t t24, t25, t26, t28, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t122, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48;
  uint64_t _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57;
  uint32_t t27, t29;
  uint8_t t102, t121, t123;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xc0;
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
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t18;
  // b2 @0x10000010
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t19 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t21 = (*(uint64_t*)((uint64_t*)((t20 + t18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t21;
  // b7 @0x10000060
  if (t21 == 0x0) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015e40;
    t0 = 0x1a;
    t1 = 0x0;
    goto L_0x10000050;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  t25 = (*(uint64_t*)((uint64_t*)((t21 + t18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t25;
  // b13 @0x100000c0
  if (t25 != 0x0) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    t26 = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t26;
    // b17 @0x10000100
    if (t26 != 0x0) {
      // b18 @0x10000110
      // b20 @0x10000130
      t27 = (*(uint32_t*)((uint32_t*)((t21 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t27;
      // b21 @0x10000140
      // b22 @0x10000150
      if (0x1 <= (int32_t)(t27)) {
        // b23 @0x10000160
        // b25 @0x10000180
        t28 = (*(uint64_t*)((uint64_t*)((t26 + t18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t28;
        // b26 @0x10000190
        if (t28 != 0x0) {
          // b27 @0x100001a0
          // b29 @0x100001c0
          t29 = (*(uint32_t*)((uint32_t*)((t26 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t29;
          // b30 @0x100001d0
          // b31 @0x100001e0
          if (0x1 <= (int32_t)(t29)) {
            // b32 @0x100001f0
            // b34 @0x10000210
            t30 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t30;
            t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            (*(uint64_t*)((uint64_t*)((t31 - 0x10)))) = t21;
            // b35 @0x10000220
            (*(uint64_t*)((uint64_t*)((t31 - 0x8)))) = t30;
            // b36 @0x10000230
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t31 - 0x10;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015ce0;
            // b37 @0x10000240
            _cse9 = t18 | t19;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
            t32 = sub_16e220(__entry_x27, 0x0, _cse9, t18, _cse9, 0x17ca50, t31, 0x19);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015ce0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c600;
            // b38 @0x10000250
            _cse10 = __entry_x25 + 0x70;
            t33 = (*(uint64_t*)((uint64_t*)(_cse10)));
            (*(uint64_t*)((uint64_t*)(_cse10))) = t33 - 0xb0;
            t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t33 + 0x8)))) = t34;
            t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t33 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t33 + 0x18)))) = t35;
            t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t33 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t33 + 0x28)))) = t36;
            t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t33 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t33 + 0x38)))) = t37;
            _cse11 = __entry_x25 + 0xc8;
            t38 = (*(uint64_t*)((uint64_t*)(_cse11)));
            _cse12 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t33 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
            (*(uint64_t*)((uint64_t*)((t33 + 0x48)))) = t38;
            _cse13 = __entry_x25 + 0xd8;
            t39 = (*(uint64_t*)((uint64_t*)(_cse13)));
            _cse14 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t33 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
            (*(uint64_t*)((uint64_t*)((t33 + 0x58)))) = t39;
            _cse15 = __entry_x25 + 0xe8;
            t40 = (*(uint64_t*)((uint64_t*)(_cse15)));
            _cse16 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t33 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
            (*(uint64_t*)((uint64_t*)((t33 + 0x68)))) = t40;
            _cse17 = __entry_x25 + 0xf8;
            t41 = (*(uint64_t*)((uint64_t*)(_cse17)));
            _cse18 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t33 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
            (*(uint64_t*)((uint64_t*)((t33 + 0x78)))) = t41;
            t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse11))) = t42;
            t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse13))) = t43;
            t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse15))) = t44;
            (*(uint64_t*)((uint64_t*)(_cse18))) = t33;
            (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62015ce0;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t45 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
            // b39 @0x10000260
            t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            t47 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t46 + t47))));
            // b40 @0x10000270
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x8))));
            // b41 @0x10000280
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x3;
            t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t47 | t48;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c650;
            // b42 @0x10000290
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t49 = sub_16e220(__entry_x27, t47, t48, 0x18, /*undef*/0x0, 0x19, 0x0, 0x3);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c650;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017b70;
            // b43 @0x100002a0
            _cse19 = __entry_x25 + 0x70;
            t50 = (*(uint64_t*)((uint64_t*)(_cse19)));
            (*(uint64_t*)((uint64_t*)(_cse19))) = t50 - 0xc0;
            t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t50 + 0x8)))) = t51;
            t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t50 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t50 + 0x18)))) = t52;
            t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t50 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t50 + 0x28)))) = t53;
            t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t50 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t50 + 0x38)))) = t54;
            _cse20 = __entry_x25 + 0xc8;
            t55 = (*(uint64_t*)((uint64_t*)(_cse20)));
            _cse21 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t50 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
            (*(uint64_t*)((uint64_t*)((t50 + 0x48)))) = t55;
            _cse22 = __entry_x25 + 0xd8;
            t56 = (*(uint64_t*)((uint64_t*)(_cse22)));
            _cse23 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t50 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
            (*(uint64_t*)((uint64_t*)((t50 + 0x58)))) = t56;
            _cse24 = __entry_x25 + 0xe8;
            t57 = (*(uint64_t*)((uint64_t*)(_cse24)));
            _cse25 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t50 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
            (*(uint64_t*)((uint64_t*)((t50 + 0x68)))) = t57;
            _cse26 = __entry_x25 + 0xf8;
            t58 = (*(uint64_t*)((uint64_t*)(_cse26)));
            _cse27 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t50 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
            (*(uint64_t*)((uint64_t*)((t50 + 0x78)))) = t58;
            t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse20))) = t59;
            t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse22))) = t60;
            t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse24))) = t61;
            (*(uint64_t*)((uint64_t*)(_cse27))) = t50;
            (*(uint64_t*)((uint64_t*)(_cse26))) = 0x6201c650;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t62 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
            // b44 @0x100002b0
            t63 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t63 | t64;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017b90;
            // b45 @0x100002c0
            t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
            _cse28 = t63 | t65;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse28;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t66 = sub_16e220(__entry_x27, 0x0, _cse28, t63, _cse28, /*undef*/0x0, t64, 0x1b);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017b90;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034a80;
            // b46 @0x100002d0
            _cse29 = __entry_x25 + 0x70;
            t67 = (*(uint64_t*)((uint64_t*)(_cse29)));
            (*(uint64_t*)((uint64_t*)(_cse29))) = t67 - 0xc0;
            t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t67 + 0x8)))) = t68;
            t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t67 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t67 + 0x18)))) = t69;
            t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t67 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t67 + 0x28)))) = t70;
            t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t67 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t67 + 0x38)))) = t71;
            _cse30 = __entry_x25 + 0xc8;
            t72 = (*(uint64_t*)((uint64_t*)(_cse30)));
            _cse31 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t67 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
            (*(uint64_t*)((uint64_t*)((t67 + 0x48)))) = t72;
            _cse32 = __entry_x25 + 0xd8;
            t73 = (*(uint64_t*)((uint64_t*)(_cse32)));
            _cse33 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t67 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
            (*(uint64_t*)((uint64_t*)((t67 + 0x58)))) = t73;
            _cse34 = __entry_x25 + 0xe8;
            t74 = (*(uint64_t*)((uint64_t*)(_cse34)));
            _cse35 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t67 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
            (*(uint64_t*)((uint64_t*)((t67 + 0x68)))) = t74;
            _cse36 = __entry_x25 + 0xf8;
            t75 = (*(uint64_t*)((uint64_t*)(_cse36)));
            _cse37 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t67 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
            (*(uint64_t*)((uint64_t*)((t67 + 0x78)))) = t75;
            t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse30))) = t76;
            t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse32))) = t77;
            t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse34))) = t78;
            (*(uint64_t*)((uint64_t*)(_cse37))) = t67;
            (*(uint64_t*)((uint64_t*)(_cse36))) = 0x62017b90;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t79 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
            // b47 @0x100002e0
            t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t80 | t81;
            // b48 @0x100002f0
            (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = (uint32_t)(t80);
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034ab0;
            // b49 @0x10000300
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t82 = sub_16e2dc(__entry_x26, __entry_x27, 0x1045d, /*undef*/0x0, /*undef*/0x0, 0xfffffffffffffffc, t81, 0x179d00);
            // b50 @0x10000310
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
            goto L_0x10000320;
          }
          // b33 @0x10000200
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015e40;
          t0 = 0x1;
          t1 = 0x0;
          goto L_0x10000050;
        }
        // b28 @0x100001b0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015e40;
        t0 = 0x1a;
        t1 = 0x1f9;
        goto L_0x10000050;
      }
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015e40;
      t0 = 0x1;
      t1 = 0x0;
      goto L_0x10000050;
    }
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015e40;
    t0 = 0x1b;
    t1 = t18;
    goto L_0x10000050;
  }
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015e40;
  t0 = 0x1a;
  t1 = 0x1f9;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015e40;
  t0 = 0x19;
  t1 = 0x0;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015e40;
  t22 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x0, t18, t0, t1, t18);
  if (t22 == 0x0) {
    // b8 @0x10000070
    _cse38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t23 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %156 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%154)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b9 @0x10000080
  t24 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t22)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t22;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %164 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%162)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000320:
  // b51 @0x10000320
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t82;
  }
  // b52 @0x10000330
  // b54 @0x10000350
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  // b55 @0x10000360
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t83 - 0x4;
  }
  // b56 @0x10000370
  // b58 @0x10000390
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x63;
  // b59 @0x100003a0
  t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t84)))) = 0x63;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034b50;
  // b60 @0x100003b0
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse39 = t84 | t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse39;
  t86 = sub_16e220(__entry_x27, 0x0, _cse39, t84, _cse39, 0x63, t84, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62034b50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c210;
  // b61 @0x100003c0
  _cse40 = __entry_x25 + 0x70;
  t87 = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t87 - 0x80;
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t87 + 0x8)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t87 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t87 + 0x18)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t87 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t87 + 0x28)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t87 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t87 + 0x38)))) = t91;
  _cse41 = __entry_x25 + 0xc8;
  t92 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t87 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t87 + 0x48)))) = t92;
  _cse43 = __entry_x25 + 0xd8;
  t93 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t87 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t87 + 0x58)))) = t93;
  _cse45 = __entry_x25 + 0xe8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t87 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t87 + 0x68)))) = t94;
  _cse47 = __entry_x25 + 0xf8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t87 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((t87 + 0x78)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t98;
  (*(uint64_t*)((uint64_t*)(_cse48))) = t87;
  (*(uint64_t*)((uint64_t*)(_cse47))) = 0x62034b50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t99 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b62 @0x100003d0
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b63 @0x100003e0
  t101 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t101 | t100;
  if ((t100 & 0x7) == 0x0) {
    // b65 @0x10000400
L_0x10000420:
    // b67 @0x10000420
    _cse49 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)(_cse49))) - 0x8;
    goto L_0x10000440;
  }
  // b64 @0x100003f0
  // b66 @0x10000410
  t102 = (*(uint8_t*)((uint8_t*)((t100 + t101))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t102;
  // b68 @0x10000430
  // b70 @0x10000450
  if (t102 == 0x0) {
    goto L_0x10000480;
  }
  // b72 @0x10000470
  // b75 @0x100004a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t100 + 0x1;
  // b78 @0x100004d0
  goto L_0x10000500;
L_0x10000480:
  // b73 @0x10000480
  t2 = 0x285;
  t3 = 0x0;
  t4 = 0x17b1b0;
L_0x100004b0:
  // b76 @0x100004b0
  t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c520;
  // b79 @0x100004e0
  _cse50 = __entry_x25 + 0xf0;
  t106 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = t105 - t100;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t105;
  _cse52 = __entry_x25 + 0xd8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t107;
  _cse54 = __entry_x25 + 0xe8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t108;
  _cse56 = __entry_x25 + 0xf8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t106 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t106 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t106 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t106 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t106 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t106 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t106 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t106 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t106 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t106 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t106 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t106 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t106 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t106 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t106 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t106;
  t118 = sub_16e25c(__entry_x27, t2, 0x19, 0x18, t3, t4, 0x187594, _cse51);
  _cse57 = t109 + 0x10;
  t119 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1001 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%999)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000500:
    // b81 @0x10000500
    t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b83 @0x10000520
    if ((t120 & 0x7) == 0x0) {
      // b85 @0x10000540
      goto L_0x10000420;
    } else {
      // b86 @0x10000550
      // b88 @0x10000570
      t121 = (*(uint8_t*)((uint8_t*)((t120 + t101))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t121;
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t120 + 0x1;
      // b92 @0x100005b0
      if (t121 != 0x0) {
        // b94 @0x100005d0
        continue;
      } else {
        // b95 @0x100005e0
        // b98 @0x10000610
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t120;
        t2 = 0x0;
        t3 = 0xffffffffffffffff;
        t4 = t120;
        goto L_0x100004b0;
      }
    }
  }
  while (true) {
L_0x10000440:
    // b69 @0x10000440
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t104 = (*(uint64_t*)((uint64_t*)((t103 + 0x8))));
    // b71 @0x10000460
    // b74 @0x10000490
    // b77 @0x100004c0
    // b80 @0x100004f0
    // b82 @0x10000510
    // b84 @0x10000530
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b89 @0x10000580
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t104 & (t104 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t103 + 0x8;
    // b93 @0x100005c0
    if (((~t104 & (t104 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b96 @0x100005f0
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t104 & 0xff;
      // b100 @0x10000630
      if ((uint32_t)((t104 & 0xff)) != 0x0) {
        // b101 @0x10000640
        // b103 @0x10000660
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t101 | (t103 + 0x8);
        goto L_0x10000680;
      } else {
        // b102 @0x10000650
        t2 = 0xe;
        t3 = 0x0;
        t4 = 0x18ac04;
        goto L_0x100004b0;
      }
    } else {
      // b97 @0x10000600
      continue;
    }
  }
  while (true) {
L_0x10000680:
    // b105 @0x10000680
    t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t123 = (*(uint8_t*)((uint8_t*)((t122 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t123;
    // b106 @0x10000690
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t122 + 0x1;
    // b107 @0x100006a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t101 | (t122 + 0x1);
    if (t123 == 0x0) {
      // b108 @0x100006b0
      t2 = t123;
      t3 = 0x1b;
      t4 = 0x19;
      goto L_0x100004b0;
    } else {
      // b109 @0x100006c0
      continue;
    }
  }
}
