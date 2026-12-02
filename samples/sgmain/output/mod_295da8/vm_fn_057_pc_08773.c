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
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse11, _cse10, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse23, _cse22, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42;
  uint8_t t24;
  uint16_t t25;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0xb0;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t10))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x8)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x18)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x28)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x38)))) = t14;
  _cse1 = __entry_x25 + 0xc8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x48)))) = t15;
  _cse3 = __entry_x25 + 0xd8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x58)))) = t16;
  _cse5 = __entry_x25 + 0xe8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x68)))) = t17;
  _cse7 = __entry_x25 + 0xf8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x78)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t10;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t24 = (*(uint8_t*)((uint8_t*)((t23 + 0x1e))));
  // b2 @0x10000010
  t25 = (*(uint16_t*)((uint16_t*)((t23 + 0x1a))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t25;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t24) & 0xf;
  // b4 @0x10000030
  if ((uint32_t)(((uint64_t)(t24) & 0xf)) == 0x2) {
    // b5 @0x10000040
    // b7 @0x10000060
    if (t25 == 0x1) {
      // b9 @0x10000080
      // b13 @0x100000c0
      t26 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26;
      // b17 @0x10000100
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint8_t*)((uint8_t*)((t26 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022810;
      t0 = 0xe;
      t1 = 0x32;
      goto L_0x100001c0;
    }
    // b10 @0x10000090
    // b14 @0x100000d0
    if (t25 != 0x8) {
      // b18 @0x10000110
      // b24 @0x10000170
      if (t25 != 0x4) {
        // b30 @0x100001d0
        // b39 @0x10000260
        if (t25 == 0x2) {
          // b47 @0x100002e0
          // b56 @0x10000370
          t50 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t50;
          // b64 @0x100003f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint16_t*)((uint16_t*)((t50 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          // b72 @0x10000470
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022810;
          t0 = 0x28;
          t1 = 0x22;
          goto L_0x100001c0;
        }
        // b48 @0x100002f0
        t2 = 0x182308;
        goto L_0x10000380;
      }
      // b31 @0x100001e0
      // b40 @0x10000270
      t46 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t46;
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint32_t*)((uint32_t*)((t46 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022810;
      t0 = 0xe;
      t1 = 0x8;
      goto L_0x100001c0;
    }
    // b19 @0x10000120
    // b25 @0x10000180
    t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t28;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t28 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022810;
    t0 = 0x182db4;
    t1 = 0xb;
    goto L_0x100001c0;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  if (t25 == 0x1) {
    // b11 @0x100000a0
    // b15 @0x100000e0
    t27 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t27;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (int64_t)((int8_t)((*(uint8_t*)((uint8_t*)((t27 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))))));
    // b26 @0x10000190
    if ((uint32_t)(((uint64_t)(t24) & 0xf)) == 0x3) {
      // b33 @0x10000200
      // b41 @0x10000280
      t1 = 0x28;
      goto L_0x10000310;
    }
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022810;
    t0 = 0x2d;
    t1 = 0x17f670;
    goto L_0x100001c0;
L_0x100004d0:
    // b78 @0x100004d0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t52;
    }
    // b84 @0x10000530
    // b90 @0x10000590
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = t59;
    // b95 @0x100005e0
    t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022840;
    // b108 @0x100006b0
    _cse9 = __entry_x25 + 0xf0;
    t64 = (*(uint64_t*)((uint64_t*)(_cse9)));
    _cse11 = (uint32_t)(t60);
    _cse10 = _cse11 & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t59;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t52;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    _cse12 = __entry_x25 + 0xe8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t65;
    _cse14 = __entry_x25 + 0xf8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((t64 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t64)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((t64 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((t64 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((t64 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((t64 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((t64 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((t64 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t64 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((t64 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t64 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t74;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t64;
    t75 = sub_16e25c(__entry_x27, _cse10, 0x249, 0x8, 0x0, 0x264, 0x187594, 0x11);
    _cse15 = t66 + 0x10;
    t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %748 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%746)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x100006f0:
      // b112 @0x100006f0
      t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t55 | t79;
      // b117 @0x10000740
      t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b123 @0x100007a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t79 + 0x1;
      // b128 @0x100007f0
      (*(uint8_t*)((uint8_t*)(((t58 - 0xa) + (t55 | t79))))) = (uint8_t)((t94 | 0x80));
      // b134 @0x10000850
      t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t55 | t101;
      // b137 @0x10000880
      if ((t55 | t79) <= 0x2) {
        // b140 @0x100008b0
        // b145 @0x10000900
        _cse16 = (uint64_t)(((uint32_t)(t101) >> 0x7)) & 0xffffffff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse16;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse16 | (t48 >> 0x20);
        // b149 @0x10000940
        if ((uint32_t)((((uint64_t)(((uint32_t)(t101) >> 0x7)) & 0xffffffff) | (t48 >> 0x20))) == 0x0) {
          // b152 @0x10000970
          goto L_0x100006a0;
        } else {
          // b153 @0x10000980
          continue;
        }
      } else {
        // b141 @0x100008c0
        goto L_0x100006a0;
      }
    }
    while (true) {
L_0x10000990:
      // b154 @0x10000990
      t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b157 @0x100009c0
      t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t103 + 0x1;
      // b160 @0x100009f0
      _cse17 = __entry_x25 + 0xc8;
      t107 = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t107 & 0x7f;
      (*(uint64_t*)((uint64_t*)(_cse17))) = (uint64_t)(((uint32_t)(t107) >> 0x7)) & 0xffffffff;
      // b163 @0x10000a20
      (*(uint8_t*)((uint8_t*)(((t58 - 0xa) + t103)))) = (uint8_t)((t102 | 0x80));
      // b166 @0x10000a50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t55 | (t103 + 0x1);
      if ((uint32_t)(((uint64_t)(((uint32_t)(t107) >> 0x7)) & 0xffffffff)) == 0x0) {
        // b168 @0x10000a70
        goto L_0x100007c0;
      } else {
        // b169 @0x10000a80
        continue;
      }
    }
L_0x100008a0:
    // b139 @0x100008a0
    if (t98 > (t98 + 0x1)) {
      // b144 @0x100008f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
    }
    // b143 @0x100008e0
    // b148 @0x10000930
    (*(uint8_t*)((uint8_t*)(((t58 - 0xa) + t98)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))));
    // b151 @0x10000960
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) == 0x0) {
      // b155 @0x100009a0
      // b158 @0x100009d0
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t105 = (*(uint64_t*)((uint64_t*)((t104 + t55))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t105;
      // b161 @0x10000a00
      if (t105 == 0x0) {
        // b165 @0x10000a40
        goto L_0x100009e0;
      }
      // b164 @0x10000a30
      // b167 @0x10000a60
      t108 = (*(uint64_t*)((uint64_t*)((t104 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t108;
      // b170 @0x10000a90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t108 + (t98 + 0x1);
      // b171 @0x10000aa0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t55;
    } else {
      // b156 @0x100009b0
L_0x100009e0:
      // b159 @0x100009e0
      t106 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t106;
      // b162 @0x10000a10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t106 + (t98 + 0x1);
L_0x10000680:
      // b105 @0x10000680
      (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
      t5 = 0x1;
      t6 = 0x18eaa8;
      goto L_0x100006e0;
    }
    // b172 @0x10000ab0
    if (t108 > (t108 + (t98 + 0x1))) {
      // b174 @0x10000ad0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
    }
    // b173 @0x10000ac0
    // b175 @0x10000ae0
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) == 0x0) {
      // b176 @0x10000af0
      // b178 @0x10000b10
      t109 = (*(uint64_t*)((uint64_t*)((t104 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t109;
      if (t109 < (t108 + (t98 + 0x1))) {
        // b180 @0x10000b30
        t7 = 0x1d;
        t8 = t109;
        t9 = t104;
        goto L_0x10000b20;
      }
      // b181 @0x10000b40
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fd20;
      // b183 @0x10000b60
      t111 = sub_16e2dc(__entry_x26, __entry_x27, 0x4450d, 0x1c, 0x1d, 0x17a1f4, t109, t104);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t111;
      // b185 @0x10000b80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xa;
      // b187 @0x10000ba0
      t113 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t113 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b190 @0x10000bd0
      t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t113 | t114;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fd70;
      // b192 @0x10000bf0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fd70;
      _cse18 = __entry_x25 + 0xd0;
      t115 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse18))) + t113, (*(uint64_t*)((uint64_t*)(_cse18))), 0x0, t113, t114);
      if (t115 != 0x0) {
        goto L_0x10000c20;
      }
      goto L_0x10000c10;
    } else {
      // b177 @0x10000b00
      t7 = 0x2;
      t8 = t55;
      t9 = 0x187;
L_0x10000b20:
      // b179 @0x10000b20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fb70;
      // b182 @0x10000b50
      t110 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3b3, 0x18, t7, 0x20, t8, t9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t110;
      // b184 @0x10000b70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
      goto L_0x10000b90;
    }
L_0x10000c20:
    // b195 @0x10000c20
    t117 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t115)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t115;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1360 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1358)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000c10:
    // b194 @0x10000c10
    _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t116 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1352 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1350)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b90:
    // b186 @0x10000b90
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t112 == 0x0) {
      // b189 @0x10000bc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t110;
    }
    // b188 @0x10000bb0
    // b191 @0x10000be0
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b193 @0x10000c00
    t5 = t112;
    t6 = 0x18;
L_0x100006e0:
    // b111 @0x100006e0
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fe30;
    // b116 @0x10000730
    _cse20 = __entry_x25 + 0xf0;
    t80 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xc8;
    t81 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse23 = (uint32_t)(t78);
    _cse22 = _cse23 & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse22;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t81;
    _cse24 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t78;
    _cse25 = __entry_x25 + 0xe8;
    t82 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t82;
    _cse27 = __entry_x25 + 0xf8;
    t83 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((t80 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t80)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((t80 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((t80 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((t80 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((t80 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((t80 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t80 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((t80 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t80 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t90;
    t91 = (*(uint64_t*)((uint64_t*)((t80 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t80 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t91;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t80;
    t92 = sub_16e25c(__entry_x27, _cse22, 0x249, 0x1b, 0x0, t5, 0x187594, t6);
    _cse28 = t83 + 0x10;
    t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %871 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%869)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000830:
    // b132 @0x10000830
    t100 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t97)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t97;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %996 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%994)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000820:
    // b131 @0x10000820
    _cse29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t99 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %988 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%986)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000720:
    // b115 @0x10000720
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b122 @0x10000790
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62;
    }
    // b121 @0x10000780
    // b127 @0x100007e0
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b133 @0x10000840
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t5 = 0x264;
    t6 = 0x69;
    goto L_0x100006e0;
  }
  // b12 @0x100000b0
  // b16 @0x100000f0
  if (t25 != 0x8) {
    // b21 @0x10000140
    // b27 @0x100001a0
    if (t25 == 0x4) {
      // b36 @0x10000230
      // b43 @0x100002a0
      t47 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t47;
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (int64_t)((int32_t)((*(uint32_t*)((uint32_t*)((t47 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))))));
      // b61 @0x100003c0
      if ((uint32_t)(((uint64_t)(t24) & 0xf)) != 0x3) {
        // b69 @0x10000440
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022810;
        t0 = 0xfffffffffffffffa;
        t1 = 0x1a;
        goto L_0x100001c0;
      }
      // b68 @0x10000430
      // b75 @0x100004a0
      t1 = 0xfffffffffffffff5;
      goto L_0x10000310;
    }
    // b35 @0x10000220
    // b42 @0x10000290
    if (t25 == 0x2) {
      // b51 @0x10000320
      // b60 @0x100003b0
      t51 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51;
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (int64_t)((int16_t)((*(uint16_t*)((uint16_t*)((t51 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))))));
      // b74 @0x10000490
      if ((uint32_t)(((uint64_t)(t24) & 0xf)) != 0x3) {
        // b80 @0x100004f0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022810;
        t0 = 0x19;
        t1 = 0x17f670;
        goto L_0x100001c0;
      }
      // b79 @0x100004e0
      // b86 @0x10000550
      t1 = 0x14;
      goto L_0x10000310;
    }
    // b52 @0x10000330
    t2 = 0x1a;
L_0x10000380:
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620226c0;
    // b65 @0x10000400
    t52 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e5fb, 0x18, 0x1b, 0x20, t2, 0x17661c);
    // b73 @0x10000480
    goto L_0x100004d0;
  }
  // b22 @0x10000150
  // b28 @0x100001b0
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t29 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b37 @0x10000240
  if ((uint32_t)(((uint64_t)(t24) & 0xf)) != 0x3) {
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022810;
    t0 = 0x5;
    t1 = 0x19;
L_0x100001c0:
    // b29 @0x100001c0
    t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse30 = t30 | t31;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
    t32 = sub_16e220(__entry_x27, 0x0, _cse30, t30, _cse30, t0, t1, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62022810;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f650;
    // b38 @0x10000250
    _cse31 = __entry_x25 + 0x70;
    t33 = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t33 - 0xc0;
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
    _cse32 = __entry_x25 + 0xc8;
    t38 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t33 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((t33 + 0x48)))) = t38;
    _cse34 = __entry_x25 + 0xd8;
    t39 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t33 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((t33 + 0x58)))) = t39;
    _cse36 = __entry_x25 + 0xe8;
    t40 = (*(uint64_t*)((uint64_t*)(_cse36)));
    _cse37 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t33 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((t33 + 0x68)))) = t40;
    _cse38 = __entry_x25 + 0xf8;
    t41 = (*(uint64_t*)((uint64_t*)(_cse38)));
    _cse39 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t33 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((t33 + 0x78)))) = t41;
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t43;
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t44;
    (*(uint64_t*)((uint64_t*)(_cse39))) = t33;
    (*(uint64_t*)((uint64_t*)(_cse38))) = 0x62022810;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t45 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b46 @0x100002d0
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t48 > 0x7f) {
      // b55 @0x10000360
      // b63 @0x100003e0
      // b71 @0x10000460
      t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t55 | t48;
      // b77 @0x100004c0
      _cse40 = (uint64_t)(((uint32_t)(t48) >> 0x7)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse40;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse40 | (t48 >> 0x20);
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
      // b89 @0x10000580
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      // b94 @0x100005d0
      if ((uint32_t)((((uint64_t)(((uint32_t)(t48) >> 0x7)) & 0xffffffff) | (t48 >> 0x20))) == 0x0) {
        // b100 @0x10000630
L_0x100006a0:
        // b107 @0x100006a0
        _cse41 = __entry_x25 + 0xe8;
        t63 = (*(uint64_t*)((uint64_t*)(_cse41)));
        (*(uint64_t*)((uint64_t*)(_cse41))) = t63 & 0x7f;
        // b113 @0x10000700
        if ((uint32_t)((t48 >> 0x20)) != 0x0) {
          // b118 @0x10000750
          // b124 @0x100007b0
          // b129 @0x10000800
          // b135 @0x10000860
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t48 >> 0x23;
          // b138 @0x10000890
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t63 & 0x7f) | ((uint64_t)(((uint32_t)((t48 >> 0x20)) << 0x4)) & 0x70);
          // b142 @0x100008d0
          if ((uint32_t)((t48 >> 0x23)) != 0x0) {
            // b146 @0x10000910
            // b150 @0x10000950
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t55 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
            goto L_0x10000990;
          }
          // b147 @0x10000920
          goto L_0x100007c0;
        }
        // b119 @0x10000760
L_0x100007c0:
        // b125 @0x100007c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t55;
        // b130 @0x10000810
        t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98 + 0x1;
        // b136 @0x10000870
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t55;
        goto L_0x100008a0;
      }
      // b99 @0x10000620
      // b106 @0x10000690
      goto L_0x100006f0;
    }
    // b54 @0x10000350
    // b62 @0x100003d0
    (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xb)))) = (uint8_t)(t48);
    // b70 @0x10000450
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t54 = (*(uint64_t*)((uint64_t*)((t53 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t54;
    // b76 @0x100004b0
    if (t54 != 0x0) {
      // b81 @0x10000500
      // b87 @0x10000560
      t56 = (*(uint64_t*)((uint64_t*)((t53 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t56;
      if (t56 != 0xffffffffffffffff) {
        // b91 @0x100005a0
        // b96 @0x100005f0
        t61 = (*(uint64_t*)((uint64_t*)((t53 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t61;
        if (t61 > t56) {
          // b103 @0x10000660
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fbe0;
          // b109 @0x100006c0
          t77 = sub_16e2dc(__entry_x26, __entry_x27, 0x4450d, t53 | 0x10, 0x18, 0x19, 0x18, 0x1f1);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t77;
          // b114 @0x10000710
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xb;
          // b120 @0x10000770
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
          t95 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t95 | t96;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t95 | 0x1;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fc40;
          // b126 @0x100007d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fc40;
          _cse42 = __entry_x25 + 0xd0;
          t97 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse42))) + t95, (*(uint64_t*)((uint64_t*)(_cse42))), 0x0, t95, t95, t96);
          if (t97 != 0x0) {
            goto L_0x10000830;
          }
          goto L_0x10000820;
        }
        // b102 @0x10000650
        t3 = 0x18;
        t4 = 0x1ea;
        goto L_0x10000600;
      }
      // b92 @0x100005b0
      t3 = t53;
      t4 = 0x1f1;
L_0x10000600:
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f730;
      // b104 @0x10000670
      t62 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3b3, 0x18, t3, 0x20, 0x18, t4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t62;
      // b110 @0x100006d0
      goto L_0x10000720;
    }
    // b82 @0x10000510
    // b88 @0x10000570
    t57 = (*(uint64_t*)((uint64_t*)((t53 + 0x18))));
    // b93 @0x100005c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57 + 0x1;
    // b98 @0x10000610
    goto L_0x10000680;
  }
  // b44 @0x100002b0
  t1 = 0x189d58;
L_0x10000310:
  // b50 @0x10000310
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49 << 0x1;
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (int64_t)(t49) >> 0x3f;
  // b66 @0x10000410
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (t49 << 0x1) ^ ((int64_t)(t49) >> 0x3f);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022810;
  t0 = 0x1a;
  goto L_0x100001c0;
}
