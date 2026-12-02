#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_leave_frame(); // 0x90000070

void vm_sub_103430(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_0; // sp+0
  uint32_t _cse0, _cse1;

  // b0 @0x103430
  _cse0 = (0x18 & 0x1f);
  _cse1 = (0x8 & 0x1f);
  var_0 = ((((var_0 >> _cse0) | ((var_0 & 0xff0000) >> _cse1)) | ((var_0 & 0xff00) << _cse1)) | ((var_0 & 0xff) << _cse0));
  vm_leave_frame(arg1, arg2, arg3, arg4);
  return;
}
