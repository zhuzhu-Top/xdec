/* Open-source obfuscation capability corpus for eval/obf_gate.py.
 *
 * Exercises computed-goto control-flow flattening (CFF), nested dispatchers,
 * MBA arithmetic identities, opaque predicates guarding dead blocks, coinciding
 * branch arms, stack spills across flattened states, and indirect function
 * pointer tables. Compiled for AArch64 with NDK clang -O2 and also natively on
 * the host for bit-exact behavioural differential checking.
 */
#include <stdint.h>

#define OBF __attribute__((noinline, visibility("default")))

/* Pure MBA building blocks (never folded trivially when fed through volatile or
 * multi-step expressions). */
static inline uint64_t mba_add64(uint64_t a, uint64_t b) {
  return (a ^ b) + ((a & b) << 1);
}

static inline uint32_t mba_add32(uint32_t a, uint32_t b) {
  return (a | b) + (a & b);
}

static inline uint32_t mba_xor32(uint32_t a, uint32_t b) {
  return (a | b) - (a & b);
}

static inline uint32_t rotl32(uint32_t x, unsigned n) {
  return (x << n) | (x >> (32u - n));
}

/* 1. 8-state computed-goto CFF FNV-1a mixer with MBA arithmetic. */
OBF uint64_t obf_cff_fnv1a(uint64_t seed, uint64_t count) {
  static void* const jt[] = {
      &&s0, &&s1, &&s2, &&s3, &&s4, &&s5, &&s6, &&s7,
  };
  uint64_t h = 0xcbf29ce484222325ULL;
  uint64_t n = count & 0xfULL;
  uint64_t cur = seed;
  uint32_t st = 0;
  goto *jt[st];

s0:
  h = h ^ cur;
  st = (n == 0) ? 7u : 1u;
  goto *jt[st];
s1:
  h = mba_add64(h * 0x100000001b3ULL, cur & 0xffULL);
  st = 2u;
  goto *jt[st];
s2:
  cur = (cur >> 8) | (cur << 56);
  st = ((h & 1u) != 0) ? 3u : 4u;
  goto *jt[st];
s3:
  h ^= (cur * 0x9e3779b97f4a7c15ULL);
  st = 5u;
  goto *jt[st];
s4:
  h = mba_add64(h, cur ^ 0x55aa55aaULL);
  st = 5u;
  goto *jt[st];
s5:
  n -= 1u;
  st = (n != 0) ? 6u : 7u;
  goto *jt[st];
s6:
  h ^= (h >> 17);
  st = 1u;
  goto *jt[st];
s7:
  return h ^ (h >> 33);
}

/* 2. 10-state computed-goto CFF CRC-32 over a 32-bit word with stack state. */
OBF uint32_t obf_cff_crc32(uint32_t init, uint32_t data) {
  static void* const jt[] = {
      &&s0, &&s1, &&s2, &&s3, &&s4, &&s5, &&s6, &&s7, &&s8, &&s9,
  };
  uint32_t crc = init ^ data;
  uint32_t bit = 0;
  uint32_t acc = 0;
  uint32_t st = 0;
  goto *jt[st];

s0:
  crc = mba_xor32(crc, 0xffffffffu);
  st = 1u;
  goto *jt[st];
s1:
  st = (bit < 32u) ? 2u : 9u;
  goto *jt[st];
s2:
  acc = crc & 1u;
  st = (acc != 0) ? 3u : 4u;
  goto *jt[st];
s3:
  crc = (crc >> 1) ^ 0xedb88320u;
  st = 5u;
  goto *jt[st];
s4:
  crc = crc >> 1;
  st = 5u;
  goto *jt[st];
s5:
  bit = mba_add32(bit, 1u);
  st = ((bit & 3u) == 0) ? 6u : 7u;
  goto *jt[st];
s6:
  crc = mba_xor32(crc, bit * 0x11u);
  st = 8u;
  goto *jt[st];
s7:
  crc = mba_add32(crc, 0u);
  st = 8u;
  goto *jt[st];
s8:
  st = 1u;
  goto *jt[st];
s9:
  return crc ^ 0xffffffffu;
}

/* 3. 10-state computed-goto CFF 8-round XTEA block cipher. */
OBF uint64_t obf_cff_xtea(uint32_t v0, uint32_t v1, uint32_t k0, uint32_t k1) {
  static void* const jt[] = {
      &&s0, &&s1, &&s2, &&s3, &&s4, &&s5, &&s6, &&s7, &&s8, &&s9,
  };
  uint32_t keys[4] = {k0, k1, k0 ^ 0x9e3779b9u, k1 + 0x7f4a7c15u};
  uint32_t sum = 0;
  uint32_t round = 0;
  uint32_t tmp = 0;
  uint32_t st = 0;
  goto *jt[st];

s0:
  st = (round < 8u) ? 1u : 9u;
  goto *jt[st];
s1:
  tmp = (((v1 << 4) ^ (v1 >> 5)) + v1) ^ (sum + keys[sum & 3u]);
  st = 2u;
  goto *jt[st];
s2:
  v0 = mba_add32(v0, tmp);
  st = 3u;
  goto *jt[st];
s3:
  sum = mba_add32(sum, 0x9e3779b9u);
  st = 4u;
  goto *jt[st];
s4:
  tmp = (((v0 << 4) ^ (v0 >> 5)) + v0) ^ (sum + keys[(sum >> 11) & 3u]);
  st = 5u;
  goto *jt[st];
s5:
  v1 = mba_add32(v1, tmp);
  st = 6u;
  goto *jt[st];
s6:
  round += 1u;
  st = ((round & 1u) != 0) ? 7u : 8u;
  goto *jt[st];
s7:
  v0 ^= (round << 3);
  st = 0u;
  goto *jt[st];
s8:
  v1 ^= (round << 5);
  st = 0u;
  goto *jt[st];
s9:
  return ((uint64_t)v1 << 32) | (uint64_t)v0;
}

/* 4. 8-state computed-goto CFF SHA-1 compression step. */
OBF uint32_t obf_cff_sha1_step(uint32_t a, uint32_t b, uint32_t c, uint32_t d,
                               uint32_t e, uint32_t w) {
  static void* const jt[] = {
      &&s0, &&s1, &&s2, &&s3, &&s4, &&s5, &&s6, &&s7,
  };
  uint32_t f = 0;
  uint32_t k = 0;
  uint32_t i = 0;
  uint32_t st = 0;
  goto *jt[st];

s0:
  st = (i < 4u) ? 1u : 7u;
  goto *jt[st];
s1:
  if (i == 0u) {
    st = 2u;
  } else if (i == 1u) {
    st = 3u;
  } else if (i == 2u) {
    st = 4u;
  } else {
    st = 5u;
  }
  goto *jt[st];
s2:
  f = (b & c) | ((~b) & d);
  k = 0x5a827999u;
  st = 6u;
  goto *jt[st];
s3:
  f = mba_xor32(b, mba_xor32(c, d));
  k = 0x6ed9eba1u;
  st = 6u;
  goto *jt[st];
s4:
  f = (b & c) | (b & d) | (c & d);
  k = 0x8f1bbcdcu;
  st = 6u;
  goto *jt[st];
s5:
  f = b ^ c ^ d;
  k = 0xca62c1d6u;
  st = 6u;
  goto *jt[st];
s6: {
  uint32_t t = rotl32(a, 5u) + f + e + k + w;
  e = d;
  d = c;
  c = rotl32(b, 30u);
  b = a;
  a = t;
  w = rotl32(w ^ t, 1u);
  i += 1u;
  st = 0u;
  goto *jt[st];
}
s7:
  return a ^ b ^ c ^ d ^ e;
}

/* 5. Large 24-state computed-goto CFF dispatcher with opaque predicates, dead
 *    unreachable arms, diamonds, and stack spills. */
OBF uint32_t obf_cff_large_24(uint32_t x, uint32_t y) {
  static void* const jt[] = {
      &&s0,  &&s1,  &&s2,  &&s3,  &&s4,  &&s5,  &&s6,  &&s7,
      &&s8,  &&s9,  &&s10, &&s11, &&s12, &&s13, &&s14, &&s15,
      &&s16, &&s17, &&s18, &&s19, &&s20, &&s21, &&s22, &&s23,
  };
  uint32_t buf[4] = {x, y, x ^ y, x + y};
  uint32_t acc = 0x13579bdfu;
  uint32_t step = 0;
  uint32_t st = 0;
  goto *jt[st];

s0:
  st = (((x * (x + 1u)) & 1u) == 0u) ? 1u : 22u;
  goto *jt[st];
s1:
  acc = mba_add32(acc, buf[0]);
  st = ((x & 3u) == 0u) ? 2u : ((x & 3u) == 1u) ? 3u : ((x & 3u) == 2u) ? 4u : 5u;
  goto *jt[st];
s2:
  buf[0] ^= rotl32(y, 7u);
  st = 6u;
  goto *jt[st];
s3:
  buf[1] = mba_add32(buf[1], rotl32(x, 11u));
  st = 6u;
  goto *jt[st];
s4:
  buf[2] ^= (x * 0x45d9f3bu);
  st = 7u;
  goto *jt[st];
s5:
  buf[3] = mba_xor32(buf[3], y * 0x27d4eb2du);
  st = 7u;
  goto *jt[st];
s6:
  acc ^= buf[0] + buf[1];
  st = 8u;
  goto *jt[st];
s7:
  acc = mba_add32(acc, buf[2] ^ buf[3]);
  st = 8u;
  goto *jt[st];
s8:
  st = (step < 4u) ? 9u : 20u;
  goto *jt[st];
s9:
  acc = rotl32(acc, 5u) ^ buf[step & 3u];
  st = ((acc & 1u) != 0u) ? 10u : 11u;
  goto *jt[st];
s10:
  buf[step & 3u] = mba_add32(buf[step & 3u], acc);
  st = 12u;
  goto *jt[st];
s11:
  buf[step & 3u] = mba_xor32(buf[step & 3u], acc >> 3);
  st = 12u;
  goto *jt[st];
s12:
  st = ((acc & 2u) != 0u) ? 13u : 14u;
  goto *jt[st];
s13:
  acc += 0x9e3779b9u;
  st = 15u;
  goto *jt[st];
s14:
  acc ^= 0x85ebca6bu;
  st = 15u;
  goto *jt[st];
s15:
  st = ((y | ~y) != 0u) ? 16u : 22u;
  goto *jt[st];
s16:
  acc = mba_add32(acc, buf[(step + 1u) & 3u]);
  st = ((step & 1u) == 0u) ? 17u : 18u;
  goto *jt[st];
s17:
  buf[0] ^= acc;
  st = 19u;
  goto *jt[st];
s18:
  buf[2] += acc;
  st = 19u;
  goto *jt[st];
s19:
  step += 1u;
  st = 8u;
  goto *jt[st];
s20:
  acc ^= buf[0] ^ buf[1] ^ buf[2] ^ buf[3];
  st = 21u;
  goto *jt[st];
s21:
  acc = (acc ^ (acc >> 16)) * 0x45d9f3bu;
  st = 23u;
  goto *jt[st];
s22:
  /* Opaque dead state (never reached). */
  acc = 0xdeadbeefu ^ buf[3];
  st = 23u;
  goto *jt[st];
s23:
  return acc ^ (acc >> 16);
}

/* 6. Two-level nested computed-goto dispatcher (outer + inner CFF). */
OBF uint32_t obf_cff_nested(uint32_t x, uint32_t y) {
  static void* const outer[] = {&&o0, &&o1, &&o2, &&o3};
  static void* const inner[] = {&&i0, &&i1, &&i2, &&i3};
  uint32_t acc = x ^ 0x12345678u;
  uint32_t rem = (y & 7u) + 1u;
  uint32_t ost = 0;
  uint32_t ist = 0;
  goto *outer[ost];

o0:
  ist = acc & 3u;
  goto *inner[ist];
i0:
  acc = mba_add32(acc, y ^ 0x11111111u);
  ost = 1u;
  goto *outer[ost];
i1:
  acc = rotl32(acc, 9u) ^ y;
  ost = 1u;
  goto *outer[ost];
i2:
  acc = mba_xor32(acc, y * 3u);
  ost = 2u;
  goto *outer[ost];
i3:
  acc = (acc * 0x45d9f3bu) + y;
  ost = 2u;
  goto *outer[ost];
o1:
  acc ^= (acc >> 13);
  ost = 2u;
  goto *outer[ost];
o2:
  rem -= 1u;
  ost = (rem != 0u) ? 0u : 3u;
  goto *outer[ost];
o3:
  return acc;
}

/* 7. Coinciding / duplicate-edge branch arms + flattened loop. */
OBF uint32_t obf_cff_dup_arms(uint32_t x, uint32_t y) {
  static void* const jt[] = {&&s0, &&s1, &&s2, &&s3, &&s4, &&s5};
  uint32_t acc = x;
  uint32_t st = 0;
  goto *jt[st];

s0:
  if ((x & 1u) != 0u) {
    st = 1u;
  } else {
    st = 1u;
  }
  goto *jt[st];
s1:
  acc = mba_add32(acc, y);
  st = ((acc & 2u) != 0u) ? 2u : 3u;
  goto *jt[st];
s2:
  acc ^= 0xa5a5a5a5u;
  st = 4u;
  goto *jt[st];
s3:
  acc = rotl32(acc, 13u);
  st = 4u;
  goto *jt[st];
s4:
  acc = mba_xor32(acc, x ^ y);
  st = 5u;
  goto *jt[st];
s5:
  return acc;
}

/* 8. Multi-layer MBA arithmetic & bitwise identities. */
OBF uint64_t obf_mba_identities(uint64_t x, uint64_t y) {
  uint64_t a = (x | y) + (x & y);
  uint64_t b = (a ^ y) + ((a & y) << 1);
  uint64_t c = ~((~b) | (~x));
  uint64_t d = (b | c) - (b & c);
  uint64_t e = ((d + x) ^ (d - y)) + 2ULL * ((d + x) & (d - y));
  return e ^ c;
}

/* 9. Opaque predicates guarding dead blocks around live loops & stack slots. */
OBF uint32_t obf_opaque_dead_traps(uint32_t x, uint32_t y) {
  uint32_t slots[4] = {x, y, x ^ 0x5555u, y + 7u};
  uint32_t acc = 0;
  for (uint32_t i = 0; i < 4u; ++i) {
    if (((x * (x + 1u)) & 1u) != 0u) {
      slots[i] = 0xbaadf00du;
    }
    acc = mba_add32(acc, slots[i] ^ rotl32(y, i * 5u + 1u));
    if ((y | ~y) == 0u) {
      return 0xffffffffu;
    }
  }
  return acc ^ slots[0] ^ slots[3];
}

/* 10. Indirect function-pointer table dispatch + small leaf helpers. */
static __attribute__((noinline)) uint32_t obf_leaf_0(uint32_t a, uint32_t b) {
  return mba_add32(a, b) ^ 0x11u;
}
static __attribute__((noinline)) uint32_t obf_leaf_1(uint32_t a, uint32_t b) {
  return mba_xor32(a, rotl32(b, 7u));
}
static __attribute__((noinline)) uint32_t obf_leaf_2(uint32_t a, uint32_t b) {
  return (a * 0x45d9f3bu) + b;
}
static __attribute__((noinline)) uint32_t obf_leaf_3(uint32_t a, uint32_t b) {
  return rotl32(a ^ b, 11u) + 0x9e3779b9u;
}

OBF uint32_t obf_indirect_dispatch_helper(uint32_t op, uint32_t a, uint32_t b) {
  static void* const jt[] = {&&h0, &&h1, &&h2, &&h3, &&done};
  uint32_t r1 = 0;
  uint32_t r2 = 0;
  uint32_t pass = 0;
  uint32_t st = op & 3u;
  goto *jt[st];

h0:
  r2 = obf_leaf_0(pass == 0 ? a : r1, pass == 0 ? b : (a ^ b));
  goto next;
h1:
  r2 = obf_leaf_1(pass == 0 ? a : r1, pass == 0 ? b : (a ^ b));
  goto next;
h2:
  r2 = obf_leaf_2(pass == 0 ? a : r1, pass == 0 ? b : (a ^ b));
  goto next;
h3:
  r2 = obf_leaf_3(pass == 0 ? a : r1, pass == 0 ? b : (a ^ b));
next:
  if (pass == 0) {
    r1 = r2;
    pass = 1;
    st = (op + 1u) & 3u;
    goto *jt[st];
  }
  st = 4u;
  goto *jt[st];
done:
  return mba_add32(r1, r2);
}
