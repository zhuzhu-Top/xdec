#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t49, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t90, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135;
  uint64_t t136, t137, t138, t139, t140, t142, t144, t145, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse28, _cse29;
  uint64_t _cse30, _cse32, _cse34, _cse33, _cse36, _cse37, _cse39, _cse40, _cse42, _cse44, _cse43, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse55, _cse54, _cse57, _cse56, _cse59;
  uint64_t _cse58, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70;
  uint64_t _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse81, _cse80, _cse79, _cse82;
  uint64_t _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94;
  uint64_t _cse96, _cse95, _cse97, _cse98, _cse99, _cse100;
  uint32_t t48, _cse31, _cse35, _cse38, _cse41, _cse45;
  uint8_t t50, t89, t91, t141, t143, _cse26, _cse27;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t17 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t17 - 0xc0;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x8)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x18)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x28)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x38)))) = t21;
  _cse1 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x48)))) = t22;
  _cse3 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x58)))) = t23;
  _cse5 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x68)))) = t24;
  _cse7 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t30 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t31 == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fff0;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x3b;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x19;
    t4 = 0x0; /* t4: never set up on this edge */
    t5 = 0x292;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t47 = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t47;
  if (t47 == 0x0) {
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fff0;
    t0 = 0x1b;
    t1 = 0x10;
    t2 = t30;
    t3 = t47;
    t4 = 0x18;
    t5 = 0x1f1;
    goto L_0x10000040;
  }
  goto L_0x10000080;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fff0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x3d;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xf0;
  t32 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33;
  _cse11 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t34;
  _cse13 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t35;
  _cse15 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t32 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t32 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t32 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t32 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t32 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t32 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t32 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t32 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t32 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t32 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t32 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t32;
  t45 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
  _cse16 = t36 + 0x10;
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%169)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000080:
  // b9 @0x10000080
  // b11 @0x100000a0
  t48 = (*(uint32_t*)((uint32_t*)((t47 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t48;
  // b12 @0x100000b0
  if (0x1 <= (int32_t)(t48)) {
    // b13 @0x100000c0
    // b15 @0x100000e0
    t49 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t50 = (*(uint8_t*)((uint8_t*)((t31 + t49))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t50;
    // b17 @0x10000100
    if (t50 != 0x0) {
      goto L_0x10000120;
    }
    // b20 @0x10000130
    t6 = 0x17;
    t7 = 0x0;
    t8 = 0x1e5;
    t9 = 0x1827c4;
    goto L_0x100000f0;
  }
  // b14 @0x100000d0
  t6 = 0x1c;
  t7 = 0x185;
  t8 = 0xe0;
  t9 = 0x1c;
L_0x100000f0:
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fe50;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fe50;
  t51 = sub_161474(__entry_x28, __entry_x27, 0x2c, t6, t7, 0x30, t8, t9);
  if (t51 == 0x0) {
    // b21 @0x10000140
    // b24 @0x10000170
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t54 != 0x0) {
      // b26 @0x10000190
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t54;
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54 + 0x4;
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x2c;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fec0;
      // b38 @0x10000250
      t86 = sub_16e220(__entry_x27, 0xa, 0x12, t54, 0x4, 0x2c, 0x8, 0x206);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fec0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
      // b40 @0x10000270
      _cse17 = __entry_x25 + 0x70;
      t92 = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)(_cse17))) = t92 - 0x80;
      t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t92))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t92 + 0x8)))) = t93;
      t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t92 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t92 + 0x18)))) = t94;
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t92 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t92 + 0x28)))) = t95;
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t92 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t92 + 0x38)))) = t96;
      _cse18 = __entry_x25 + 0xc8;
      t97 = (*(uint64_t*)((uint64_t*)(_cse18)));
      _cse19 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t92 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)((t92 + 0x48)))) = t97;
      _cse20 = __entry_x25 + 0xd8;
      t98 = (*(uint64_t*)((uint64_t*)(_cse20)));
      _cse21 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t92 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)((t92 + 0x58)))) = t98;
      _cse22 = __entry_x25 + 0xe8;
      t99 = (*(uint64_t*)((uint64_t*)(_cse22)));
      _cse23 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t92 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)((t92 + 0x68)))) = t99;
      _cse24 = __entry_x25 + 0xf8;
      t100 = (*(uint64_t*)((uint64_t*)(_cse24)));
      _cse25 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t92 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((t92 + 0x78)))) = t100;
      t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t101;
      t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t102;
      t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = t103;
      (*(uint64_t*)((uint64_t*)(_cse25))) = t92;
      (*(uint64_t*)((uint64_t*)(_cse24))) = 0x6201fec0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t104 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b42 @0x10000290
      t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t105 == 0x0) {
        goto L_0x100002d0;
      }
      // b45 @0x100002c0
      // b49 @0x10000300
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t108 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t107 + t108)))) = (uint8_t)(t109);
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t105 + t107;
      // b57 @0x10000380
      (*(uint8_t*)((uint8_t*)(((t105 + t107) - 0x1)))) = (uint8_t)(t109);
      // b59 @0x100003a0
      if (0x3 <= t105) {
        // b61 @0x100003c0
        // b64 @0x100003f0
        _cse26 = (uint8_t)(t109);
        (*(uint8_t*)((uint8_t*)((t107 + 0x1)))) = _cse26;
        (*(uint8_t*)((uint8_t*)((t107 + 0x2)))) = _cse26;
        (*(uint8_t*)((uint8_t*)(((t105 + t107) - 0x2)))) = _cse26;
        // b66 @0x10000410
        (*(uint8_t*)((uint8_t*)(((t105 + t107) - 0x3)))) = (uint8_t)(t109);
        // b69 @0x10000440
        if (0x7 <= t105) {
          // b71 @0x10000460
          // b74 @0x10000490
          _cse27 = (uint8_t)(t109);
          (*(uint8_t*)((uint8_t*)((t107 + 0x3)))) = _cse27;
          (*(uint8_t*)((uint8_t*)(((t105 + t107) - 0x4)))) = _cse27;
          // b76 @0x100004b0
          if (0x9 <= t105) {
            // b78 @0x100004d0
            // b82 @0x10000510
            // b83 @0x10000520
            // b84 @0x10000530
            // b85 @0x10000540
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t107 + (-t107 & 0x3);
            // b86 @0x10000550
            // b87 @0x10000560
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t105 - (-t107 & 0x3)) & 0xfffffffffffffffc;
            // b88 @0x10000570
            // b89 @0x10000580
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
            // b90 @0x10000590
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t109 & 0xff) * 0x1010101;
            // b91 @0x100005a0
            (*(uint32_t*)((uint32_t*)((t107 + (-t107 & 0x3))))) = (uint32_t)(((t109 & 0xff) * 0x1010101));
            // b92 @0x100005b0
            _cse28 = -t107 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t107 + _cse28) + ((t105 - _cse28) & 0xfffffffffffffffc);
            // b93 @0x100005c0
            _cse29 = ((-(t107)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t107 + _cse29) + ((t105 - _cse29) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t109 & 0xff) * 0x1010101));
            // b94 @0x100005d0
            if (0x9 <= ((t105 - (-t107 & 0x3)) & 0xfffffffffffffffc)) {
              // b95 @0x100005e0
              // b97 @0x10000600
              _cse30 = (t107 + ((-(t107)) & 0x3));
              _cse32 = (t109 & 0xff) * 0x1010101;
              _cse31 = (uint32_t)(_cse32);
              (*(uint32_t*)((uint32_t*)((_cse30 + 0x4)))) = _cse31;
              (*(uint32_t*)((uint32_t*)((_cse30 + 0x8)))) = _cse31;
              // b98 @0x10000610
              _cse34 = ((-(t107)) & 0x3);
              _cse33 = ((t107 + _cse34) + ((t105 - _cse34) & 0xfffffffffffffffc));
              _cse36 = (t109 & 0xff) * 0x1010101;
              _cse35 = (uint32_t)(_cse36);
              (*(uint32_t*)((uint32_t*)((_cse33 - 0xc)))) = _cse35;
              (*(uint32_t*)((uint32_t*)((_cse33 - 0x8)))) = _cse35;
              // b99 @0x10000620
              if (0x19 <= ((t105 - (-t107 & 0x3)) & 0xfffffffffffffffc)) {
                // b100 @0x10000630
                // b102 @0x10000650
                _cse37 = (t107 + ((-(t107)) & 0x3));
                _cse39 = (t109 & 0xff) * 0x1010101;
                _cse38 = (uint32_t)(_cse39);
                (*(uint32_t*)((uint32_t*)((_cse37 + 0xc)))) = _cse38;
                (*(uint32_t*)((uint32_t*)((_cse37 + 0x10)))) = _cse38;
                // b103 @0x10000660
                _cse40 = (t107 + ((-(t107)) & 0x3));
                _cse42 = (t109 & 0xff) * 0x1010101;
                _cse41 = (uint32_t)(_cse42);
                (*(uint32_t*)((uint32_t*)((_cse40 + 0x14)))) = _cse41;
                (*(uint32_t*)((uint32_t*)((_cse40 + 0x18)))) = _cse41;
                // b104 @0x10000670
                _cse44 = ((-(t107)) & 0x3);
                _cse43 = ((t107 + _cse44) + ((t105 - _cse44) & 0xfffffffffffffffc));
                _cse46 = (t109 & 0xff) * 0x1010101;
                _cse45 = (uint32_t)(_cse46);
                (*(uint32_t*)((uint32_t*)((_cse43 - 0x1c)))) = _cse45;
                (*(uint32_t*)((uint32_t*)((_cse43 - 0x18)))) = _cse45;
                // b105 @0x10000680
                _cse47 = ((-(t107)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t107 + _cse47) + ((t105 - _cse47) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t109 & 0xff) * 0x1010101));
                // b106 @0x10000690
                // b107 @0x100006a0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t107 + (-t107 & 0x3)) & 0x4) | 0x18;
                // b108 @0x100006b0
                _cse48 = -t107 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t105 - _cse48) & 0xfffffffffffffffc) - (((t107 + _cse48) & 0x4) | 0x18);
                // b109 @0x100006c0
                _cse49 = ((-(t107)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t107 + _cse49) + ((t105 - _cse49) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t109 & 0xff) * 0x1010101));
                // b110 @0x100006d0
                _cse50 = -t107 & 0x3;
                if (0x20 <= (((t105 - _cse50) & 0xfffffffffffffffc) - (((t107 + _cse50) & 0x4) | 0x18))) {
                  // b111 @0x100006e0
                  // b113 @0x10000700
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t109 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                  // b114 @0x10000710
                  _cse51 = (uint64_t)((uint32_t)(((t109 & 0xff) * 0x1010101))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse51 << 0x20) | _cse51;
                  // b115 @0x10000720
                  _cse52 = t107 + (-t107 & 0x3);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse52 + ((_cse52 & 0x4) | 0x18);
                  goto L_0x10000730;
                }
                // b112 @0x100006f0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                t10 = 0x17c8e0;
                _cse53 = -t107 & 0x3;
                t11 = ((t105 - _cse53) & 0xfffffffffffffffc) - (((t107 + _cse53) & 0x4) | 0x18);
                t12 = 0x20;
                t13 = 0x1b;
                t14 = 0xfffffffffffffff0;
                t15 = 0x17c008;
                t16 = 0x187594;
                goto L_0x10000310;
              }
              // b101 @0x10000640
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t10 = 0x1c;
              _cse55 = -t107 & 0x3;
              _cse54 = (t105 - _cse55) & 0xfffffffffffffffc;
              t11 = _cse54;
              t12 = 0x19;
              t13 = 0xfffffffffffffff4;
              _cse57 = t107 + _cse55;
              _cse56 = _cse57 + _cse54;
              t14 = _cse56;
              t15 = _cse56;
              t16 = 0x187594;
              goto L_0x10000310;
            }
            // b96 @0x100005f0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t10 = 0x17c8e0;
            _cse59 = -t107;
            _cse58 = _cse59 & 0x3;
            t11 = (t105 - _cse58) & 0xfffffffffffffffc;
            t12 = 0x9;
            t13 = 0x1010101;
            t14 = 0xfffffffffffffffc;
            t15 = _cse58;
            t16 = 0x187594;
            goto L_0x10000310;
          }
          // b79 @0x100004e0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t10 = 0x18;
          t11 = t105;
          t12 = 0x9;
          t13 = 0x19;
          t14 = t109;
          t15 = 0x1b;
          t16 = 0x187594;
          goto L_0x10000310;
        }
        // b72 @0x10000470
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t10 = 0x186208;
        t11 = t105;
        t12 = 0x7;
        t13 = t109;
        t14 = t109;
        t15 = 0x1b;
        t16 = 0x187594;
        goto L_0x10000310;
      }
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t10 = 0x0; /* t10: never set up on this edge */
      t11 = t105;
      t12 = 0x3;
      t13 = 0x19;
      t14 = 0x1a;
      t15 = 0x1b;
      t16 = 0x187594;
      goto L_0x10000310;
    }
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fff0;
    // b30 @0x100001d0
    _cse60 = __entry_x25 + 0xf0;
    t55 = (*(uint64_t*)((uint64_t*)(_cse60)));
    _cse61 = __entry_x25 + 0xc8;
    t56 = (*(uint64_t*)((uint64_t*)(_cse61)));
    _cse62 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t56;
    _cse63 = __entry_x25 + 0xd8;
    t57 = (*(uint64_t*)((uint64_t*)(_cse63)));
    _cse64 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t57;
    _cse65 = __entry_x25 + 0xe8;
    t58 = (*(uint64_t*)((uint64_t*)(_cse65)));
    _cse66 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t58;
    _cse67 = __entry_x25 + 0xf8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse67)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((t55 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t55)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((t55 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((t55 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((t55 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((t55 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t55 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse61))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((t55 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t55 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse63))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((t55 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t55 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse65))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((t55 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t55 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse67))) = t67;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t55;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t68 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x19, /*undef*/0x0, 0x8, 0x6201fe50);
    _cse68 = t59 + 0x10;
    t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %355 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%353)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b22 @0x10000150
  t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t51)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t51;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %237 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%235)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002d0:
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x0;
  t12 = 0x3f;
  t13 = 0x0; /* t13: never set up on this edge */
  t14 = 0x1a;
  t15 = 0x0; /* t15: never set up on this edge */
  t16 = 0x181aa8;
L_0x10000310:
  // b50 @0x10000310
  _cse69 = __entry_x25 + 0xf0;
  t110 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xc8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t111;
  _cse72 = __entry_x25 + 0xd8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t112;
  _cse74 = __entry_x25 + 0xe8;
  t113 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t113;
  _cse76 = __entry_x25 + 0xf8;
  t114 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t110 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t110 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t110 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t110 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t110 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t110 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t110 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t110 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t110 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t110 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t110 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t110 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t122;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t110;
  t123 = sub_16e25c(__entry_x27, t10, t11, t12, t13, t14, t15, t16);
  _cse77 = t114 + 0x10;
  t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %722 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%720)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000730:
    // b116 @0x10000730
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse78 = (uint64_t)((uint32_t)(((t109 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t144 + t108)))) = (_cse78 << 0x20) | _cse78;
    // b117 @0x10000740
    _cse81 = (uint64_t)((uint32_t)(((t109 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse80 = _cse81 << 0x20;
    _cse79 = _cse80 | _cse81;
    (*(uint64_t*)((uint64_t*)((t144 + 0x8)))) = _cse79;
    (*(uint64_t*)((uint64_t*)((t144 + 0x10)))) = _cse79;
    (*(uint64_t*)((uint64_t*)((t144 + 0x18)))) = _cse79;
    // b118 @0x10000750
    _cse82 = __entry_x25 + 0xd0;
    t145 = (*(uint64_t*)((uint64_t*)(_cse82)));
    (*(uint64_t*)((uint64_t*)(_cse82))) = t145 - 0x20;
    // b119 @0x10000760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t144 + 0x20;
    // b120 @0x10000770
    if ((t145 - 0x20) <= 0x1f) {
      // b121 @0x10000780
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t10 = 0x18;
      t11 = 0x1b;
      t12 = t144;
      t13 = 0x20;
      t14 = 0x1f;
      t15 = 0x1b;
      t16 = 0x296;
      goto L_0x10000310;
    } else {
      // b122 @0x10000790
      continue;
    }
  }
L_0x10000120:
  // b19 @0x10000120
  // b23 @0x10000160
  t53 = (*(uint64_t*)((uint64_t*)((t47 + t49))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t53;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t48) & 0xffffffff;
  // b28 @0x100001b0
  // b31 @0x100001e0
  t70 = (*(uint64_t*)((uint64_t*)((t53 + t49))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t70;
  // b33 @0x10000200
  t71 = (*(uint64_t*)((uint64_t*)((t70 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t71 + t49))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fd90;
  // b35 @0x10000220
  _cse83 = t49 | t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse83;
  t72 = sub_16e220(__entry_x27, 0x0, _cse83, t49, _cse83, t70, 0x1d, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fd90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b37 @0x10000240
  _cse84 = __entry_x25 + 0x70;
  t73 = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t73 - 0x80;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x18)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x28)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x38)))) = t77;
  _cse85 = __entry_x25 + 0xc8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse85)));
  _cse86 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t73 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((t73 + 0x48)))) = t78;
  _cse87 = __entry_x25 + 0xd8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t73 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((t73 + 0x58)))) = t79;
  _cse89 = __entry_x25 + 0xe8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t73 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((t73 + 0x68)))) = t80;
  _cse91 = __entry_x25 + 0xf8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t73 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((t73 + 0x78)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t84;
  (*(uint64_t*)((uint64_t*)(_cse92))) = t73;
  (*(uint64_t*)((uint64_t*)(_cse91))) = 0x6201fd90;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t85 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b39 @0x10000260
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t88 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t89 = (*(uint8_t*)((uint8_t*)((t87 + t88))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t91 = (*(uint8_t*)((uint8_t*)((t90 + t88))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91;
  // b41 @0x10000280
  if (t89 != 0x0) {
    // b43 @0x100002a0
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t91) & 0xff;
    // b51 @0x10000320
    if ((uint32_t)(t89) != (uint32_t)(((uint64_t)(t91) & 0xff))) {
      // b55 @0x10000360
      goto L_0x100002f0;
    }
    // b54 @0x10000350
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t90 + 0x1;
    // b60 @0x100003b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t87 + 0x1;
    goto L_0x100003e0;
  }
  // b44 @0x100002b0
L_0x100002f0:
  // b48 @0x100002f0
  t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b52 @0x10000330
  t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b56 @0x10000370
  _cse93 = __entry_x25 + 0xf0;
  t126 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xc8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse94)));
  _cse96 = t106 & 0xff;
  _cse95 = t125 - _cse96;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse95;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t127;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t125;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t106;
  _cse97 = __entry_x25 + 0xe8;
  t128 = (*(uint64_t*)((uint64_t*)(_cse97)));
  _cse98 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t128;
  _cse99 = __entry_x25 + 0xf8;
  t129 = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t126 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t126)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t126 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t126 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t126 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t126 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t126 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t126 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t126 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t126 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t126 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t137;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t126;
  t138 = sub_16e25c(__entry_x27, t106, _cse96, _cse95, 0xff, 0x18, 0x18, 0x187594);
  _cse100 = t129 + 0x10;
  t139 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse100)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse100;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %834 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%832)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003e0:
    // b63 @0x100003e0
    t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t141 = (*(uint8_t*)((uint8_t*)((t140 + t88))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t141;
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t143 = (*(uint8_t*)((uint8_t*)((t142 + t88))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t143;
    // b65 @0x10000400
    if (t141 != 0x0) {
      // b67 @0x10000420
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t142 + 0x1;
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t143) & 0xff;
      // b75 @0x100004a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t140 + 0x1;
      // b77 @0x100004c0
      if ((uint32_t)(t141) != (uint32_t)(((uint64_t)(t143) & 0xff))) {
        // b80 @0x100004f0
        goto L_0x100002f0;
      } else {
        // b81 @0x10000500
        continue;
      }
    } else {
      // b68 @0x10000430
      goto L_0x100002f0;
    }
  }
}
