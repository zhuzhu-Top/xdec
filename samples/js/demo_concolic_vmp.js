// End-to-End Verification Demo for `xdec.js` 1.2.0 Generic Concolic VMP Devirtualizer
// Demonstrates Gear 1 (`xdec.js.concolic` + `passes.instrumentConcolic` + C++ `createSandbox`)
// + Unified Backend (`xdec.js.ir` + C++ `xdec.structureCFG` + `passes.recoverHighLevelIdioms`).
//
// Proves architecture-agnostic generality on TWO distinct VM architectures with ZERO
// hand-written opcode decoders:
//   1. Rolling-key Register VM with condition-encrypted branch target (`v == 7` path concretization)
//   2. Stack VM (`push`/`pop` + conditional `while` loop)
//
// Run: xdec js samples/js/demo_concolic_vmp.js

const { version, concolic, ir } = xdec.js;
console.log(`=== xdec.js Concolic VMP Devirtualizer Demo (${JSON.stringify(version)}) ===`);

// ============================================================================
// Demo A: Rolling-Key Register VM with Condition-Encrypted Branch Target
// ============================================================================
const regVmCode = `
// Pure concrete crypto/mix helper — excluded from instrumentation (runs at 100% native speed)
function mixTarget(val, salt) {
  return ((val * 73) ^ salt) & 255;
}

const RAW_BC = [];
(function encode() {
  const plain = [
    1, 1, 0,                             // pc=0 : LOAD_IMM r1 = 0
    2, 0, 7, 13 ^ mixTarget(7, 0x5A),    // pc=3 : if (r0 == 7) goto 13 ^ mixTarget(r0, 0x5A)
    3, 1, 0, 1,                          // pc=7 : r1 = r0 + r1
    4, 1,                                // pc=11: return r1
    1, 1, 99,                            // pc=13: LOAD_IMM r1 = 99
    4, 1,                                // pc=16: return r1
  ];
  let k = 0x33;
  for (let i = 0; i < plain.length; i++) {
    RAW_BC.push(plain[i] ^ k);
    k = (k * 17 + 5) & 255;
  }
})();

function vmStep(vm) {
  const readB = () => {
    const b = RAW_BC[vm.pc++] ^ vm.key;
    vm.key = (vm.key * 17 + 5) & 255;
    return b;
  };
  const op = readB();
  if (op === 1) {
    const dst = readB(), imm = readB();
    vm.setReg(dst, imm);
  } else if (op === 2) {
    const reg = readB(), imm = readB(), encTgt = readB();
    const v = vm.getReg(reg);
    if (v == imm) {
      vm.pc = encTgt ^ mixTarget(v, 0x5A);
      let k = 0x33;
      for (let i = 0; i < vm.pc; i++) k = (k * 17 + 5) & 255;
      vm.key = k;
    }
  } else if (op === 3) {
    const dst = readB(), a = readB(), b = readB();
    vm.setReg(dst, vm.getReg(a) + vm.getReg(b));
  } else if (op === 4) {
    const src = readB();
    vm.retVal = vm.getReg(src);
    vm.halted = true;
  }
}
`;

const resA = concolic.devirtualize({
  code: regVmCode,
  instrument: ["vmStep"],
  exclude: ["mixTarget"],
  entries: [{ state: { pc: 0, key: 0x33 }, name: "reg_vm_fn", params: [{ reg: 0, name: "arg0" }] }],
  stateKey: (st) => `${st.pc}:${st.key}`,
  step(rt, env, st) {
    const vm = {
      pc: st.pc,
      key: st.key,
      halted: false,
      retVal: undefined,
      getReg: (r) => env.readReg(r),
      setReg: (r, v) => env.writeReg(r, v),
    };
    vmStep(vm);
    if (vm.halted) {
      env.emitReturn(vm.retVal);
      return { terminated: true };
    }
    return { nextState: { pc: vm.pc, key: vm.key } };
  },
});

const decA = ir.decompileFunction(resA.functions[0]);
console.log("\n--- Demo A: Rolling-Key Register VM + Encrypted Branch ---");
console.log("Stats:", JSON.stringify(resA.stats));
console.log(decA.code);

// ============================================================================
// Demo B: Stack VM (`push`/`pop` + loop)
// ============================================================================
const stackVmCode = `
const S_BC = [
  1, 0,      // 0: LOAD 0
  2, 1,      // 2: STORE 1
  1, 0,      // 4: LOAD 0 (loop header)
  3, 0,      // 6: PUSH 0
  4,         // 8: GT
  5, 27,     // 9: JZ 27
  1, 1,      // 11: LOAD 1
  1, 0,      // 13: LOAD 0
  6,         // 15: ADD
  2, 1,      // 16: STORE 1
  1, 0,      // 18: LOAD 0
  3, 1,      // 20: PUSH 1
  7,         // 22: SUB
  2, 0,      // 23: STORE 0
  8, 4,      // 25: JMP 4
  1, 1,      // 27: LOAD 1
  9,         // 29: RET
];

function stackStep(vm) {
  const op = S_BC[vm.pc++];
  if (op === 1) vm.push(vm.load(S_BC[vm.pc++]));
  else if (op === 2) vm.store(S_BC[vm.pc++], vm.pop());
  else if (op === 3) vm.push(S_BC[vm.pc++]);
  else if (op === 4) { const b = vm.pop(), a = vm.pop(); vm.push(a > b); }
  else if (op === 5) { const tgt = S_BC[vm.pc++]; if (!vm.pop()) vm.pc = tgt; }
  else if (op === 6) { const b = vm.pop(), a = vm.pop(); vm.push(a + b); }
  else if (op === 7) { const b = vm.pop(), a = vm.pop(); vm.push(a - b); }
  else if (op === 8) { vm.pc = S_BC[vm.pc++]; vm.isJump = true; }
  else if (op === 9) { vm.retVal = vm.pop(); vm.halted = true; }
}
`;

const resB = concolic.devirtualize({
  code: stackVmCode,
  instrument: ["stackStep"],
  entries: [{ state: { pc: 0 }, name: "stack_sum", params: [{ reg: 0, name: "n" }] }],
  stateKey: (st) => String(st.pc),
  step(rt, env, st) {
    const vm = {
      pc: st.pc,
      halted: false,
      isJump: false,
      retVal: undefined,
      push: (v) => env.push(v),
      pop: () => env.pop(),
      load: (i) => env.readReg(i),
      store: (i, v) => env.writeReg(i, v),
    };
    stackStep(vm);
    if (vm.halted) {
      env.emitReturn(vm.retVal);
      return { terminated: true };
    }
    return { nextState: { pc: vm.pc }, isJump: vm.isJump };
  },
});

const decB = ir.decompileFunction(resB.functions[0]);
console.log("\n--- Demo B: Stack VM Loop ---");
console.log("Stats:", JSON.stringify(resB.stats));
console.log(decB.code);
if (decA.usedFallback || decB.usedFallback || !decA.code.includes("99") || decB.loopCount !== 1) {
  throw new Error("Concolic VMP demo verification failed");
}
console.log("\nALL CONCOLIC DUAL-VM CHECKS PASSED!");
