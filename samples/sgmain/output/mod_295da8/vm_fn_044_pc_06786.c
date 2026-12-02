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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144;
  uint64_t t145, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse30, _cse29, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse39, _cse38, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint8_t t23;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xe0;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t9))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x8)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x18)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x28)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x38)))) = t13;
  _cse1 = __entry_x25 + 0xc8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x48)))) = t14;
  _cse3 = __entry_x25 + 0xd8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x58)))) = t15;
  _cse5 = __entry_x25 + 0xe8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x68)))) = t16;
  _cse7 = __entry_x25 + 0xf8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x78)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t9;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t23 = (*(uint8_t*)((uint8_t*)((t22 + 0x1e))));
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t23) & 0xf;
  // b3 @0x10000020
  if ((int32_t)((uint32_t)(((uint64_t)(t23) & 0xf))) > 0x5) {
    // b5 @0x10000040
    // b7 @0x10000060
    if ((int32_t)((uint32_t)(((uint64_t)(t23) & 0xf))) <= 0x7) {
      // b10 @0x10000090
      // b14 @0x100000d0
      if ((uint32_t)(((uint64_t)(t23) & 0xf)) != 0x6) {
        // b19 @0x10000120
        // b26 @0x10000190
        if ((uint32_t)(((uint64_t)(t23) & 0xf)) == 0x7) {
          // b37 @0x10000240
          // b51 @0x10000320
          if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x2) {
            // b68 @0x10000430
            // b88 @0x10000570
            t4 = 0x2;
            t5 = 0xffffffffffffffed;
            t6 = 0x17661c;
            goto L_0x10000450;
          }
          // b69 @0x10000440
          // b89 @0x10000580
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x28))));
          // b106 @0x10000690
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b930;
          // b122 @0x10000790
          t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          _cse9 = t58 | t59;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
          t60 = sub_16e220(__entry_x27, 0x0, _cse9, t58, _cse9, 0x17ca50, 0x1b, 0x18);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b930;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
          goto L_0x100005a0;
        }
        // b36 @0x10000230
        // b50 @0x10000310
        t1 = 0x7;
        t2 = 0x33;
        t3 = 0x17661c;
        goto L_0x100003d0;
      }
      // b20 @0x10000130
      // b27 @0x100001a0
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x2) {
        // b39 @0x10000260
        // b53 @0x10000340
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c9f0;
        // b71 @0x10000460
        t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        _cse10 = t30 | t31;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
        t32 = sub_16e220(__entry_x27, 0x0, _cse10, t30, _cse10, 0x17ca50, 0x1b, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c9f0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
        goto L_0x100005a0;
      }
      // b38 @0x10000250
      // b52 @0x10000330
      t4 = 0x2;
      t5 = 0xffffffffffffffc3;
      t6 = 0x17661c;
      goto L_0x10000450;
    }
    // b11 @0x100000a0
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(t23) & 0xf) - 0x8;
    // b21 @0x10000140
    if (0x2 > (uint32_t)((((uint64_t)(t23) & 0xf) - 0x8))) {
      // b29 @0x100001c0
      // b41 @0x10000280
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x2) {
        // b57 @0x10000380
        // b75 @0x100004a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201adb0;
        // b94 @0x100005d0
        t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        _cse11 = t50 | t51;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse11;
        t52 = sub_16e220(__entry_x27, 0x0, _cse11, t50, _cse11, 0x17ca50, 0x173, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201adb0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
L_0x100005a0:
        // b91 @0x100005a0
        _cse12 = __entry_x25 + 0x70;
        t37 = (*(uint64_t*)((uint64_t*)(_cse12)));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t37 - 0xc0;
        t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t37 + 0x8)))) = t38;
        t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t37 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t37 + 0x18)))) = t39;
        t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t37 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t37 + 0x28)))) = t40;
        t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t37 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t37 + 0x38)))) = t41;
        _cse13 = __entry_x25 + 0xc8;
        t42 = (*(uint64_t*)((uint64_t*)(_cse13)));
        _cse14 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t37 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
        (*(uint64_t*)((uint64_t*)((t37 + 0x48)))) = t42;
        _cse15 = __entry_x25 + 0xd8;
        t43 = (*(uint64_t*)((uint64_t*)(_cse15)));
        _cse16 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t37 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
        (*(uint64_t*)((uint64_t*)((t37 + 0x58)))) = t43;
        _cse17 = __entry_x25 + 0xe8;
        t44 = (*(uint64_t*)((uint64_t*)(_cse17)));
        _cse18 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t37 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
        (*(uint64_t*)((uint64_t*)((t37 + 0x68)))) = t44;
        _cse19 = __entry_x25 + 0xf8;
        t45 = (*(uint64_t*)((uint64_t*)(_cse19)));
        _cse20 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t37 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
        (*(uint64_t*)((uint64_t*)((t37 + 0x78)))) = t45;
        t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = t46;
        t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = t47;
        t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse17))) = t48;
        (*(uint64_t*)((uint64_t*)(_cse20))) = t37;
        (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t49 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b108 @0x100006b0
        t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t55 = (*(uint64_t*)((uint64_t*)((t54 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t55;
        // b124 @0x100007b0
        if (t55 != 0x0) {
          // b137 @0x10000880
          // b145 @0x10000900
          t72 = (*(uint64_t*)((uint64_t*)((t54 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016750;
          // b153 @0x10000980
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t79 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x18, 0x9, t72, /*undef*/0x0, 0x17f670);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t79;
          // b162 @0x10000a10
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x1;
          // b169 @0x10000a80
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
          t102 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t102 | t103;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t102 | 0x1;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620167b0;
          // b178 @0x10000b10
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620167b0;
          _cse21 = __entry_x25 + 0xd8;
          t106 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse21))) + t102, (*(uint64_t*)((uint64_t*)(_cse21))), 0x0, t102, t102, t103);
          if (t106 == 0x0) {
            // b184 @0x10000b70
            _cse22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1087 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1085)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b185 @0x10000b80
          t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t106)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t106;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1095 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1093)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000870:
          // b136 @0x10000870
          // b144 @0x100008f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620166e0;
          // b152 @0x10000970
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, 0x18, /*undef*/0x0, 0x18, /*undef*/0x0, 0x17f670);
          // b161 @0x10000a00
          goto L_0x10000a70;
        }
        goto L_0x10000870;
      }
      // b56 @0x10000370
      // b74 @0x10000490
      t4 = 0x2;
      t5 = 0xffffffffffffffd2;
      t6 = 0x17661c;
L_0x10000450:
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a940;
      // b90 @0x10000590
      t36 = sub_16e2dc(__entry_x26, __entry_x27, 0x437f5, 0x18, t4, 0x18, t5, t6);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t36;
      goto L_0x100006a0;
    }
    // b28 @0x100001b0
    // b40 @0x10000270
    if ((uint32_t)(((uint64_t)(t23) & 0xf)) != 0xb) {
      // b54 @0x10000350
      // b72 @0x10000470
      t1 = 0xb;
      t2 = 0x2a;
      t3 = 0x17e224;
L_0x100003d0:
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ad70;
      // b82 @0x10000510
      t33 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3a0, 0x18, t1, 0x18, t2, t3);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t33;
      // b100 @0x10000630
L_0x100006a0:
      // b107 @0x100006a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
      goto L_0x100007a0;
    }
    // b55 @0x10000360
    // b73 @0x10000480
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x2) {
      // b93 @0x100005c0
      // b110 @0x100006d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ba00;
      // b125 @0x100007c0
      t61 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      _cse23 = t61 | t62;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse23;
      t63 = sub_16e220(__entry_x27, 0x0, _cse23, t61, _cse23, 0x17ca50, 0x1b, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ba00;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
      goto L_0x100005a0;
    }
    // b92 @0x100005b0
    // b109 @0x100006c0
    t4 = 0x2;
    t5 = 0xffffffffffffffe4;
    t6 = 0x17e224;
    goto L_0x10000450;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  if ((int32_t)((uint32_t)(((uint64_t)(t23) & 0xf))) <= 0x3) {
    // b8 @0x10000070
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(t23) & 0xf) - 0x1;
    // b16 @0x100000f0
    if (0x3 <= (uint32_t)((((uint64_t)(t23) & 0xf) - 0x1))) {
      // b22 @0x10000150
      // b30 @0x100001d0
      if ((uint32_t)(((uint64_t)(t23) & 0xf)) == 0x0) {
        // b43 @0x100002a0
        // b59 @0x100003a0
        t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if ((uint32_t)(t29) != 0x0) {
          // b76 @0x100004b0
          // b95 @0x100005e0
          if ((uint32_t)(t29) == 0xff) {
            // b112 @0x100006f0
            goto L_0x100005f0;
          }
          // b111 @0x100006e0
          t4 = 0xff;
          t5 = 0x1b;
          t6 = 0x17e224;
          goto L_0x10000450;
        }
        // b77 @0x100004c0
L_0x100005f0:
        // b96 @0x100005f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x28))));
        // b113 @0x10000700
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201af00;
        // b126 @0x100007d0
        t64 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        _cse24 = t64 | t65;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse24;
        t66 = sub_16e220(__entry_x27, 0x0, _cse24, t64, _cse24, 0x17ca50, 0x1b, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201af00;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
        goto L_0x100005a0;
      }
      // b42 @0x10000290
      // b58 @0x10000390
      t1 = 0x0;
      t2 = 0x48;
      t3 = 0x17e224;
      goto L_0x100003d0;
    }
    // b23 @0x10000160
    // b31 @0x100001e0
    t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t25) == 0x0) {
      // b45 @0x100002c0
L_0x100003c0:
      // b61 @0x100003c0
      if ((uint32_t)(((uint64_t)(t23) & 0xf)) != 0x3) {
        // b80 @0x100004f0
        // b98 @0x10000610
        if ((uint32_t)(((uint64_t)(t23) & 0xf)) != 0x2) {
          // b115 @0x10000720
          // b128 @0x100007f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x10))));
          // b139 @0x100008a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
          // b147 @0x10000920
          t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t74;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b0b0;
          // b155 @0x100009a0
          t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x21b, t74, 0x0, 0x173, 0x17661c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t81;
          // b164 @0x10000a30
          t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t86 - 0x28;
          // b171 @0x10000aa0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
          // b180 @0x10000b30
          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) == 0x0) {
            goto L_0x10000bb0;
          }
          // b189 @0x10000bc0
          // b196 @0x10000c30
          t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t119 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t120 = (*(uint64_t*)((uint64_t*)((t118 + t119))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t120;
          // b202 @0x10000c90
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t119 | t81;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t119 | t118;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t119 | (t86 - 0x28);
          // b208 @0x10000cf0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t119 | 0x1;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b1f0;
          // b215 @0x10000d60
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b1f0;
          t141 = sub_1618dc(__entry_x28, __entry_x27, t120 + t119, t120, 0x0, t119, 0x1, 0x1d);
          if (t141 == 0x0) {
            // b221 @0x10000dc0
            _cse25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t144 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1498 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1496)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b222 @0x10000dd0
          t145 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t141)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t141;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1506 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1504)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000bb0:
          // b188 @0x10000bb0
          // b195 @0x10000c20
          goto L_0x10000b40;
        }
        // b114 @0x10000710
        // b127 @0x100007e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x10))));
        // b138 @0x10000890
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
        // b146 @0x10000910
        t73 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t73;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ac90;
        // b154 @0x10000990
        t80 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x21b, t73, 0x0, 0x17f670, 0x17661c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t80;
        // b163 @0x10000a20
        t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85 - 0x28;
        // b170 @0x10000a90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
        // b179 @0x10000b20
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
          // b187 @0x10000ba0
          // b194 @0x10000c10
          t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t116 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t117 = (*(uint64_t*)((uint64_t*)((t115 + t116))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t117;
          // b201 @0x10000c80
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t116 | t80;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t116 | t115;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t116 | (t85 - 0x28);
          // b207 @0x10000ce0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t116 | 0x1;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b6c0;
          // b214 @0x10000d50
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b6c0;
          t140 = sub_1618dc(__entry_x28, __entry_x27, t117 + t116, t117, 0x0, t116, 0x1, 0x1d);
          if (t140 == 0x0) {
            // b219 @0x10000da0
            _cse26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t142 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1480 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1478)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b220 @0x10000db0
          t143 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t140)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t140;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1488 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1486)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b90:
          // b186 @0x10000b90
          // b193 @0x10000c00
          t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x18))));
          // b200 @0x10000c70
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t114 + 0x18;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b650;
          // b206 @0x10000cd0
          t124 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, t114, 0x18, t114 + 0x18, 0x18, 0x21b);
          // b213 @0x10000d40
          // b218 @0x10000d90
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
          goto L_0x10000df0;
        }
        goto L_0x10000b90;
      }
      // b81 @0x10000500
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x10))));
      // b116 @0x10000730
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
      // b129 @0x10000800
      t67 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t67;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b030;
      // b140 @0x100008b0
      t69 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x21b, t67, 0x0, 0x173, 0x17661c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t69;
      // b148 @0x10000930
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t75 - 0x28;
      // b156 @0x100009b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
      // b165 @0x10000a40
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
        // b173 @0x10000ac0
        // b182 @0x10000b50
        t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t109 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t110 = (*(uint64_t*)((uint64_t*)((t108 + t109))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t110;
        // b191 @0x10000be0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t109 | t69;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t109 | t108;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t109 | (t75 - 0x28);
        // b198 @0x10000c50
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t109 | 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b470;
        // b204 @0x10000cb0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b470;
        t123 = sub_1618dc(__entry_x28, __entry_x27, t110 + t109, t110, 0x0, t109, 0x1, 0x1d);
        if (t123 == 0x0) {
          // b210 @0x10000d10
          _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
          __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1345 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1343)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b211 @0x10000d20
        t126 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t123)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t123;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1353 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1351)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b172 @0x10000ab0
L_0x10000b40:
      // b181 @0x10000b40
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x18))));
      // b190 @0x10000bd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t107 + 0x18;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b400;
      // b197 @0x10000c40
      t121 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, t107, 0x18, t107 + 0x18, 0x18, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t121;
      // b203 @0x10000ca0
      goto L_0x10000d00;
    }
    // b44 @0x100002b0
    // b60 @0x100003b0
    if ((uint32_t)(t25) != 0xff) {
      // b78 @0x100004d0
      // b97 @0x10000600
      t4 = 0xff;
      t5 = 0xffffffffffffffdf;
      t6 = 0x17661c;
      goto L_0x10000450;
    }
    // b79 @0x100004e0
    goto L_0x100003c0;
L_0x10000d00:
    // b209 @0x10000d00
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
      // b217 @0x10000d80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t121;
    }
    // b216 @0x10000d70
    // b223 @0x10000de0
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b225 @0x10000e00
    t8 = 0x0;
L_0x10000960:
    // b151 @0x10000960
    t77 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b160 @0x100009f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a9c0;
    // b167 @0x10000a60
    _cse28 = __entry_x25 + 0xf0;
    t88 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse30 = (uint32_t)(t77);
    _cse29 = _cse30 & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t77;
    _cse31 = __entry_x25 + 0xd8;
    t89 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse32 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t89;
    _cse33 = __entry_x25 + 0xe8;
    t90 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t90;
    _cse35 = __entry_x25 + 0xf8;
    t91 = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t91;
    t92 = (*(uint64_t*)((uint64_t*)((t88 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t88)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t92;
    t93 = (*(uint64_t*)((uint64_t*)((t88 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((t88 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((t88 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((t88 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((t88 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t88 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t97;
    t98 = (*(uint64_t*)((uint64_t*)((t88 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t88 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((t88 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t88 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t99;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t88;
    t100 = sub_16e25c(__entry_x27, _cse29, 0x249, 0x19, 0x0, 0x0, 0x187594, t8);
    _cse36 = t91 + 0x10;
    t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %962 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%960)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000df0:
    // b224 @0x10000df0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
      // b227 @0x10000e20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t124;
    }
    // b226 @0x10000e10
    // b228 @0x10000e30
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b229 @0x10000e40
    t8 = 0x0;
    goto L_0x10000960;
L_0x10000a70:
    // b168 @0x10000a70
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b177 @0x10000b00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78;
    }
    // b176 @0x10000af0
    // b183 @0x10000b60
    // b192 @0x10000bf0
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = t113;
    // b199 @0x10000c60
    t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b205 @0x10000cc0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016db0;
    // b212 @0x10000d30
    _cse37 = __entry_x25 + 0xf0;
    t127 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse39 = (uint32_t)(t122);
    _cse38 = _cse39 & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse38;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t113;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t78;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    _cse40 = __entry_x25 + 0xe8;
    t128 = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t122;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t128;
    _cse41 = __entry_x25 + 0xf8;
    t129 = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t129;
    t130 = (*(uint64_t*)((uint64_t*)((t127 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t127)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t130;
    t131 = (*(uint64_t*)((uint64_t*)((t127 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t131;
    t132 = (*(uint64_t*)((uint64_t*)((t127 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t132;
    t133 = (*(uint64_t*)((uint64_t*)((t127 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t133;
    t134 = (*(uint64_t*)((uint64_t*)((t127 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t134;
    t135 = (*(uint64_t*)((uint64_t*)((t127 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t135;
    t136 = (*(uint64_t*)((uint64_t*)((t127 + 0x68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = t136;
    t137 = (*(uint64_t*)((uint64_t*)((t127 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t127 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t137;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t127;
    t138 = sub_16e25c(__entry_x27, _cse38, 0x249, 0x1c, 0x0, 0x264, 0x187594, 0x56);
    _cse42 = t129 + 0x10;
    t139 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1438 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1436)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007a0:
    // b123 @0x100007a0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b135 @0x10000860
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    }
    // b134 @0x10000850
    // b143 @0x100008e0
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t8 = 0x18;
    goto L_0x10000960;
  }
  // b9 @0x10000080
  // b13 @0x100000c0
  if ((uint32_t)(((uint64_t)(t23) & 0xf)) != 0x4) {
    // b17 @0x10000100
    // b24 @0x10000170
    if ((uint32_t)(((uint64_t)(t23) & 0xf)) == 0x5) {
      // b33 @0x10000200
      // b47 @0x100002e0
      t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if ((uint32_t)(t26) != 0x1) {
        // b63 @0x100003e0
        // b83 @0x10000520
        if ((uint32_t)(t26) != 0xff) {
          // b101 @0x10000640
          // b117 @0x10000740
          t4 = 0xff;
          t5 = 0xffffffffffffffd5;
          t6 = 0x17661c;
          goto L_0x10000450;
        }
        // b102 @0x10000650
        t0 = 0xff;
        goto L_0x10000530;
      }
      // b64 @0x100003f0
      t0 = 0x1;
L_0x10000530:
      // b84 @0x10000530
      t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t35 = (*(uint64_t*)((uint64_t*)((t34 + 0x10))));
      // b103 @0x10000660
      if (t35 <= 0x7) {
        goto L_0x10000750;
      }
      // b119 @0x10000760
      // b131 @0x10000820
      t68 = (*(uint64_t*)((uint64_t*)((t22 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t68;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t34 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201baf0;
      // b141 @0x100008c0
      t70 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x21b, 0x0, 0x7, 0x1a, t68);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t70;
      // b149 @0x10000940
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
      // b157 @0x100009c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x8;
      t82 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t82 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bb40;
      // b166 @0x10000a50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201bb40;
      _cse43 = __entry_x25 + 0xd0;
      t87 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse43))) + t82, (*(uint64_t*)((uint64_t*)(_cse43))), 0x0, t82, 0x0, 0x8);
      if (t87 == 0x0) {
        // b174 @0x10000ad0
        _cse44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1026 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1024)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b175 @0x10000ae0
      t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t87)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t87;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1034 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1032)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000750:
      // b118 @0x10000750
      // b130 @0x10000810
      t7 = 0x8e;
      goto L_0x10000670;
    }
    // b32 @0x100001f0
    // b46 @0x100002d0
    t1 = 0x5;
    t2 = 0x1d;
    t3 = 0x17661c;
    goto L_0x100003d0;
  }
  // b18 @0x10000110
  // b25 @0x10000180
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t24) == 0x5) {
    // b35 @0x10000220
    t0 = 0x5;
L_0x10000300:
    // b49 @0x10000300
    t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t28 = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
    // b67 @0x10000420
    if (t28 > 0x3) {
      // b87 @0x10000560
      // b105 @0x10000680
      t53 = (*(uint64_t*)((uint64_t*)((t22 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t53;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t27 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bba0;
      // b121 @0x10000780
      t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x21b, 0x0, 0x3, 0x1a, t53);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t57;
      // b133 @0x10000840
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
      // b142 @0x100008d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x4;
      t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t71 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bbf0;
      // b150 @0x10000950
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201bbf0;
      _cse45 = __entry_x25 + 0xd0;
      t76 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse45))) + t71, (*(uint64_t*)((uint64_t*)(_cse45))), 0x0, t71, 0x0, 0x4);
      if (t76 == 0x0) {
        // b158 @0x100009d0
        _cse46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %826 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%824)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b159 @0x100009e0
      t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t76)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t76;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %834 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%832)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b86 @0x10000550
    t7 = 0x1b;
L_0x10000670:
    // b104 @0x10000670
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b8e0;
    // b120 @0x10000770
    t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, 0x18, t0, 0x18, t7, 0x17661c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t56;
    // b132 @0x10000830
    goto L_0x100006a0;
  }
  // b34 @0x10000210
  // b48 @0x100002f0
  if ((uint32_t)(t24) != 0xff) {
    // b65 @0x10000400
    // b85 @0x10000540
    t4 = 0xff;
    t5 = 0xffffffffffffffbe;
    t6 = 0x17661c;
    goto L_0x10000450;
  }
  // b66 @0x10000410
  t0 = 0xff;
  goto L_0x10000300;
}
