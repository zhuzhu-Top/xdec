#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_rotr32(); // 0x11203c
uint64_t vm_io_load(); // 0x90000010
uint64_t vm_io_store(); // 0x90000020
uint64_t vm_io_len(); // 0x90000030
uint64_t vm_io_enter_frame(); // 0x90000040
uint64_t vm_io_leave_frame(); // 0x90000050
uint64_t vm_enter_frame(); // 0x90000060
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

void vm_sub_11567c(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint32_t var_c; // sp-12
  uint32_t var_10; // sp-16
  uint32_t var_14; // sp-20
  uint32_t var_18; // sp-24
  uint32_t var_1c; // sp-28
  uint32_t var_20; // sp-32
  uint32_t var_24; // sp-36
  uint32_t var_28; // sp-40
  uint32_t var_2c; // sp-44
  uint32_t var_30; // sp-48
  uint32_t var_34; // sp-52
  uint32_t var_38; // sp-56
  uint32_t var_3c; // sp-60
  uint32_t var_40; // sp-64
  uint32_t var_44; // sp-68
  uint32_t var_48; // sp-72
  uint32_t var_4c; // sp-76
  uint32_t var_50; // sp-80
  uint32_t var_54; // sp-84
  uint32_t var_58; // sp-88
  uint32_t var_5c; // sp-92
  uint32_t var_60; // sp-96
  uint32_t var_64; // sp-100
  uint32_t var_68; // sp-104
  uint32_t var_6c; // sp-108
  uint32_t var_70; // sp-112
  uint32_t var_74; // sp-116
  uint32_t var_78; // sp-120
  uint32_t var_7c; // sp-124
  uint32_t var_80; // sp-128
  uint32_t var_84; // sp-132
  uint32_t var_88; // sp-136
  uint32_t var_8c; // sp-140
  uint32_t var_90; // sp-144
  uint32_t var_94; // sp-148
  uint32_t var_98; // sp-152
  uint32_t var_9c; // sp-156
  uint32_t var_a0; // sp-160
  uint32_t var_a4; // sp-164
  uint32_t var_a8; // sp-168
  uint32_t var_ac; // sp-172
  uint32_t var_b0; // sp-176
  uint32_t var_b4; // sp-180
  uint32_t var_b8; // sp-184
  uint32_t var_bc; // sp-188
  uint32_t var_c0; // sp-192
  uint32_t var_c4; // sp-196
  uint32_t var_c8; // sp-200
  uint32_t var_cc; // sp-204
  uint32_t var_d0; // sp-208
  uint32_t var_d4; // sp-212
  uint32_t var_d8; // sp-216
  uint32_t var_dc; // sp-220
  uint32_t var_e0; // sp-224
  uint32_t var_e4; // sp-228
  uint32_t var_e8; // sp-232
  uint32_t var_ec; // sp-236
  uint32_t var_f0; // sp-240
  uint32_t var_f4; // sp-244
  uint32_t var_f8; // sp-248
  uint32_t var_fc; // sp-252
  uint32_t var_100; // sp-256
  uint32_t var_104; // sp-260
  uint32_t var_108; // sp-264
  uint32_t var_10c; // sp-268
  uint32_t var_110; // sp-272
  uint32_t var_114; // sp-276
  uint32_t var_118; // sp-280
  uint32_t var_11c; // sp-284
  uint32_t var_120; // sp-288
  uint32_t var_124; // sp-292
  uint32_t var_128; // sp-296
  uint32_t var_12c; // sp-300
  uint32_t var_130; // sp-304
  uint32_t var_134; // sp-308
  uint32_t var_138; // sp-312
  uint32_t var_13c; // sp-316
  uint32_t var_140; // sp-320
  uint32_t var_144; // sp-324
  uint32_t var_148; // sp-328
  uint32_t var_14c; // sp-332
  uint32_t var_150; // sp-336
  uint32_t var_154; // sp-340
  uint32_t var_158; // sp-344
  uint32_t var_15c; // sp-348
  uint32_t var_160; // sp-352
  uint32_t var_164; // sp-356
  uint32_t var_168; // sp-360
  uint32_t var_16c; // sp-364
  uint32_t var_170; // sp-368
  uint32_t var_174; // sp-372
  uint32_t var_178; // sp-376
  uint32_t var_17c; // sp-380
  uint32_t var_180; // sp-384
  uint32_t var_184; // sp-388
  uint32_t var_188; // sp-392
  uint32_t var_18c; // sp-396
  uint32_t var_190; // sp-400
  uint32_t var_194; // sp-404
  uint32_t var_198; // sp-408
  uint32_t var_19c; // sp-412
  uint32_t var_1a0; // sp-416
  uint32_t var_1a4; // sp-420
  uint32_t var_1a8; // sp-424
  uint32_t var_1ac; // sp-428
  uint32_t var_1b0; // sp-432
  uint32_t var_1b4; // sp-436
  uint32_t var_1b8; // sp-440
  uint32_t var_1bc; // sp-444
  uint32_t var_1c0; // sp-448
  uint32_t var_1c4; // sp-452
  uint32_t var_1c8; // sp-456
  uint32_t var_1cc; // sp-460
  uint32_t var_1d0; // sp-464
  uint32_t var_1d4; // sp-468
  uint32_t var_1d8; // sp-472
  uint32_t var_1dc; // sp-476
  uint32_t var_1e0; // sp-480
  uint32_t var_1e4; // sp-484
  uint32_t var_1e8; // sp-488
  uint32_t var_1ec; // sp-492
  uint32_t var_1f0; // sp-496
  uint32_t var_1f4; // sp-500
  uint32_t var_1f8; // sp-504
  uint32_t var_1fc; // sp-508
  uint32_t var_200; // sp-512
  uint64_t t0, t2, t3, t9, t10, t11, t14, t18, t20, t21, t31, t37;
  uint64_t t39, t46, t54, t73, t75, t76, t83, t86, t95, t97, t98, t100;
  uint64_t t105, t107, t108, t109, t110, t111, t112, t113, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57;
  uint64_t _cse58, _cse59, _cse60, _cse62, _cse63, _cse64;
  uint32_t* t1, t4, t12, t15;
  uint32_t t5, t6, t7, t8, t13, t16, t17, t19, t22, t23, t24, t25;
  uint32_t t26, t27, t28, t29, t30, t32, t33, t34, t35, t36, t38, t40;
  uint32_t t41, t42, t43, t44, t45, t47, t48, t49, t50, t51, t52, t53;
  uint32_t t55, t56, t57, t58, t59, t60, t61, t62, t63, t64, t65, t66;
  uint32_t t67, t68, t69, t70, t71, t72, t74, t77, t78, t79, t80, t81;
  uint32_t t82, t84, t85, t87, t88, t89, t90, t91, t92, t93, t94, t96;
  uint32_t t99, t101, t102, t103, t104, t106, _cse0, _cse1, _cse3, _cse2, _cse5, _cse4;
  uint32_t _cse61, _cse65;

  // b0 @0x11567c
  t21 = vm_io_len(0x63, arg2, arg3, arg4);
  var_4 = 0x1;
  t5 = 0x0;
  t6 = ((uint32_t)(t21));
L_0x1156fc:
  // b19 @0x1156fc
  if ((t6 != t5)) {
    // b20 @0x115704
    t73 = vm_io_load(0x63, ((uint64_t)(t5)));
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t5))) << 0x2)))) = ((uint32_t)(t73));
    t5 = (t5 + 0x1);
    t6 = 0x0; /* t6: never set up on this edge */
    goto L_0x1156fc;
  }
  // b21 @0x115740
  t74 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_4)) << 0x2))));
  t75 = vm_io_len(0x63);
  var_4 = t74;
  t7 = 0x0;
  t8 = ((uint32_t)(t75));
L_0x1157e8:
  // b22 @0x1157e8
  if ((t8 != t7)) {
    // b23 @0x1157f0
    t76 = vm_io_load(0x63, ((uint64_t)(t7)));
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t7))) << 0x2)))) = ((uint32_t)(t76));
    t7 = (t7 + 0x1);
    t8 = 0x0; /* t8: never set up on this edge */
    goto L_0x1157e8;
  }
  // b24 @0x1159cc
  t77 = var_4;
  var_4 = t77;
  var_8 = t77;
  if (((!((0x0 != t77))) == 0x0)) {
    // b27 @0x117ea0
    var_8 = 0x4;
    var_8 = (var_4 / 0x4);
    var_c = 0x4;
    if (((!((0x0 != (var_4 - ((var_4 / 0x4) * 0x4))))) == 0x0)) {
      // b28 @0x118004
      var_8 = (var_8 + 0x1);
    }
    // b29 @0x118060
    t79 = var_8;
    var_8 = t79;
    var_c = t79;
    vm_loop_push(((uint64_t)(t79)));
    t9 = 0x0; /* t9: never set up on this edge */
    do {
      // b30 @0x1180a4
      t80 = var_8;
      var_8 = t80;
      var_c = t80;
      var_c = t80;
      var_10 = t80;
      var_10 = (t80 + 0x48);
      var_10 = t80;
      var_c = var_10;
      t81 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((t80 - 0x1))) << 0x2))));
      var_10 = t81;
      var_10 = var_10;
      var_c = t81;
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_10)) << 0x2)))) = t81;
      t82 = var_8;
      t83 = vm_loop_dec(t9);
      var_8 = (t82 - 0x1);
      if (((uint32_t)(t83))) {
        t9 = t83;
      }
    } while (((uint32_t)(t83)));
    // b31 @0x118240
L_0x115a5c:
    // b25 @0x115a5c
    t78 = var_4;
    var_4 = t78;
    var_8 = t78;
    var_c = 0x4;
    var_c = t78;
    var_8 = 0x4;
    var_8 = (t78 - ((t78 / 0x4) * 0x4));
    if (((!((0x0 != (t78 - ((t78 / 0x4) * 0x4))))) != 0x0)) {
      // b26 @0x115b78
      t13 = 0x80000000;
L_0x11e50c:
      // b40 @0x11e50c
      var_c = t13;
      goto L_0x11e514;
    }
    // b36 @0x11cb00
    t88 = var_8;
    var_8 = t88;
    var_c = t88;
    if (((!((0x1 != t88))) == 0x0)) {
      // b38 @0x11e474
      t89 = var_8;
      var_8 = t89;
      var_c = t89;
      if (((!((0x2 != t89))) != 0x0)) {
        // b39 @0x11e504
        t13 = 0x8000;
        goto L_0x11e50c;
      }
      // b50 @0x120720
      t99 = var_8;
      var_8 = t99;
      var_c = t99;
      var_c = 0x80;
      goto L_0x11e514;
    }
    // b37 @0x11cb90
    t13 = 0x800000;
    goto L_0x11e50c;
  }
  goto L_0x115a5c;
L_0x11e514:
  // b41 @0x11e514
  var_10 = 0x4;
  var_10 = (_cse0 + 0x49);
  _cse0 = (var_4 / 0x4);
  var_14 = var_10;
  t90 = var_c;
  var_14 = t90;
  var_c = var_10;
  var_14 = var_10;
  var_10 = t90;
  var_14 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_10)) << 0x2))));
  if ((var_8 == 0x0)) {
    // b42 @0x11e698
    var_14 = 0x0;
  }
  // b43 @0x11e6c4
  t91 = var_10;
  var_10 = (t91 | _cse1);
  t92 = var_c;
  _cse1 = (var_14 & (~((t91 - 0x1))));
  var_10 = t92;
  var_c = var_10;
  var_10 = t92;
  var_14 = t92;
  (*(uint32_t*)(__entry_vloc)) = (t92 + 0x1);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_10)) << 0x2)))) = var_c;
  t93 = (*(uint32_t*)(__entry_vloc));
  (*(uint32_t*)(__entry_vloc)) = (t93 + 0x2);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((t93 + 0x1))) << 0x2)))) = 0x0;
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(t93)) << 0x2)))) = 0x0;
  t94 = (*(uint32_t*)(__entry_vloc));
  _cse3 = (t94 - 0x49);
  _cse2 = (0x10 - (_cse3 - ((_cse3 / 0x10) * 0x10)));
  if (((!((0x0 != (_cse2 - ((_cse2 / 0x10) * 0x10))))) == 0x0)) {
    // b51 @0x120e34
    _cse5 = (t94 - 0x49);
    _cse4 = (0x10 - (_cse5 - ((_cse5 / 0x10) * 0x10)));
    vm_loop_push(((uint64_t)((_cse4 - ((_cse4 / 0x10) * 0x10)))));
    t18 = 0x0; /* t18: never set up on this edge */
    goto L_0x120e58;
  }
  // b44 @0x11ed24
  goto L_0x11ed2c;
  do {
L_0x120e58:
    // b52 @0x120e58
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(__entry_vloc)))) << 0x2)))) = 0x0;
    (*(uint32_t*)(__entry_vloc)) = ((*(uint32_t*)(__entry_vloc)) + 0x1);
    t100 = vm_loop_dec(t18);
    if (((uint32_t)(t100))) {
      t18 = t100;
    }
  } while (((uint32_t)(t100)));
L_0x11ed2c:
  // b45 @0x11ed2c
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) - 0x1))) << 0x2)))) = (var_4 * 0x8);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) - 0x2))) << 0x2)))) = 0x0;
  vm_loop_push(0x40);
  var_4 = 0xe8208532;
  var_8 = 0x1;
  var_c = 0xdb9dee3b;
  var_10 = 0x2;
  var_14 = 0x1f6a5165;
  var_18 = 0x3;
  var_1c = 0x431f710f;
  var_20 = 0x4;
  var_24 = 0x93fc68f1;
  var_28 = 0x5;
  var_2c = 0xf35bbb5b;
  var_30 = 0x6;
  var_34 = 0x3895280e;
  var_38 = 0x7;
  var_3c = 0x1b6f47f;
  var_40 = 0x8;
  var_44 = 0x72ad0032;
  var_48 = 0x9;
  var_4c = 0xb829f1ab;
  var_50 = 0xa;
  var_54 = 0x8e9b2f14;
  var_58 = 0xb;
  var_5c = 0xffa6d769;
  var_60 = 0xc;
  var_64 = 0xd814f7de;
  var_68 = 0xd;
  var_6c = 0x2a741b54;
  var_70 = 0xe;
  var_74 = 0x3176ac0d;
  var_78 = 0xf;
  var_7c = 0x6b315bde;
  var_80 = 0x10;
  var_84 = 0x4e31c36b;
  var_88 = 0x11;
  var_8c = 0x4514ed2c;
  var_90 = 0x12;
  var_94 = 0xa56b376c;
  var_98 = 0x13;
  var_9c = 0x8ea60b66;
  var_a0 = 0x14;
  var_a4 = 0x874386c5;
  var_a8 = 0x15;
  var_ac = 0xe0de2e00;
  var_b0 = 0x16;
  var_b4 = 0xf61a0376;
  var_b8 = 0x17;
  var_bc = 0xdc532270;
  var_c0 = 0x18;
  var_c4 = 0x3294fbf8;
  var_c8 = 0x19;
  var_cc = 0x29b6cc7;
  var_d0 = 0x1a;
  var_d4 = 0x1aa98d62;
  var_d8 = 0x1b;
  var_dc = 0x15f3d56d;
  var_e0 = 0x1c;
  var_e4 = 0x6c4aa159;
  var_e8 = 0x1d;
  var_ec = 0x7f0d3bed;
  var_f0 = 0x1e;
  var_f4 = 0xac60c9fb;
  var_f8 = 0x1f;
  var_fc = 0xbe8383cd;
  var_100 = 0x20;
  var_104 = 0x8d1da02f;
  var_108 = 0x21;
  var_10c = 0x84b18b92;
  var_110 = 0x22;
  var_114 = 0xe786c756;
  var_118 = 0x23;
  var_11c = 0xf992a7b9;
  var_120 = 0x24;
  var_124 = 0xcfa0d9fe;
  var_128 = 0x25;
  var_12c = 0xdcc0a011;
  var_130 = 0x26;
  var_134 = 0x2b686384;
  var_138 = 0x27;
  var_13c = 0x38d8862f;
  var_140 = 0x28;
  var_144 = 0x815420b;
  var_148 = 0x29;
  var_14c = 0x2b0cce1;
  var_150 = 0x2a;
  var_154 = 0x68e121da;
  var_158 = 0x2b;
  var_15c = 0x6dc6fb09;
  var_160 = 0x2c;
  var_164 = 0x7b3842b3;
  var_168 = 0x2d;
  var_16c = 0x7c33ac8e;
  var_170 = 0x2e;
  var_174 = 0x5ea49f2f;
  var_178 = 0x2f;
  var_17c = 0xbac00ada;
  var_180 = 0x30;
  var_184 = 0xb30e6bbc;
  var_188 = 0x31;
  var_18c = 0xb49dc6a2;
  var_190 = 0x32;
  var_194 = 0x8de2dde6;
  var_198 = 0x33;
  var_19c = 0x9e1a161f;
  var_1a0 = 0x34;
  var_1a4 = 0x93b6a619;
  var_1a8 = 0x35;
  var_1ac = 0xe47200e0;
  var_1b0 = 0x36;
  var_1b4 = 0xf13660e5;
  var_1b8 = 0x37;
  var_1bc = 0xc284c559;
  var_1c0 = 0x38;
  var_1c4 = 0xde252844;
  var_1c8 = 0x39;
  var_1cc = 0xd20fc9c5;
  var_1d0 = 0x3a;
  var_1d4 = 0x2e62d2be;
  var_1d8 = 0x3b;
  var_1dc = 0x266da8a2;
  var_1e0 = 0x3c;
  var_1e4 = 0x3a145550;
  var_1e8 = 0x3d;
  var_1ec = 0xefac641;
  var_1f0 = 0x3e;
  var_1f4 = 0x1453095d;
  var_1f8 = 0x3f;
  var_1fc = 0x6cdbd258;
  var_200 = 0x40;
  t14 = 0x0; /* t14: never set up on this edge */
  t15 = &var_200;
  do {
    // b46 @0x11fc94
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*t15))) << 0x2)))) = (*(uint32_t*)(((uint64_t)(t15) + 0x4)));
    t95 = vm_loop_dec(t14);
    if (((uint32_t)(t95))) {
      t14 = t95;
      t15 = ((uint64_t)(t15) + 0x8);
    }
  } while (((uint32_t)(t95)));
  // b47 @0x11fcec
  t96 = (*(uint32_t*)(__entry_vloc));
  t97 = vm_io_len(0x63);
  (*(uint32_t*)(((uint64_t)(t15) + 0x4))) = ((t96 - 0x41) / 0x10);
  t16 = 0x0;
  t17 = ((uint32_t)(t97));
  while (true) {
    // b48 @0x11fe64
    if ((t17 == t16)) {
      // b57 @0x1247d8
      vm_loop_push(0x8);
      (*t15) = 0x41;
      t20 = 0x0; /* t20: never set up on this edge */
      goto L_0x12483c;
    } else {
      // b49 @0x11fe6c
      t98 = vm_io_load(0x63, ((uint64_t)(t16)));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t16))) << 0x2)))) = ((uint32_t)(t98));
      t16 = (t16 + 0x1);
      t17 = 0x0; /* t17: never set up on this edge */
      continue;
    }
  }
  do {
L_0x12483c:
    // b58 @0x12483c
    t101 = (*t15);
    (*t15) = t101;
    _cse6 = ((uint64_t)(t15) - 0x4);
    (*(uint32_t*)(_cse6)) = t101;
    t102 = (*(uint32_t*)(_cse6));
    (*(uint32_t*)(_cse6)) = t102;
    _cse7 = ((uint64_t)(t15) - 0x8);
    (*(uint32_t*)(_cse7)) = t102;
    _cse8 = ((uint64_t)(t15) - 0x8);
    (*(uint32_t*)(_cse8)) = ((*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse7)))) << 0x2)))) ^ 0xcccccccc);
    t103 = (*(uint32_t*)(_cse8));
    _cse9 = ((uint64_t)(t15) - 0x4);
    (*(uint32_t*)(_cse8)) = (*(uint32_t*)(_cse9));
    (*(uint32_t*)(_cse9)) = t103;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse8)))) << 0x2)))) = (*(uint32_t*)(_cse9));
    t104 = (*t15);
    t105 = vm_loop_dec(t20);
    (*t15) = (t104 + 0x1);
    if (((uint32_t)(t105))) {
      t20 = t105;
    }
  } while (((uint32_t)(t105)));
  // b59 @0x124998
  (*t15) = 0x0;
  t106 = (*t15);
  _cse10 = ((uint64_t)(t15) + 0x4);
  (*t15) = (*(uint32_t*)(_cse10));
  (*(uint32_t*)(_cse10)) = t106;
  vm_loop_push(((uint64_t)((*t15))));
  t1 = ((uint64_t)(t15) + 0x4);
  do {
    // b6 @0x1080fc
    t40 = (*t1);
    (*t1) = t40;
    _cse11 = ((uint64_t)(t1) - 0x4);
    (*(uint32_t*)(_cse11)) = t40;
    t41 = (*(uint32_t*)(_cse11));
    vm_loop_push(0x10);
    (*(uint32_t*)(_cse11)) = 0x0;
    (*(uint32_t*)(((uint64_t)(t1) - 0x8))) = ((t41 * 0x10) + 0x49);
    t2 = 0x0; /* t2: never set up on this edge */
    do {
      // b7 @0x108240
      _cse12 = ((uint64_t)(t1) - 0x8);
      t42 = (*(uint32_t*)(_cse12));
      (*(uint32_t*)(_cse12)) = t42;
      _cse13 = ((uint64_t)(t1) - 0xc);
      (*(uint32_t*)(_cse13)) = t42;
      t43 = (*(uint32_t*)(__entry_vloc));
      (*(uint32_t*)(_cse13)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse13)))) << 0x2))));
      _cse14 = ((uint64_t)(t1) - 0x10);
      (*(uint32_t*)(_cse14)) = t43;
      _cse15 = ((uint64_t)(t1) - 0x4);
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse14)) + (*(uint32_t*)(_cse15))))) << 0x2)))) = (*(uint32_t*)(((uint64_t)(t1) - 0xc)));
      (*(uint32_t*)(_cse12)) = ((*(uint32_t*)(_cse12)) + 0x1);
      t44 = (*(uint32_t*)(_cse12));
      (*(uint32_t*)(_cse12)) = (*(uint32_t*)(_cse15));
      (*(uint32_t*)(_cse15)) = t44;
      (*(uint32_t*)(_cse12)) = ((*(uint32_t*)(_cse12)) + 0x1);
      t45 = (*(uint32_t*)(_cse12));
      (*(uint32_t*)(_cse12)) = (*(uint32_t*)(_cse15));
      (*(uint32_t*)(_cse15)) = t45;
      t46 = vm_loop_dec(t2);
      if (((uint32_t)(t46))) {
        t2 = t46;
      }
    } while (((uint32_t)(t46)));
    // b8 @0x108418
    vm_loop_push(0x30);
    (*(uint32_t*)(((uint64_t)(t1) - 0x4))) = 0x10;
    t3 = 0x0; /* t3: never set up on this edge */
    t4 = ((uint64_t)(t1) - 0x4);
    /* indexed transform loop: dst[i] = src[i] ^ key; i = ?, step -16, element size 1 */
    do {
      // b12 @0x10cce8
      t55 = (*t4);
      (*t4) = t55;
      _cse16 = ((uint64_t)(t4) - 0x4);
      (*(uint32_t*)(_cse16)) = t55;
      _cse17 = ((uint64_t)(t4) - 0x8);
      (*(uint32_t*)(_cse17)) = 0xf;
      t56 = (*(uint32_t*)(_cse17));
      _cse18 = ((uint64_t)(t4) - 0x4);
      (*(uint32_t*)(_cse17)) = (*(uint32_t*)(_cse18));
      (*(uint32_t*)(_cse18)) = t56;
      t57 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(_cse17)) - (*(uint32_t*)(_cse18))) + (*(uint32_t*)(__entry_vloc))))) << 0x2))));
      vm_enter_frame(t3);
      (*(uint32_t*)(_cse16)) = t57;
      (*(uint32_t*)(_cse17)) = t57;
      (*(uint32_t*)(((uint64_t)(t4) - 0xc))) = 0x7;
      (*(uint32_t*)(((uint64_t)(t4) - 0x10))) = t57;
      vm_rotr32();
      // b13 @0x10d860
      _cse19 = ((uint64_t)(t4) - 0x10);
      t58 = (*(uint32_t*)(_cse19));
      _cse20 = ((uint64_t)(t4) - 0x8);
      (*(uint32_t*)(_cse19)) = (*(uint32_t*)(_cse20));
      (*(uint32_t*)(_cse20)) = t58;
      _cse21 = ((uint64_t)(t4) - 0x14);
      (*(uint32_t*)(_cse21)) = 0x12;
      t59 = (*(uint32_t*)(_cse21));
      _cse22 = ((uint64_t)(t4) - 0x10);
      (*(uint32_t*)(_cse21)) = (*(uint32_t*)(_cse22));
      (*(uint32_t*)(_cse22)) = t59;
      vm_enter_frame();
      vm_rotr32();
      // b17 @0x11158c
      _cse23 = ((uint64_t)(t4) - 0x14);
      t68 = (*(uint32_t*)(_cse23));
      _cse24 = ((uint64_t)(t4) - 0x10);
      (*(uint32_t*)(_cse23)) = (*(uint32_t*)(_cse24));
      (*(uint32_t*)(_cse24)) = t68;
      _cse25 = ((uint64_t)(t4) - 0x18);
      (*(uint32_t*)(_cse25)) = 0x3;
      t69 = (*(uint32_t*)(_cse25));
      _cse26 = ((uint64_t)(t4) - 0x14);
      (*(uint32_t*)(_cse25)) = (*(uint32_t*)(_cse26));
      (*(uint32_t*)(_cse26)) = t69;
      _cse27 = ((uint64_t)(t4) - 0xc);
      (*(uint32_t*)(_cse27)) = ((*(uint32_t*)(_cse27)) ^ ((*(uint32_t*)(_cse24)) ^ ((*(uint32_t*)(_cse25)) >> ((*(uint32_t*)(_cse26)) & 0x1f))));
      t70 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(((uint64_t)(t4) - 0x8))) - 0x2) + (*(uint32_t*)(__entry_vloc))))) << 0x2))));
      vm_enter_frame();
      (*(uint32_t*)(_cse24)) = t70;
      (*(uint32_t*)(_cse26)) = t70;
      (*(uint32_t*)(((uint64_t)(t4) - 0x18))) = 0x11;
      (*(uint32_t*)(((uint64_t)(t4) - 0x1c))) = t70;
      vm_rotr32();
      // b9 @0x108ed4
      _cse28 = ((uint64_t)(t4) - 0x1c);
      t47 = (*(uint32_t*)(_cse28));
      _cse29 = ((uint64_t)(t4) - 0x14);
      (*(uint32_t*)(_cse28)) = (*(uint32_t*)(_cse29));
      (*(uint32_t*)(_cse29)) = t47;
      _cse30 = ((uint64_t)(t4) - 0x20);
      (*(uint32_t*)(_cse30)) = 0x13;
      t48 = (*(uint32_t*)(_cse30));
      (*(uint32_t*)(_cse30)) = (*(uint32_t*)(_cse28));
      (*(uint32_t*)(_cse28)) = t48;
      vm_enter_frame();
      vm_rotr32();
      // b11 @0x10c728
      _cse31 = ((uint64_t)(t4) - 0x20);
      t51 = (*(uint32_t*)(_cse31));
      _cse32 = ((uint64_t)(t4) - 0x1c);
      (*(uint32_t*)(_cse31)) = (*(uint32_t*)(_cse32));
      (*(uint32_t*)(_cse32)) = t51;
      _cse33 = ((uint64_t)(t4) - 0x24);
      (*(uint32_t*)(_cse33)) = 0xa;
      t52 = (*(uint32_t*)(_cse33));
      (*(uint32_t*)(_cse33)) = (*(uint32_t*)(_cse31));
      (*(uint32_t*)(_cse31)) = t52;
      _cse34 = ((uint64_t)(t4) - 0x18);
      (*(uint32_t*)(_cse34)) = ((*(uint32_t*)(_cse34)) ^ ((*(uint32_t*)(_cse32)) ^ ((*(uint32_t*)(_cse33)) >> ((*(uint32_t*)(_cse31)) & 0x1f))));
      _cse35 = ((uint64_t)(t4) - 0x10);
      (*(uint32_t*)(_cse32)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(_cse35)) - 0x10) + (*(uint32_t*)(__entry_vloc))))) << 0x2))));
      _cse36 = ((uint64_t)(t4) - 0x14);
      (*(uint32_t*)(_cse36)) = ((*(uint32_t*)(_cse36)) + ((*(uint32_t*)(_cse34)) + ((*(uint32_t*)(_cse32)) + (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(_cse35)) - 0x7) + (*(uint32_t*)(__entry_vloc))))) << 0x2)))))));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse35)) + (*(uint32_t*)(__entry_vloc))))) << 0x2)))) = (*(uint32_t*)(_cse36));
      t53 = (*(uint32_t*)(_cse35));
      t54 = vm_loop_dec();
      (*(uint32_t*)(_cse35)) = (t53 + 0x1);
      if (((uint32_t)(t54))) {
        t3 = t54;
        t4 = ((uint64_t)(t4) - 0x10);
      }
    } while (((uint32_t)(t54)));
    // b32 @0x118478
    vm_loop_push(0x8);
    (*(uint32_t*)(((uint64_t)(t4) - 0x10))) = 0x0;
    t10 = 0x0; /* t10: never set up on this edge */
    do {
      // b33 @0x1184ec
      _cse37 = ((uint64_t)(t4) - 0x10);
      t84 = (*(uint32_t*)(_cse37));
      (*(uint32_t*)(_cse37)) = t84;
      _cse38 = ((uint64_t)(t4) - 0x14);
      (*(uint32_t*)(_cse38)) = t84;
      (*(uint32_t*)(_cse38)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse38)) + 0x41))) << 0x2))));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse37)) + ((*(uint32_t*)(__entry_vloc)) + 0x40)))) << 0x2)))) = (*(uint32_t*)(_cse38));
      t85 = (*(uint32_t*)(_cse37));
      t86 = vm_loop_dec(t10);
      (*(uint32_t*)(_cse37)) = (t85 + 0x1);
      if (((uint32_t)(t86))) {
        t10 = t86;
      }
    } while (((uint32_t)(t86)));
    // b34 @0x118720
    vm_loop_push(0x40);
    (*(uint32_t*)(((uint64_t)(t4) - 0x10))) = 0x0;
    t11 = 0x0; /* t11: never set up on this edge */
    t12 = ((uint64_t)(t4) - 0x10);
    /* indexed transform loop: dst[i] = src[i] + key; i = ?, step -24, element size 1 */
    do {
      // b35 @0x118794
      t87 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2))));
      vm_enter_frame(t11);
      (*(uint32_t*)(((uint64_t)(t12) - 0x4))) = t87;
      (*(uint32_t*)(((uint64_t)(t12) - 0x8))) = t87;
      (*(uint32_t*)(((uint64_t)(t12) - 0xc))) = 0x6;
      (*(uint32_t*)(((uint64_t)(t12) - 0x10))) = t87;
      vm_rotr32();
      // b16 @0x110b68
      _cse39 = ((uint64_t)(t12) - 0x10);
      t66 = (*(uint32_t*)(_cse39));
      _cse40 = ((uint64_t)(t12) - 0x8);
      (*(uint32_t*)(_cse39)) = (*(uint32_t*)(_cse40));
      (*(uint32_t*)(_cse40)) = t66;
      _cse41 = ((uint64_t)(t12) - 0x14);
      (*(uint32_t*)(_cse41)) = 0xb;
      t67 = (*(uint32_t*)(_cse41));
      _cse42 = ((uint64_t)(t12) - 0x10);
      (*(uint32_t*)(_cse41)) = (*(uint32_t*)(_cse42));
      (*(uint32_t*)(_cse42)) = t67;
      vm_enter_frame();
      vm_rotr32();
      // b10 @0x10a2f8
      _cse43 = ((uint64_t)(t12) - 0x14);
      t49 = (*(uint32_t*)(_cse43));
      _cse44 = ((uint64_t)(t12) - 0x10);
      (*(uint32_t*)(_cse43)) = (*(uint32_t*)(_cse44));
      (*(uint32_t*)(_cse44)) = t49;
      _cse45 = ((uint64_t)(t12) - 0x18);
      (*(uint32_t*)(_cse45)) = 0x19;
      t50 = (*(uint32_t*)(_cse45));
      _cse46 = ((uint64_t)(t12) - 0x14);
      (*(uint32_t*)(_cse45)) = (*(uint32_t*)(_cse46));
      (*(uint32_t*)(_cse46)) = t50;
      vm_enter_frame();
      vm_rotr32();
      // b15 @0x10f064
      _cse47 = ((uint64_t)(t12) - 0x10);
      _cse48 = ((uint64_t)(t12) - 0x14);
      (*(uint32_t*)(_cse47)) = ((((*(uint32_t*)(_cse47)) ^ ((*(uint32_t*)(_cse48)) ^ (*(uint32_t*)(((uint64_t)(t12) - 0x18))))) + (((*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2)))) & (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x45))) << 0x2))))) ^ ((~((*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2)))))) & (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x46))) << 0x2))))))) + (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x47))) << 0x2)))));
      t62 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(((uint64_t)(t12) - 0xc))) + 0x1))) << 0x2))));
      t63 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(((uint64_t)(t12) - 0xc))) + (*(uint32_t*)(__entry_vloc))))) << 0x2))));
      t64 = (*(uint32_t*)(_cse47));
      t65 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x40))) << 0x2))));
      vm_enter_frame();
      (*(uint32_t*)(_cse47)) = (t64 + ((t62 ^ 0xaaaaaaaa) + t63));
      (*(uint32_t*)(_cse48)) = t65;
      (*(uint32_t*)(((uint64_t)(t12) - 0x18))) = t65;
      (*(uint32_t*)(((uint64_t)(t12) - 0x1c))) = 0x2;
      (*(uint32_t*)(((uint64_t)(t12) - 0x20))) = t65;
      vm_rotr32();
      // b14 @0x10eeec
      _cse49 = ((uint64_t)(t12) - 0x20);
      t60 = (*(uint32_t*)(_cse49));
      _cse50 = ((uint64_t)(t12) - 0x18);
      (*(uint32_t*)(_cse49)) = (*(uint32_t*)(_cse50));
      (*(uint32_t*)(_cse50)) = t60;
      _cse51 = ((uint64_t)(t12) - 0x24);
      (*(uint32_t*)(_cse51)) = 0xd;
      t61 = (*(uint32_t*)(_cse51));
      (*(uint32_t*)(_cse51)) = (*(uint32_t*)(_cse49));
      (*(uint32_t*)(_cse49)) = t61;
      vm_enter_frame();
      vm_rotr32();
      // b18 @0x111fcc
      _cse52 = ((uint64_t)(t12) - 0x24);
      t71 = (*(uint32_t*)(_cse52));
      _cse53 = ((uint64_t)(t12) - 0x20);
      (*(uint32_t*)(_cse52)) = (*(uint32_t*)(_cse53));
      (*(uint32_t*)(_cse53)) = t71;
      _cse54 = ((uint64_t)(t12) - 0x28);
      (*(uint32_t*)(_cse54)) = 0x16;
      t72 = (*(uint32_t*)(_cse54));
      (*(uint32_t*)(_cse54)) = (*(uint32_t*)(_cse52));
      (*(uint32_t*)(_cse52)) = t72;
      vm_enter_frame();
      vm_rotr32();
      // b2 @0x106988
      t22 = (*(uint32_t*)(((uint64_t)(t12) - 0x28)));
      _cse55 = ((uint64_t)(t12) - 0x24);
      t23 = (*(uint32_t*)(_cse55));
      _cse56 = ((uint64_t)(t12) - 0x20);
      t24 = (*(uint32_t*)(_cse56));
      t25 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x42))) << 0x2))));
      t26 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x40))) << 0x2))));
      t27 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x41))) << 0x2))));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x47))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x46))) << 0x2))));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x46))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x45))) << 0x2))));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x45))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2))));
      (*(uint32_t*)(_cse56)) = ((t24 ^ (t23 ^ t22)) + ((t25 & t27) ^ ((t25 & t26) ^ (t26 & t27))));
      t28 = (*(uint32_t*)(_cse56));
      _cse57 = ((uint64_t)(t12) - 0x1c);
      (*(uint32_t*)(_cse56)) = (*(uint32_t*)(_cse57));
      (*(uint32_t*)(_cse57)) = t28;
      t29 = (*(uint32_t*)(_cse56));
      (*(uint32_t*)(_cse56)) = t29;
      (*(uint32_t*)(_cse55)) = t29;
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2)))) = ((*(uint32_t*)(_cse55)) + (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x43))) << 0x2)))));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x43))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x42))) << 0x2))));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x42))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x41))) << 0x2))));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x41))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x40))) << 0x2))));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x40))) << 0x2)))) = ((*(uint32_t*)(_cse57)) + (*(uint32_t*)(_cse56)));
      _cse58 = ((uint64_t)(t12) - 0x18);
      t30 = (*(uint32_t*)(_cse58));
      t31 = vm_loop_dec();
      (*(uint32_t*)(_cse58)) = (t30 + 0x1);
      if (((uint32_t)(t31))) {
        t11 = t31;
        t12 = ((uint64_t)(t12) - 0x18);
      }
    } while (((uint32_t)(t31)));
    // b3 @0x107d5c
    vm_loop_push(0x8);
    (*(uint32_t*)(((uint64_t)(t12) - 0x18))) = 0x0;
    t0 = 0x0; /* t0: never set up on this edge */
    do {
      // b4 @0x107dd0
      _cse59 = ((uint64_t)(t12) - 0x18);
      t32 = (*(uint32_t*)(_cse59));
      (*(uint32_t*)(_cse59)) = t32;
      _cse60 = ((uint64_t)(t12) - 0x1c);
      (*(uint32_t*)(_cse60)) = t32;
      _cse61 = ((*(uint32_t*)(_cse60)) + 0x41);
      t33 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse61)) << 0x2))));
      t34 = (*(uint32_t*)(__entry_vloc));
      (*(uint32_t*)(_cse60)) = _cse61;
      _cse62 = ((uint64_t)(t12) - 0x20);
      (*(uint32_t*)(_cse62)) = t33;
      _cse63 = ((uint64_t)(t12) - 0x24);
      (*(uint32_t*)(_cse63)) = (t34 + 0x40);
      (*(uint32_t*)(_cse62)) = ((*(uint32_t*)(_cse62)) + (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse63)) + (*(uint32_t*)(_cse59))))) << 0x2)))));
      t35 = (*(uint32_t*)(_cse62));
      (*(uint32_t*)(_cse62)) = (*(uint32_t*)(_cse60));
      (*(uint32_t*)(_cse60)) = t35;
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse62)))) << 0x2)))) = (*(uint32_t*)(_cse60));
      t36 = (*(uint32_t*)(_cse59));
      t37 = vm_loop_dec(t0);
      (*(uint32_t*)(_cse59)) = (t36 + 0x1);
      if (((uint32_t)(t37))) {
        t0 = t37;
      }
    } while (((uint32_t)(t37)));
    // b5 @0x1080ac
    _cse64 = ((uint64_t)(t12) - 0x14);
    t38 = (*(uint32_t*)(_cse64));
    t39 = vm_loop_dec(t37);
    (*(uint32_t*)(_cse64)) = (t38 + 0x1);
    if (((uint32_t)(t39))) {
      t1 = ((uint64_t)(t12) - 0x14);
    }
  } while (((uint32_t)(t39)));
  // b53 @0x123b3c
  (*(uint32_t*)((__entry_vloc + 0x20))) = 0x20;
  (*(uint32_t*)(((uint64_t)(t12) - 0x14))) = 0x1;
  (*(uint32_t*)(((uint64_t)(t12) - 0x18))) = 0x8;
  // b54 @0x123c30
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t19 = 0x0;
  while (true) {
    // b55 @0x123c98
    _cse65 = ((uint32_t)(/*undef*/0x0));
    if (((_cse65 + _cse65) <= (_cse65 + t19))) {
      // b60 @0x124c04
      (*(uint32_t*)(((uint64_t)(t12) - 0x14))) = 0x8;
      (*(uint32_t*)(((uint64_t)(t12) - 0x18))) = 0x41;
      // b61 @0x124c70
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      // b62 @0x124cd8
      return;
    } else {
      // b56 @0x123ca4
      vm_io_store(0x63, ((uint64_t)(t19)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t19))) << 0x2)))))));
      t19 = (t19 + 0x1);
      continue;
    }
  }
}
