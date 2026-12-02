#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_sub_1228a8(); // 0x1228a8
uint64_t vm_io_load(); // 0x90000010
uint64_t vm_io_store(); // 0x90000020
uint64_t vm_io_len(); // 0x90000030
uint64_t vm_io_enter_frame(); // 0x90000040
uint64_t vm_io_leave_frame(); // 0x90000050
uint64_t vm_enter_frame(); // 0x90000060
uint64_t vm_leave_frame(); // 0x90000070
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

void vm_sub_11dc6c(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint32_t t0, t1, t2, t6, t8, t9, t10, t11, t12, t13, t14, t15;
  uint32_t t19, t20, t21, t25, t26, t27, t29, t30, t31, t36, t41, t42;
  uint32_t t43, t45, t46, t48, _cse5, _cse4, _cse6, _cse3, _cse7, _cse8, _cse9, _cse15;
  uint32_t _cse16, _cse17, _cse18, _cse19;
  uint64_t t3, t4, t7, t16, t18, t22, t23, t24, t28, t32, t33, t34;
  uint64_t t35, t37, t38, t39, t40, t44, t47, _cse0, _cse1, _cse2, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14;
  uint32_t* t5, t17;

  // b0 @0x11dc6c
  t22 = vm_io_len(0x63, arg2, arg3, arg4);
  t10 = 0x0;
  t11 = ((uint32_t)(t22));
  while (true) {
    // b21 @0x11dcdc
    if ((t11 == t10)) {
      // b23 @0x11e370
      t36 = (*(uint32_t*)(__entry_vloc));
      t37 = vm_io_len(0x63);
      var_4 = t36;
      t12 = 0x0;
      t13 = ((uint32_t)(t37));
      // b24 @0x11e430
      if ((t13 != t12)) {
L_0x11e438:
        // b25 @0x11e438
        t38 = vm_io_load(0x63, ((uint64_t)(t12)));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t12))) << 0x2)))) = ((uint32_t)(t38));
        t12 = (t12 + 0x1);
        t13 = 0x0; /* t13: never set up on this edge */
        // b24 @0x11e430
        if ((t13 != t12)) {
          goto L_0x11e438;
        }
      }
      // b26 @0x11ffa0
      t39 = vm_io_len(0x63);
      t14 = 0x0;
      t15 = ((uint32_t)(t39));
      // b27 @0x120014
      if ((t15 != t14)) {
L_0x12001c:
        // b28 @0x12001c
        t40 = vm_io_load(0x63, ((uint64_t)(t14)));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t14))) << 0x2)))) = ((uint32_t)(t40));
        t14 = (t14 + 0x1);
        t15 = 0x0; /* t15: never set up on this edge */
        // b27 @0x120014
        if ((t15 != t14)) {
          goto L_0x12001c;
        }
      }
      // b29 @0x1207bc
      vm_loop_push(0x10);
      var_8 = 0x0;
      t16 = 0x0; /* t16: never set up on this edge */
      t17 = &var_8;
      goto L_0x120820;
    } else {
      // b22 @0x11dce4
      t35 = vm_io_load(0x63, ((uint64_t)(t10)));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t10))) << 0x2)))) = ((uint32_t)(t35));
      t10 = (t10 + 0x1);
      t11 = 0x0; /* t11: never set up on this edge */
      continue;
    }
  }
  do {
L_0x120820:
    // b30 @0x120820
    t41 = (*t17);
    (*t17) = t41;
    _cse0 = ((uint64_t)(t17) - 0x4);
    (*(uint32_t*)(_cse0)) = t41;
    (*(uint32_t*)(_cse0)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse0)))) << 0x2))));
    t42 = (*(uint32_t*)(_cse0));
    (*(uint32_t*)(_cse0)) = (*t17);
    (*t17) = t42;
    t43 = (*(uint32_t*)(_cse0));
    t44 = vm_loop_dec(t16);
    (*(uint32_t*)(_cse0)) = (t43 + 0x1);
    if (((uint32_t)(t44))) {
      t16 = t44;
      t17 = ((uint64_t)(t17) - 0x4);
    }
  } while (((uint32_t)(t44)));
  // b31 @0x1208c0
  vm_loop_push(0x10);
  (*(uint32_t*)(((uint64_t)(t17) - 0x4))) = 0x36363636;
  (*(uint32_t*)(((uint64_t)(t17) - 0x8))) = 0x0;
  t18 = 0x0; /* t18: never set up on this edge */
  do {
    // b32 @0x120950
    _cse1 = ((uint64_t)(t17) - 0x8);
    t45 = (*(uint32_t*)(_cse1));
    (*(uint32_t*)(_cse1)) = t45;
    _cse2 = ((uint64_t)(t17) - 0xc);
    (*(uint32_t*)(_cse2)) = t45;
    (*(uint32_t*)(_cse2)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse2)))) << 0x2))));
    (*(uint32_t*)(_cse2)) = ((*(uint32_t*)(_cse2)) ^ (*(uint32_t*)(((uint64_t)(t17) - 0x4))));
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse1)))) << 0x2)))) = (*(uint32_t*)(_cse2));
    t46 = (*(uint32_t*)(_cse1));
    t47 = vm_loop_dec(t18);
    (*(uint32_t*)(_cse1)) = (t46 + 0x1);
    if (((uint32_t)(t47))) {
      t18 = t47;
    }
  } while (((uint32_t)(t47)));
  // b33 @0x120a94
  t48 = (*(uint32_t*)(((uint64_t)(t17) + 0x40)));
  _cse5 = (t48 + 0x40);
  _cse4 = (_cse5 / 0x4);
  _cse6 = (!(((_cse5 - (_cse4 * 0x4)) <= 0x0)));
  _cse3 = (_cse4 + _cse6);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse3)) << 0x2)))) = _cse5;
  (*(uint32_t*)(((uint64_t)(t17) - 0x8))) = _cse3;
  (*(uint32_t*)(((uint64_t)(t17) - 0xc))) = 0x1;
  (*(uint32_t*)(((uint64_t)(t17) - 0x10))) = _cse3;
  // b34 @0x120d8c
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t19 = 0x0;
  while (true) {
    // b35 @0x120df4
    _cse7 = ((uint32_t)(/*undef*/0x0));
    if (((_cse7 + _cse7) <= (_cse7 + t19))) {
      // b42 @0x124a14
      (*(uint32_t*)(((uint64_t)(t17) - 0xc))) = 0x0;
      // b43 @0x124a64
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      t21 = 0x0;
      // b44 @0x124acc
      _cse8 = ((uint32_t)(/*undef*/0x0));
      if (((_cse8 + _cse8) > (_cse8 + t21))) {
L_0x124ad8:
        // b45 @0x124ad8
        vm_io_store(0x63, ((uint64_t)(t21)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t21))) << 0x2)))))));
        t21 = (t21 + 0x1);
        // b44 @0x124acc
        _cse9 = ((uint32_t)(/*undef*/0x0));
        if (((_cse9 + _cse9) > (_cse9 + t21))) {
          goto L_0x124ad8;
        }
      }
      // b46 @0x125244
      vm_enter_frame();
      vm_sub_1228a8();
      // b2 @0x10c594
      t23 = vm_io_len(0x63);
      t0 = 0x0;
      t1 = ((uint32_t)(t23));
      // b3 @0x10c600
      if ((t1 != t0)) {
L_0x10c608:
        // b4 @0x10c608
        t24 = vm_io_load(0x63, ((uint64_t)(t0)));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t0))) << 0x2)))) = ((uint32_t)(t24));
        t0 = (t0 + 0x1);
        t1 = 0x0; /* t1: never set up on this edge */
        // b3 @0x10c600
        if ((t1 != t0)) {
          goto L_0x10c608;
        }
      }
      // b9 @0x114d38
      vm_loop_push(0x8);
      (*(uint32_t*)(((uint64_t)(t17) - 0x8))) = 0x17;
      (*(uint32_t*)(((uint64_t)(t17) - 0xc))) = 0x7;
      t3 = 0x0; /* t3: never set up on this edge */
      goto L_0x114db4;
    } else {
      // b36 @0x120e00
      vm_io_store(0x63, ((uint64_t)(t19)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t19))) << 0x2)))))));
      t19 = (t19 + 0x1);
      continue;
    }
  }
  do {
L_0x114db4:
    // b10 @0x114db4
    _cse10 = ((uint64_t)(t17) - 0xc);
    t25 = (*(uint32_t*)(_cse10));
    (*(uint32_t*)(_cse10)) = t25;
    _cse11 = ((uint64_t)(t17) - 0x10);
    (*(uint32_t*)(_cse11)) = t25;
    (*(uint32_t*)(_cse11)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse11)))) << 0x2))));
    _cse12 = ((uint64_t)(t17) - 0x8);
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse12)))) << 0x2)))) = (*(uint32_t*)(_cse11));
    (*(uint32_t*)(_cse10)) = ((*(uint32_t*)(_cse10)) - 0x1);
    t26 = (*(uint32_t*)(_cse10));
    (*(uint32_t*)(_cse10)) = (*(uint32_t*)(_cse12));
    (*(uint32_t*)(_cse12)) = t26;
    (*(uint32_t*)(_cse10)) = ((*(uint32_t*)(_cse10)) - 0x1);
    t27 = (*(uint32_t*)(_cse10));
    (*(uint32_t*)(_cse10)) = (*(uint32_t*)(_cse12));
    (*(uint32_t*)(_cse12)) = t27;
    t28 = vm_loop_dec(t3);
    if (((uint32_t)(t28))) {
      t3 = t28;
    }
  } while (((uint32_t)(t28)));
  // b11 @0x114ef8
  vm_loop_push(0x10);
  (*(uint32_t*)(((uint64_t)(t17) - 0x8))) = 0xf;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = ((uint64_t)(t17) - 0x8);
  /* indexed transform loop: dst[i] = src[i] - key; i = ?, step +4, element size 1 */
  do {
    // b12 @0x114f80
    t29 = (*t5);
    _cse13 = ((uint64_t)(t5) + 0x8);
    (*t5) = (*(uint32_t*)(_cse13));
    (*(uint32_t*)(_cse13)) = t29;
    _cse14 = ((uint64_t)(t5) + 0x4);
    (*t5) = ((*t5) ^ ((*(uint32_t*)(_cse14)) ^ 0x6a6a6a6a));
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse13)))) << 0x2)))) = (*t5);
    t30 = (*(uint32_t*)(_cse14));
    (*(uint32_t*)(_cse14)) = (*(uint32_t*)(_cse13));
    (*(uint32_t*)(_cse13)) = t30;
    t31 = (*(uint32_t*)(_cse14));
    t32 = vm_loop_dec(t4);
    (*(uint32_t*)(_cse14)) = (t31 - 0x1);
    if (((uint32_t)(t32))) {
      t4 = t32;
      t5 = ((uint64_t)(t5) + 0x4);
    }
  } while (((uint32_t)(t32)));
  // b13 @0x115108
  (*(uint32_t*)((__entry_vloc + 0x60))) = 0x60;
  (*(uint32_t*)(((uint64_t)(t5) + 0x4))) = 0x18;
  (*t5) = 0x1;
  (*(uint32_t*)(((uint64_t)(t5) - 0x4))) = 0x18;
  // b14 @0x1153a4
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t6 = 0x0;
  while (true) {
    // b15 @0x11540c
    _cse15 = ((uint32_t)(/*undef*/0x0));
    if (((_cse15 + _cse15) <= (_cse15 + t6))) {
      // b37 @0x12268c
      (*t5) = 0x0;
      // b38 @0x1226dc
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      t20 = 0x0;
      // b39 @0x122744
      _cse16 = ((uint32_t)(/*undef*/0x0));
      if (((_cse16 + _cse16) > (_cse16 + t20))) {
L_0x122750:
        // b40 @0x122750
        vm_io_store(0x63, ((uint64_t)(t20)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t20))) << 0x2)))))));
        t20 = (t20 + 0x1);
        // b39 @0x122744
        _cse17 = ((uint32_t)(/*undef*/0x0));
        if (((_cse17 + _cse17) > (_cse17 + t20))) {
          goto L_0x122750;
        }
      }
      // b41 @0x12287c
      vm_enter_frame();
      vm_sub_1228a8();
      // b5 @0x11098c
      (*(uint32_t*)((__entry_vloc + 0x4))) = 0x20;
      (*(uint32_t*)(((uint64_t)(t5) + 0x4))) = 0x1;
      (*t5) = 0x1;
      // b6 @0x110a64
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      t2 = 0x0;
      // b7 @0x110acc
      _cse18 = ((uint32_t)(/*undef*/0x0));
      if (((_cse18 + _cse18) > (_cse18 + t2))) {
L_0x110ad8:
        // b8 @0x110ad8
        vm_io_store(0x63, ((uint64_t)(t2)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t2))) << 0x2)))))));
        t2 = (t2 + 0x1);
        // b7 @0x110acc
        _cse19 = ((uint32_t)(/*undef*/0x0));
        if (((_cse19 + _cse19) > (_cse19 + t2))) {
          goto L_0x110ad8;
        }
      }
      // b17 @0x115918
      t33 = vm_io_len(0x63);
      t7 = t33;
      t8 = 0x0;
      t9 = ((uint32_t)(t33));
      goto L_0x115988;
    } else {
      // b16 @0x115418
      vm_io_store(0x63, ((uint64_t)(t6)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t6))) << 0x2)))))));
      t6 = (t6 + 0x1);
      continue;
    }
  }
  while (true) {
L_0x115988:
    // b18 @0x115988
    if ((t9 == t8)) {
      // b20 @0x117660
      vm_leave_frame(t7);
      return;
    }
    // b19 @0x115990
    t34 = vm_io_load(0x63, ((uint64_t)(t8)));
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t8))) << 0x2)))) = ((uint32_t)(t34));
    t7 = t34;
    t8 = (t8 + 0x1);
    t9 = 0x0; /* t9: never set up on this edge */
    continue;
  }
}
