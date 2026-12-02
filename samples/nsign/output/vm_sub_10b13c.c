#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_sub_109b20(); // 0x109b20
uint64_t vm_sub_11cbc8(); // 0x11cbc8
uint64_t vm_io_load(); // 0x90000010
uint64_t vm_io_store(); // 0x90000020
uint64_t vm_io_len(); // 0x90000030
uint64_t vm_io_enter_frame(); // 0x90000040
uint64_t vm_io_leave_frame(); // 0x90000050
uint64_t vm_enter_frame(); // 0x90000060
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

void vm_sub_10b13c(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint32_t var_c; // sp-12
  uint32_t var_10; // sp-16
  uint32_t var_14; // sp-20
  uint32_t var_18; // sp-24
  uint32_t var_1c; // sp-28
  uint32_t var_20; // sp-32
  uint64_t t0, t13, t17, t18, t23, t24, t25, t26, t27, t28, t29, t32;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse10, _cse11, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse22, _cse23, _cse24, _cse25;
  uint32_t* t1;
  uint32_t t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t14;
  uint32_t t15, t16, t19, t20, t21, t22, t30, t31, t33, t34, t35, _cse6;
  uint32_t _cse7, _cse8, _cse9, _cse12, _cse13, _cse19, _cse20, _cse21, _cse27, _cse26, _cse28, _cse29;

  // b0 @0x10b13c
  vm_loop_push(0x4, arg2, arg3, arg4);
  var_4 = 0x0;
  var_8 = 0x0;
  var_c = 0x700;
  var_10 = 0x1;
  var_14 = 0x1ffdffff;
  var_18 = 0x2;
  var_1c = 0xffffffbe;
  var_20 = 0x3;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = &var_20;
  do {
    // b4 @0x10b244
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*t1))) << 0x2)))) = (*(uint32_t*)(((uint64_t)(t1) + 0x4)));
    t13 = vm_loop_dec(t0);
    if (((uint32_t)(t13))) {
      t0 = t13;
      t1 = ((uint64_t)(t1) + 0x8);
    }
  } while (((uint32_t)(t13)));
  // b5 @0x10b29c
  t14 = (*(uint32_t*)(__entry_vloc));
  _cse0 = (__entry_vloc + 0x4);
  t15 = (*(uint32_t*)(_cse0));
  _cse1 = (__entry_vloc + 0x8);
  t16 = (*(uint32_t*)(_cse1));
  _cse2 = (__entry_vloc + 0xc);
  (*(uint32_t*)(_cse0)) = (*(uint32_t*)(_cse2));
  (*(uint32_t*)(__entry_vloc)) = t16;
  (*(uint32_t*)(_cse2)) = t15;
  (*(uint32_t*)(_cse1)) = t14;
  t17 = vm_io_len(0x63);
  t2 = 0x0;
  t3 = ((uint32_t)(t17));
  while (true) {
    // b6 @0x10b5cc
    if ((t3 == t2)) {
      // b45 @0x118258
      t43 = vm_io_len(0x63);
      t9 = 0x0;
      t10 = ((uint32_t)(t43));
      // b46 @0x1182cc
      if ((t10 != t9)) {
L_0x1182d4:
        // b47 @0x1182d4
        t44 = vm_io_load(0x63, ((uint64_t)(t9)));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t9))) << 0x2)))) = ((uint32_t)(t44));
        t9 = (t9 + 0x1);
        t10 = 0x0; /* t10: never set up on this edge */
        // b46 @0x1182cc
        if ((t10 != t9)) {
          goto L_0x1182d4;
        }
      }
      // b49 @0x11ca48
      t45 = vm_io_len(0x63);
      t11 = 0x0;
      t12 = ((uint32_t)(t45));
      // b50 @0x11cabc
      if ((t12 != t11)) {
L_0x11cac4:
        // b51 @0x11cac4
        t46 = vm_io_load(0x63, ((uint64_t)(t11)));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t11))) << 0x2)))) = ((uint32_t)(t46));
        t11 = (t11 + 0x1);
        t12 = 0x0; /* t12: never set up on this edge */
        // b50 @0x11cabc
        if ((t12 != t11)) {
          goto L_0x11cac4;
        }
      }
      // b53 @0x11dd20
      t47 = vm_io_len(0x63);
      vm_loop_push(((uint64_t)(((uint32_t)(t47)))));
      (*(uint32_t*)(((uint64_t)(t1) + 0x4))) = 0x11;
      (*t1) = 0x0;
      goto L_0x115e08;
    } else {
      // b7 @0x10b5d4
      t18 = vm_io_load(0x63, ((uint64_t)(t2)));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t2))) << 0x2)))) = ((uint32_t)(t18));
      t2 = (t2 + 0x1);
      t3 = 0x0; /* t3: never set up on this edge */
      continue;
    }
  }
  while (true) {
L_0x115e08:
    // b34 @0x115e08
    t33 = (*t1);
    (*t1) = t33;
    _cse3 = ((uint64_t)(t1) - 0x4);
    (*(uint32_t*)(_cse3)) = t33;
    _cse4 = ((uint64_t)(t1) - 0x8);
    (*(uint32_t*)(_cse4)) = 0x8;
    t34 = (*(uint32_t*)(_cse4));
    _cse5 = ((uint64_t)(t1) - 0x4);
    (*(uint32_t*)(_cse4)) = (*(uint32_t*)(_cse5));
    (*(uint32_t*)(_cse5)) = t34;
    (*(uint32_t*)(_cse3)) = (((*(uint32_t*)(_cse4)) - (((*(uint32_t*)(_cse4)) / (*(uint32_t*)(_cse5))) * (*(uint32_t*)(_cse5)))) + 0x40);
    (*(uint32_t*)(_cse4)) = 0x8;
    (*(uint32_t*)(((uint64_t)(t1) - 0xc))) = 0x8;
    // b35 @0x115f58
    vm_io_leave_frame(0x63);
    vm_io_enter_frame(0x63);
    t7 = 0x0;
L_0x115fc0:
    // b36 @0x115fc0
    _cse6 = ((uint32_t)(/*undef*/0x0));
    if (((_cse6 + _cse6) <= (_cse6 + t7))) {
      // b52 @0x11cb9c
      vm_enter_frame();
      vm_sub_11cbc8();
      // b8 @0x10be08
      if (((!((((*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(((uint64_t)(t1) + 0x4))))) << 0x2)))) >> 0x10) != (*(uint32_t*)(((uint64_t)(t1) - 0x4)))))) == 0x0)) {
        // b9 @0x10bf2c
        t19 = (*t1);
        _cse7 = (t19 + 0x1);
        (*t1) = _cse7;
        (*(uint32_t*)(((uint64_t)(t1) - 0x4))) = ((_cse7 - ((_cse7 / 0x8) * 0x8)) + 0x40);
        (*(uint32_t*)(((uint64_t)(t1) - 0x8))) = 0x8;
        (*(uint32_t*)(((uint64_t)(t1) - 0xc))) = 0x8;
        // b10 @0x10c0a8
        vm_io_leave_frame(0x63);
        vm_io_enter_frame(0x63);
        t4 = 0x0;
        // b11 @0x10c110
        _cse8 = ((uint32_t)(/*undef*/0x0));
        if (((_cse8 + _cse8) > (_cse8 + t4))) {
L_0x10c11c:
          // b12 @0x10c11c
          vm_io_store(0x63, ((uint64_t)(t4)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t4))) << 0x2)))))));
          t4 = (t4 + 0x1);
          // b11 @0x10c110
          _cse9 = ((uint32_t)(/*undef*/0x0));
          if (((_cse9 + _cse9) > (_cse9 + t4))) {
            goto L_0x10c11c;
          }
        }
        // b48 @0x11845c
        vm_enter_frame();
        vm_sub_11cbc8();
        // b20 @0x110560
        if (((!((((*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(((uint64_t)(t1) + 0x4))))) << 0x2)))) & 0xffff) != (*(uint32_t*)(((uint64_t)(t1) - 0x4)))))) == 0x0)) {
          // b33 @0x115d5c
          (*t1) = ((*t1) + 0x1);
          _cse10 = ((uint64_t)(t1) - 0x4);
          _cse11 = ((uint64_t)(t1) + 0x4);
          (*(uint32_t*)(_cse10)) = ((*(uint32_t*)(_cse11)) + 0x1);
          t31 = (*(uint32_t*)(_cse10));
          (*(uint32_t*)(_cse10)) = (*(uint32_t*)(_cse11));
          (*(uint32_t*)(_cse11)) = t31;
          t32 = vm_loop_dec();
          if ((((uint32_t)(t32)) != 0x0)) {
            continue;
          }
        }
      }
      // b21 @0x11066c
      (*(uint32_t*)((__entry_vloc + 0x40))) = (*t1);
      (*(uint32_t*)(((uint64_t)(t1) + 0x4))) = (((*(uint32_t*)((__entry_vloc + 0x44))) & 0xffff0000) >> 0x10);
      (*t1) = 0x40;
      (*(uint32_t*)(((uint64_t)(t1) - 0x4))) = 0x8;
      (*(uint32_t*)(((uint64_t)(t1) - 0x8))) = 0x8;
      // b22 @0x110880
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      t5 = 0x0;
      // b23 @0x1108e8
      _cse12 = ((uint32_t)(/*undef*/0x0));
      if (((_cse12 + _cse12) > (_cse12 + t5))) {
L_0x1108f4:
        // b24 @0x1108f4
        vm_io_store(0x63, ((uint64_t)(t5)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t5))) << 0x2)))))));
        t5 = (t5 + 0x1);
        // b23 @0x1108e8
        _cse13 = ((uint32_t)(/*undef*/0x0));
        if (((_cse13 + _cse13) > (_cse13 + t5))) {
          goto L_0x1108f4;
        }
      }
      // b38 @0x1164ec
      vm_enter_frame();
      vm_sub_11cbc8();
      // b2 @0x109a5c
      if (((!(((*t1) != (*(uint32_t*)(((uint64_t)(t1) + 0x4)))))) == 0x0)) {
        // b27 @0x114098
        if (((!((0x0 != ((*(uint32_t*)((__entry_vloc + 0x14))) & 0x1)))) == 0x0)) {
          // b44 @0x116bcc
          _cse14 = (__entry_vloc + 0x14);
          (*(uint32_t*)(_cse14)) = ((*(uint32_t*)(_cse14)) & 0xfffffffe);
        } else {
          t1 = ((uint64_t)(t1) + 0x8);
          goto L_0x1141bc;
        }
      }
      // b3 @0x109abc
      (*(uint32_t*)(((uint64_t)(t1) + 0x4))) = 0x0;
      (*t1) = 0x4;
      (*(uint32_t*)(((uint64_t)(t1) - 0x4))) = 0x4;
      vm_sub_109b20();
      // b13 @0x10d3b0
      if (((!(((*(uint32_t*)(((uint64_t)(t1) - 0x4))) != 0x0))) != 0x0)) {
        goto L_0x1141bc;
      } else {
        // b14 @0x10d3f8
        t20 = (*(uint32_t*)((__entry_vloc + 0x40)));
        (*(uint32_t*)(((uint64_t)(t1) - 0x4))) = t20;
        if (((!(((!((0x0 != t20))) != 0x0))) == 0x0)) {
          // b15 @0x10d508
          (*(uint32_t*)(((uint64_t)(t1) - 0x4))) = 0x8;
        }
        // b16 @0x10d534
        _cse15 = ((uint64_t)(t1) - 0x4);
        t21 = (*(uint32_t*)(_cse15));
        (*(uint32_t*)(_cse15)) = t21;
        _cse16 = ((uint64_t)(t1) - 0x8);
        (*(uint32_t*)(_cse16)) = t21;
        _cse17 = ((uint64_t)(t1) - 0xc);
        (*(uint32_t*)(_cse17)) = 0x8;
        t22 = (*(uint32_t*)(_cse17));
        _cse18 = ((uint64_t)(t1) - 0x8);
        (*(uint32_t*)(_cse17)) = (*(uint32_t*)(_cse18));
        (*(uint32_t*)(_cse18)) = t22;
        _cse19 = (0x8 - ((*(uint32_t*)(_cse17)) - (((*(uint32_t*)(_cse17)) / (*(uint32_t*)(_cse18))) * (*(uint32_t*)(_cse18)))));
        (*(uint32_t*)(_cse15)) = (((*(uint32_t*)(_cse15)) + (_cse19 - ((_cse19 / 0x8) * 0x8))) / 0x2);
        (*(uint32_t*)(_cse16)) = 0x11;
        // b17 @0x10d79c
        vm_io_leave_frame(0x63);
        vm_io_enter_frame(0x63);
        // b18 @0x10d804
        return;
      }
    } else {
      // b37 @0x115fcc
      vm_io_store(0x63, ((uint64_t)(t7)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t7))) << 0x2)))))));
      t7 = (t7 + 0x1);
      goto L_0x115fc0;
    }
  }
L_0x1141bc:
  // b28 @0x1141bc
  (*(uint32_t*)(((uint64_t)(t1) - 0x4))) = 0x3e;
  (*(uint32_t*)(((uint64_t)(t1) - 0x8))) = 0x8;
  (*(uint32_t*)(((uint64_t)(t1) - 0xc))) = 0x8;
  // b29 @0x114240
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t6 = 0x0;
  while (true) {
    // b30 @0x1142a8
    _cse20 = ((uint32_t)(/*undef*/0x0));
    if (((_cse20 + _cse20) > (_cse20 + t6))) {
L_0x1142b4:
      // b31 @0x1142b4
      vm_io_store(0x63, ((uint64_t)(t6)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t6))) << 0x2)))))));
      t6 = (t6 + 0x1);
      // b30 @0x1142a8
      _cse21 = ((uint32_t)(/*undef*/0x0));
      if (((_cse21 + _cse21) > (_cse21 + t6))) {
        goto L_0x1142b4;
      }
    }
    // b32 @0x115b84
    vm_enter_frame();
    vm_sub_11cbc8();
    goto L_0x11137c;
  }
L_0x11137c:
  // b25 @0x11137c
  t30 = (*(uint32_t*)((__entry_vloc + 0x40)));
  (*(uint32_t*)(((uint64_t)(t1) - 0x8))) = ((t30 / 0x2) + 0x11);
  (*(uint32_t*)(((uint64_t)(t1) - 0xc))) = t30;
  if (((t30 - ((t30 / 0x2) * 0x2)) == 0x0)) {
    // b39 @0x116508
    _cse22 = ((uint64_t)(t1) - 0x10);
    (*(uint32_t*)(_cse22)) = 0x10;
    (*(uint32_t*)(_cse22)) = ((*(uint32_t*)(((uint64_t)(t1) - 0x4))) << ((*(uint32_t*)(_cse22)) & 0x1f));
    t8 = 0xffff;
  } else {
    // b26 @0x11155c
    (*(uint32_t*)(((uint64_t)(t1) - 0x10))) = (*(uint32_t*)(((uint64_t)(t1) - 0x4)));
    t8 = 0xffff0000;
  }
  // b40 @0x116588
  _cse23 = ((uint64_t)(t1) - 0x14);
  (*(uint32_t*)(_cse23)) = t8;
  _cse24 = ((uint64_t)(t1) - 0x18);
  (*(uint32_t*)(_cse24)) = 0x11;
  _cse25 = ((uint64_t)(t1) - 0x1c);
  (*(uint32_t*)(_cse25)) = 0x2;
  _cse27 = ((*(uint32_t*)(((uint64_t)(t1) - 0xc))) / (*(uint32_t*)(_cse25)));
  _cse26 = ((*(uint32_t*)(_cse24)) + _cse27);
  t35 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse26)) << 0x2))));
  (*(uint32_t*)(_cse24)) = _cse26;
  (*(uint32_t*)(_cse25)) = t35;
  (*(uint32_t*)(_cse25)) = ((*(uint32_t*)(_cse25)) & (*(uint32_t*)(_cse23)));
  (*(uint32_t*)(_cse25)) = ((*(uint32_t*)(_cse25)) | (*(uint32_t*)(((uint64_t)(t1) - 0x10))));
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse24)))) << 0x2)))) = (*(uint32_t*)(_cse25));
  _cse28 = ((*(uint32_t*)((__entry_vloc + 0x40))) + 0x1);
  _cse29 = (0x8 - (_cse28 - ((_cse28 / 0x8) * 0x8)));
  (*(uint32_t*)(((uint64_t)(t1) - 0x4))) = ((_cse28 + (_cse29 - ((_cse29 / 0x8) * 0x8))) / 0x2);
  (*(uint32_t*)(((uint64_t)(t1) - 0x8))) = 0x11;
  // b41 @0x116b24
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  // b42 @0x116b8c
  return;
}
