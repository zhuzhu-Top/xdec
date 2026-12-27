// Target algorithm to be protected by al007ex/jscvm (full obfuscation + encrypted bytecode).
// Contains: loops, conditionals, bitwise shifts/xor/mul, MBA-like mixing, and return value.
function hashMix(key, rounds) {
  var acc = (key ^ 0x5a5a) + 0x1337;
  var i = 0;
  while (i < rounds) {
    if ((acc & 1) === 0) {
      acc = ((acc ^ i) + 2 * (acc & i)) ^ 0x9e37;
    } else {
      acc = ((acc << 3) | (acc >>> 2)) ^ (key + i);
    }
    acc = acc & 0xffff;
    i = i + 1;
  }
  if (acc > 0x8000) {
    return (acc ^ 0xbeef) & 0xffff;
  }
  return (acc + 0x42) & 0xffff;
}

hashMix;
