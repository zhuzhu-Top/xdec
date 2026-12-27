// JS-VMP Devirtualization via `xdec.createILBuilder`:
//   Instead of compiling the JS interpreter to QuickJS bytecode, a JS plugin
//   lifts the target VMP's custom bytecode DIRECTLY into xdec IL and hands it
//   to xdec's Specializer + Algebra/MBA solver + Decompiler.
//
// Run: xdec js samples/js/demo_js_vmp.js

// Custom VMP ISA:
//   0x01 reg, argIdx     : LOAD_ARG  reg = args[argIdx]
//   0x02 reg, imm8       : LOAD_IMM  reg = imm8
//   0x03 dst, a, b       : MBA_ADD   dst = (a ^ b) + 2*(a & b)  (obfuscated add)
//   0x04 dst, a, b       : XOR       dst = a ^ b
//   0x05 reg, targetPc   : JZ        if (reg == 0) pc = targetPc
//   0x06 targetPc        : JMP       pc = targetPc
//   0x07 reg             : RET       return reg
const OP = { LOAD_ARG: 1, LOAD_IMM: 2, MBA_ADD: 3, XOR: 4, JZ: 5, JMP: 6, RET: 7 };

// Sample VMP bytecode program:
//   r0 = p0; r1 = p1; r2 = 0x33;
//   r0 = MBA_ADD(r0, r1);
//   if (r1 == 0) goto L_zero;
//   r0 = XOR(r0, r2);
//   return r0;
// L_zero:
//   r0 = MBA_ADD(r0, r2);
//   return r0;
const bytecode = [
  OP.LOAD_ARG, 0, 0,        // pc=0  (len 3)
  OP.LOAD_ARG, 1, 1,        // pc=3  (len 3)
  OP.LOAD_IMM, 2, 0x33,     // pc=6  (len 3)
  OP.MBA_ADD,  0, 0, 1,     // pc=9  (len 4)
  OP.JZ,       1, 21,       // pc=13 (len 3) -> if r1 == 0 goto 21
  OP.XOR,      0, 0, 2,     // pc=16 (len 4)
  OP.RET,      0,           // pc=20 (len 2) -- wait: 16+4=20, len=2 -> next=22!
];
// Fix JZ target to 22:
bytecode[15] = 22;
bytecode.push(
  OP.MBA_ADD,  0, 0, 2,     // pc=22 (len 4)
  OP.RET,      0            // pc=26 (len 2)
);

// Reference JS-VMP interpreter (ground truth)
function runJsVmp(bc, p0, p1) {
  const args = [p0 >>> 0, p1 >>> 0];
  const r = [0, 0, 0, 0];
  let pc = 0;
  while (pc < bc.length) {
    const op = bc[pc++];
    switch (op) {
      case OP.LOAD_ARG: { const d = bc[pc++], a = bc[pc++]; r[d] = args[a]; break; }
      case OP.LOAD_IMM: { const d = bc[pc++], v = bc[pc++]; r[d] = v; break; }
      case OP.MBA_ADD:  { const d = bc[pc++], a = bc[pc++], b = bc[pc++]; r[d] = (((r[a] ^ r[b]) + 2 * (r[a] & r[b])) >>> 0); break; }
      case OP.XOR:      { const d = bc[pc++], a = bc[pc++], b = bc[pc++]; r[d] = (r[a] ^ r[b]) >>> 0; break; }
      case OP.JZ:       { const a = bc[pc++], t = bc[pc++]; if (r[a] === 0) pc = t; break; }
      case OP.JMP:      { pc = bc[pc++]; break; }
      case OP.RET:      { return r[bc[pc++]] >>> 0; }
      default: throw new Error("Unknown opcode " + op);
    }
  }
  return 0;
}

// ============================================================================
// Direct JS Lifter: Custom VMP Bytecode -> xdec IL -> Specialize + Decompile
// ============================================================================

function liftVmpToXdec(bc) {
  const b = xdec.createILBuilder({
    name: "devirt_js_vmp",
    params: ["p0", "p1"],
    ret: "ret0",
    regs: ["r0", "r1", "r2", "r3", "pc"],
    bits: 32,
  });

  // First pass: decode instruction boundaries and allocate one xdec IL block per VMP instruction.
  const insns = [];
  const blkByPc = new Map();
  let pc = 0;
  while (pc < bc.length) {
    const startPc = pc;
    const op = bc[pc++];
    let insn;
    if (op === OP.LOAD_ARG) insn = { pc: startPc, op, d: bc[pc++], a: bc[pc++] };
    else if (op === OP.LOAD_IMM) insn = { pc: startPc, op, d: bc[pc++], v: bc[pc++] };
    else if (op === OP.MBA_ADD || op === OP.XOR) insn = { pc: startPc, op, d: bc[pc++], a: bc[pc++], b: bc[pc++] };
    else if (op === OP.JZ) insn = { pc: startPc, op, a: bc[pc++], t: bc[pc++] };
    else if (op === OP.JMP) insn = { pc: startPc, op, t: bc[pc++] };
    else if (op === OP.RET) insn = { pc: startPc, op, a: bc[pc++] };
    else throw new Error("Bad opcode at pc=" + startPc);
    insn.nextPc = pc;
    insns.push(insn);
    blkByPc.set(startPc, b.block(0x2000 + startPc));
  }

  // Second pass: emit xdec IL for each custom VMP instruction.
  const regName = idx => "r" + idx;
  for (const ins of insns) {
    const blk = blkByPc.get(ins.pc);
    const va = 0x2000 + ins.pc;
    switch (ins.op) {
      case OP.LOAD_ARG:
        b.writeReg(blk, va, regName(ins.d), b.readReg(blk, va, "p" + ins.a));
        b.branch(blk, va + 1, blkByPc.get(ins.nextPc));
        break;
      case OP.LOAD_IMM:
        b.writeReg(blk, va, regName(ins.d), b.const(ins.v, 32));
        b.branch(blk, va + 1, blkByPc.get(ins.nextPc));
        break;
      case OP.MBA_ADD: {
        const va1 = b.readReg(blk, va, regName(ins.a));
        const vb1 = b.readReg(blk, va, regName(ins.b));
        // Emit raw obfuscated MBA; xdec's algebra solver will fold it to `a + b`.
        const mba = b.binary("add",
          b.binary("xor", va1, vb1),
          b.binary("mul", b.const(2, 32), b.binary("and", va1, vb1)));
        b.writeReg(blk, va + 1, regName(ins.d), mba);
        b.branch(blk, va + 2, blkByPc.get(ins.nextPc));
        break;
      }
      case OP.XOR: {
        const va1 = b.readReg(blk, va, regName(ins.a));
        const vb1 = b.readReg(blk, va, regName(ins.b));
        b.writeReg(blk, va + 1, regName(ins.d), b.binary("xor", va1, vb1));
        b.branch(blk, va + 2, blkByPc.get(ins.nextPc));
        break;
      }
      case OP.JZ: {
        const cond = b.binary("eq", b.readReg(blk, va, regName(ins.a)), b.const(0, 32));
        b.condBranch(blk, va + 1, cond, blkByPc.get(ins.t), blkByPc.get(ins.nextPc));
        break;
      }
      case OP.JMP:
        b.branch(blk, va, blkByPc.get(ins.t));
        break;
      case OP.RET:
        b.writeReg(blk, va, "ret0", b.readReg(blk, va, regName(ins.a)));
        b.ret(blk, va + 1);
        break;
    }
  }
  return b;
}

const builder = liftVmpToXdec(bytecode);
const out = builder.decompile();
console.log("=== Devirtualized JS-VMP C Output ===\n" + out.c_text);

// Bit-exact verification: compare xdec IL interpreter against original JS-VMP interpreter!
for (const [p0, p1] of [[10, 0], [10, 5], [100, 23], [0, 0], [0x1234, 0x5678]]) {
  const expected = runJsVmp(bytecode, p0, p1);
  const got = builder.eval([p0, p1]);
  if (got.stop !== "return" || got.return_value !== expected) {
    throw new Error(`VMP mismatch for (${p0},${p1}): expected=${expected}, got=${JSON.stringify(got)}`);
  }
  console.log(`  Verified devirt_js_vmp(${p0}, ${p1}) === ${got.return_value} (EXACT MATCH)`);
}
