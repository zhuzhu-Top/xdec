#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
extern const uint64_t __entry_vloc;

uint64_t vm_sub_10d8f8(uint64_t arg1) {
  uint32_t starg_4; // sp+4
  uint32_t var_4; // sp-4
  uint32_t t0, t1, t2, t3, t4, t5, t6, t7;
  uint64_t _cse1, _cse0, _cse3, _cse2, _cse5, _cse4, _cse7, _cse6;

  // b0 @0x10d8f8
  _cse1 = (((uint64_t)((starg_4 + 0x1))) << 0x2);
  _cse0 = (__entry_vloc + _cse1);
  var_4 = (*(uint32_t*)(_cse0));
  t0 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0x5))) << 0x2))));
  (*(uint32_t*)(_cse0)) = t0;
  t1 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0x9))) << 0x2))));
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0x5))) << 0x2)))) = t1;
  t2 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xd))) << 0x2))));
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0x9))) << 0x2)))) = t2;
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xd))) << 0x2)))) = var_4;
  _cse3 = (((uint64_t)((starg_4 + 0x2))) << 0x2);
  _cse2 = (__entry_vloc + _cse3);
  var_4 = (*(uint32_t*)(_cse2));
  t3 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xa))) << 0x2))));
  (*(uint32_t*)(_cse2)) = t3;
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xa))) << 0x2)))) = var_4;
  _cse5 = (((uint64_t)((starg_4 + 0x6))) << 0x2);
  _cse4 = (__entry_vloc + _cse5);
  var_4 = (*(uint32_t*)(_cse4));
  t4 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xe))) << 0x2))));
  (*(uint32_t*)(_cse4)) = t4;
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xe))) << 0x2)))) = var_4;
  _cse7 = (((uint64_t)((starg_4 + 0x3))) << 0x2);
  _cse6 = (__entry_vloc + _cse7);
  var_4 = (*(uint32_t*)(_cse6));
  t5 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xf))) << 0x2))));
  (*(uint32_t*)(_cse6)) = t5;
  t6 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xb))) << 0x2))));
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xf))) << 0x2)))) = t6;
  t7 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0x7))) << 0x2))));
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xb))) << 0x2)))) = t7;
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0x7))) << 0x2)))) = var_4;
  return arg1;
}
