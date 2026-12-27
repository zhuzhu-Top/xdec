// End-to-End Automated Devirtualizer for `al007ex/jscvm` (Full Obfuscated Bundle)
// powered by xdec (`xdec.sandboxEval` + `xdec.createILBuilder` + xdec Core Decompiler).
//
// Input : 27KB fully obfuscated & encrypted `jscvm_target_src.bytecode.min.js`
//         (random opcode permutation + position-keyed stream cipher + terser property
//          mangling + javascript-obfuscator 75% CFF + 40% dead code + selfDefending).
// Output:
//   1. Automatically extracts & decrypts bytecode without hardcoding any obfuscated name
//   2. Automatically identifies every shuffled opcode via black-box behavioral fingerprinting
//   3. Lifts the decrypted stack-VM bytecode directly into xdec IL
//   4. Decompiles via xdec Core (folding MBA & reconstructing structured loops/ifs)
//   5. Bit-exact verification: Original JS === Obfuscated jscvm === xdec IL eval!
//
// Run: xdec js samples/js/devirt_jscvm.js

const BUNDLE_PATH = "samples/js/jscvm_out/jscvm_target_src.bytecode.min.js";
const ORIG_SRC_PATH = "samples/js/jscvm_target_src.js";

const bundleCode = fs.readText(BUNDLE_PATH);
const origSrc = fs.readText(ORIG_SRC_PATH);

// ============================================================================
// Step 1 & 2: Isolated Sandbox Extraction + Automatic Opcode Fingerprinting
// ============================================================================

const extractScript = `
const __frozen = [];
const __u8s = [];
const __origFreeze = Object.freeze;
Object.freeze = function(o) {
  __frozen.push(o);
  return o;
};
const __OrigU8 = Uint8Array;
globalThis.Uint8Array = function(...args) {
  const arr = new __OrigU8(...args);
  __u8s.push(arr);
  return arr;
};
globalThis.Uint8Array.prototype = __OrigU8.prototype;
globalThis.atob = function(b64) {
  const chars = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/=";
  let out = "", i = 0;
  b64 = b64.replace(/[^A-Za-z0-9+/=]/g, "");
  while (i < b64.length) {
    const e1 = chars.indexOf(b64[i++]), e2 = chars.indexOf(b64[i++]);
    const e3 = chars.indexOf(b64[i++]), e4 = chars.indexOf(b64[i++]);
    out += String.fromCharCode((e1 << 2) | (e2 >> 4));
    if (e3 !== 64) out += String.fromCharCode(((e2 & 15) << 4) | (e3 >> 2));
    if (e4 !== 64) out += String.fromCharCode(((e3 & 3) << 6) | e4);
  }
  return out;
};
globalThis.module = { exports: null };

// Execute the fully obfuscated bundle inside the isolated sandbox
const __bundleRet = (function() { return eval(${JSON.stringify(bundleCode)}); })();

// 1. Capture __funcs (handler table) and Block.prototype from intercepted Object.freeze
const funcs = __frozen.find(x => Array.isArray(x) && x.length > 5 && x.every(f => typeof f === "function"));
const proto = __frozen.find(x => x && !Array.isArray(x) && typeof x === "object" && Object.getOwnPropertyNames(x).length >= 5);
if (!funcs || !proto) throw new Error("Failed to capture VM funcs or Block.prototype");

// 2. Locate encrypted/decrypted Uint8Arrays (3 buffers of identical bytecode length)
const lenCounts = new Map();
for (const u of __u8s) lenCounts.set(u.length, (lenCounts.get(u.length) || 0) + 1);
let bcLen = 0;
for (const [len, cnt] of lenCounts.entries()) {
  if (cnt >= 3 && len > bcLen) bcLen = len;
}
const bcU8s = __u8s.filter(u => u.length === bcLen);
const seenBuf = bcU8s[2];

// 3. Auto-discover the single-byte decrypt method _b(i) on Block.prototype
const BlockCtor = proto.constructor;
const b0 = new BlockCtor(0);
let bMethod = null;
for (const k of Object.getOwnPropertyNames(proto)) {
  if (k === "constructor" || k === "log" || typeof proto[k] !== "function") continue;
  if (proto[k].length !== 1) continue;
  try {
    const v0 = proto[k].call(b0, 0);
    const v1 = proto[k].call(b0, 1);
    const v2 = proto[k].call(b0, 2);
    if (typeof v0 === "number" && v0 >= 0 && v0 <= 255 && Number.isInteger(v0) &&
        typeof v1 === "number" && v1 >= 0 && v1 <= 255 && Number.isInteger(v1) &&
        typeof v2 === "number" && v2 >= 0 && v2 <= 255 && Number.isInteger(v2)) {
      bMethod = k;
      break;
    }
  } catch (_) {}
}
if (!bMethod) throw new Error("Failed to auto-detect _b(i) decryptor method");

// Decrypt the ENTIRE bytecode buffer!
const plainBytes = new Array(bcLen);
for (let i = 0; i < bcLen; i++) plainBytes[i] = proto[bMethod].call(b0, i);

// 4. Discover child scopes (functions) by instantiating Block(1), Block(2), ...
const scopes = [];
for (let sid = 0; sid < 32; sid++) {
  try {
    const blk = sid === 0 ? b0 : new BlockCtor(sid, b0);
    // Find ip/startOffset (integer > 0 or 0 for root) and definitions array
    const numProps = Object.keys(blk).filter(k => typeof blk[k] === "number");
    const arrProps = Object.keys(blk).filter(k => Array.isArray(blk[k]));
    const defKey = arrProps.find(k => blk[k].length > 0 && typeof blk[k][0] === "object" && blk[k][0] !== null);
    scopes.push({
      id: sid,
      numSnapshot: Object.fromEntries(numProps.map(k => [k, blk[k]])),
      numDefs: defKey ? blk[defKey].length : 0,
      defKey,
    });
  } catch (_) {
    break;
  }
}

// 5. Auto-discover Block field & method names via controlled probing on a fresh Block(1)
const b1 = new BlockCtor(1, b0);
const beforeNums = {};
for (const k of Object.keys(b1)) if (typeof b1[k] === "number") beforeNums[k] = b1[k];

// Identify readI8 (advances ip by 1) and readI32 (advances ip by 4)
let readI8Key = null, readI32Key = null, ipKey = null;
for (const k of Object.getOwnPropertyNames(proto)) {
  if (k === "constructor" || k === "log" || k === bMethod || typeof proto[k] !== "function") continue;
  const probeBlk = new BlockCtor(1, b0);
  const snap = {};
  for (const p of Object.keys(probeBlk)) if (typeof probeBlk[p] === "number") snap[p] = probeBlk[p];
  try {
    const res = proto[k].call(probeBlk);
    if (typeof res !== "number") continue;
    const changed = Object.keys(snap).filter(p => probeBlk[p] !== snap[p]);
    if (changed.length === 1) {
      const delta = probeBlk[changed[0]] - snap[changed[0]];
      if (delta === 1) { readI8Key = k; ipKey = changed[0]; }
      else if (delta === 4) { readI32Key = k; ipKey = changed[0]; }
    }
  } catch (_) {}
}
if (!readI8Key || !readI32Key || !ipKey) {
  throw new Error("Failed to discover readI8/readI32/ip: " + JSON.stringify({ readI8Key, readI32Key, ipKey }));
}

// Identify _stack, definitions, args, U, returnRegister, and def value-key via handler probing
const defKey = scopes[1].defKey;
const defValKey = Object.keys(b1[defKey][0])[0];
const emptyArrKeys = Object.keys(b1).filter(k => Array.isArray(b1[k]) && b1[k].length === 0);
const uKey = Object.keys(b1).find(k => typeof b1[k] === "number" && b1[k] === 1 && k !== ipKey && b1[k] !== b1[ipKey]);
const undefKeys = Object.keys(b1).filter(k => b1[k] === undefined);

// Find _stack by running a binary op handler with seeded arrays
let stackKey = null;
for (const arrK of emptyArrKeys) {
  for (let op = 0; op < funcs.length; op++) {
    const mb = Object.create(proto);
    for (const k of Object.keys(b1)) mb[k] = Array.isArray(b1[k]) ? [] : b1[k];
    mb[defKey] = Array.from({ length: 16 }, () => ({ [defValKey]: 0 }));
    mb[arrK] = [13, 5];
    mb[readI8Key] = () => { throw new Error("needs-i8"); };
    mb[readI32Key] = () => { throw new Error("needs-i32"); };
    try {
      funcs[op](mb);
      if (mb[arrK].length === 1 && (mb[arrK][0] === 18 || mb[arrK][0] === 8 || mb[arrK][0] === 5)) {
        stackKey = arrK;
        break;
      }
    } catch (_) {}
  }
  if (stackKey) break;
}
if (!stackKey) throw new Error("Failed to discover _stack property");

// 6. Fingerprint EVERY shuffled opcode in funcs[0..funcs.length-1] by black-box behavior!
function makeMock(stackInit, i8Seq, i32Seq) {
  const mb = Object.create(proto);
  for (const k of Object.keys(b1)) mb[k] = Array.isArray(b1[k]) ? [] : b1[k];
  mb[stackKey] = stackInit.slice();
  mb[defKey] = Array.from({ length: 16 }, (_, idx) => ({ [defValKey]: 1000 + idx }));
  mb[ipKey] = 500;
  mb[uKey] = 0;
  for (const uk of undefKeys) mb[uk] = [777, 888, 999]; // args candidate
  const log = { i8: 0, i32: 0, runChild: null, strLoaded: false };
  mb[readI8Key] = () => { log.i8++; return i8Seq[log.i8 - 1] ?? 0; };
  mb[readI32Key] = () => { log.i32++; return i32Seq[log.i32 - 1] ?? 0; };
  // Wrap any other proto methods to detect runChild / _loadString
  for (const k of Object.getOwnPropertyNames(proto)) {
    if (k === "constructor" || k === "log" || k === bMethod || k === readI8Key || k === readI32Key) continue;
    mb[k] = (...a) => {
      if (a.length === 1 && typeof a[0] === "number") {
        log.runChild = a[0];
        return new Proxy({}, { get: () => () => "MOCK_FN" });
      }
      log.strLoaded = true;
      return "MOCK_STR";
    };
  }
  return { mb, log };
}

function classifyOp(fn) {
  // Test A: no immediate, pure stack ops on (13, 5) and (6, 2)
  {
    const t1 = makeMock([13, 5], [1], [2]);
    let ok1 = true;
    try { fn(t1.mb); } catch (_) { ok1 = false; }
    if (ok1 && t1.log.i8 === 0 && t1.log.i32 === 0) {
      if (t1.mb[uKey] > 0 && t1.mb[stackKey].length === 1) return "ReturnValue";
      if (t1.mb[uKey] > 0 && t1.mb[stackKey].length === 2) return "END";
      if (t1.mb[stackKey].length === 1) {
        const v1 = t1.mb[stackKey][0];
        const t2 = makeMock([6, 2], [], []);
        fn(t2.mb);
        const v2 = t2.mb[stackKey][0];
        const t3 = makeMock([5, 5], [], []);
        fn(t3.mb);
        const v3 = t3.mb[stackKey][0];
        if (v1 === 18 && v2 === 8) return "Add";
        if (v1 === 8 && v2 === 4 && v3 === 0) {
          // Sub vs BitXOR: test (7, 3) -> Sub=4, BitXOR=4; test (7, 5) -> Sub=2, BitXOR=2; test (5, 3) -> Sub=2, BitXOR=6!
          const t4 = makeMock([5, 3], [], []);
          fn(t4.mb);
          return t4.mb[stackKey][0] === 6 ? "BitXOR" : "Sub";
        }
        if (v1 === 65 && v2 === 12) return "Multiply";
        if (v1 === 5 && v2 === 2 && v3 === 5) return "BitAnd";
        if (v1 === 13 && v2 === 6 && v3 === 5) {
          const tOr = makeMock([9, 6], [], []);
          fn(tOr.mb);
          if (tOr.mb[stackKey][0] === 15) return "BitOr";
          if (tOr.mb[stackKey][0] === 9) return "Pop";
        }
        if (v1 === (13 << 5) && v2 === (6 << 2)) return "BitLeftShift";
        if (v1 === (13 >> 5) && v2 === (6 >> 2)) {
          const tNeg = makeMock([-8, 1], [], []);
          fn(tNeg.mb);
          return tNeg.mb[stackKey][0] < 0 ? "BitRightShift" : "BitZeroFillRightShift";
        }
        if (v1 === false && v2 === false && v3 === false) {
          const tLt = makeMock([2, 6], [], []);
          fn(tLt.mb);
          if (tLt.mb[stackKey][0] === true) return "LessThan";
        }
        if (v1 === true && v2 === true && v3 === false) return "GreaterThan";
        if (v1 === false && v2 === false && v3 === true) {
          const tEq = makeMock([5, "5"], [], []);
          fn(tEq.mb);
          return tEq.mb[stackKey][0] === true ? "EqualTo" : "EqualToStrict";
        }
        if (v1 === 13 && v2 === 6) return "Pop";
      }
      if (t1.mb[stackKey].length === 3 && t1.mb[stackKey][2] === 5) return "Duplicate";
      if (t1.mb[stackKey].length === 3 && t1.mb[stackKey][2] === undefined) return "GetArgs";
    }
    if (!ok1 && t1.log.i8 === 1 && t1.log.i32 === 0) {
      return "GetArguments";
    }
    if (ok1 && t1.log.i8 === 1 && t1.log.i32 === 0) {
      const top = t1.mb[stackKey][t1.mb[stackKey].length - 1];
      if (t1.mb[stackKey].length === 3 && top === 1) return "I8";
      if (t1.mb[stackKey].length === 3) return "GetArguments";
    }
    if (ok1 && t1.log.i8 === 0 && t1.log.i32 === 1) {
      if (t1.log.runChild !== null) return "CreateFunction";
      const top = t1.mb[stackKey][t1.mb[stackKey].length - 1];
      if (t1.mb[ipKey] === 2) return "Jump";
      if (t1.mb[stackKey].length === 3 && top === 2) return "I32";
      if (t1.mb[stackKey].length === 3 && top === 1002) return "GetVariableValue";
      if (t1.mb[stackKey].length === 2 && t1.mb[defKey][2][defValKey] === 5) return "AssignValue";
      // Check JumpIfFalse: stack top false -> ip becomes 2; stack top true -> ip stays 500
      const tf = makeMock([false], [], [2]);
      fn(tf.mb);
      const tt = makeMock([true], [], [2]);
      fn(tt.mb);
      if (tf.mb[ipKey] === 2 && tt.mb[ipKey] === 500) return "JumpIfFalse";
    }
  }
  return "Unknown";
}

const opTable = {};
for (let op = 0; op < funcs.length; op++) {
  opTable[op] = classifyOp(funcs[op]);
}

// Compute reference outputs from the ACTUAL obfuscated VM bundle for verification!
const testInputs = [[0x1234, 5], [0x0, 0], [0x42, 10], [0xffff, 7], [0xabcd, 3]];
const makeFnKey = Object.getOwnPropertyNames(proto).find(k => {
  if (k === "constructor" || k === "log" || k === bMethod || k === readI8Key || k === readI32Key) return false;
  try {
    const f = proto[k].call(new BlockCtor(2, new BlockCtor(1, b0)));
    return typeof f === "function" && typeof f(0x1234, 5) === "number";
  } catch (_) { return false; }
});
const vmFn = makeFnKey ? proto[makeFnKey].call(new BlockCtor(2, new BlockCtor(1, b0))) : null;
const vmOutputs = testInputs.map(([k, r]) => (typeof vmFn === "function" ? vmFn(k, r) : null));

JSON.stringify({
  bcLen,
  plainBytes,
  scopes: scopes.map(s => ({ id: s.id, startOffset: s.numSnapshot[ipKey], numDefs: s.numDefs })),
  opTable,
  testInputs,
  vmOutputs,
});
`;

const ext = xdec.sandboxEval(extractScript, { timeout_ms: 8000 });
if (!ext.ok) {
  throw new Error("Sandbox extraction failed: " + ext.error);
}
const info = JSON.parse(ext.value);
console.log("=== Step 1: Decrypted Bytecode & Auto-Fingerprinted Opcode Table ===");
console.log(`  Bytecode size : ${info.bcLen} bytes`);
console.log(`  Scopes found  : ${JSON.stringify(info.scopes)}`);
console.log(`  Recovered OpRemap (${Object.keys(info.opTable).length} opcodes):`);
for (const [k, v] of Object.entries(info.opTable)) {
  console.log(`    op[${k.padStart(2)}] -> ${v}`);
}

// ============================================================================
// Step 3: Decode Target Function (Scope 1 = hashMix) & Lift Directly to xdec IL
// ============================================================================

const bytes = info.plainBytes;
const opName = info.opTable;
const fnScope = info.scopes[info.scopes.length - 1]; // innermost user function scope (hashMix)

function readI8(pc) { return bytes[pc] & 0xff; }
function readI32(pc) {
  return (bytes[pc] | (bytes[pc + 1] << 8) | (bytes[pc + 2] << 16) | (bytes[pc + 3] << 24)) | 0;
}

// Disassemble scope 1 via worklist from startOffset
const insnMap = new Map();
const worklist = [fnScope.startOffset];
const blockStarts = new Set([fnScope.startOffset]);

while (worklist.length > 0) {
  let pc = worklist.pop();
  while (pc < bytes.length && !insnMap.has(pc)) {
    const startPc = pc;
    const op = opName[bytes[pc++]];
    let insn = { pc: startPc, op };
    if (op === "I8" || op === "GetArguments") {
      insn.imm = readI8(pc); pc += 1;
    } else if (op === "I32" || op === "AssignValue" || op === "GetVariableValue" ||
               op === "Jump" || op === "JumpIfFalse" || op === "CreateFunction") {
      insn.imm = readI32(pc); pc += 4;
    }
    insn.nextPc = pc;
    insnMap.set(startPc, insn);

    if (op === "Jump") {
      blockStarts.add(insn.imm);
      worklist.push(insn.imm);
      break;
    } else if (op === "JumpIfFalse") {
      blockStarts.add(insn.imm);
      blockStarts.add(insn.nextPc);
      worklist.push(insn.imm);
      worklist.push(insn.nextPc);
      break;
    } else if (op === "ReturnValue" || op === "END") {
      break;
    }
  }
}

const sortedPcs = Array.from(insnMap.keys()).sort((a, b) => a - b);
console.log(`\n=== Step 2: Disassembled Scope 1 (${sortedPcs.length} VM instructions, ${blockStarts.size} basic blocks) ===`);
for (const pc of sortedPcs) {
  const ins = insnMap.get(pc);
  const tag = blockStarts.has(pc) ? ">> " : "   ";
  const immStr = ins.imm !== undefined ? ` ${ins.imm}` : "";
  console.log(`${tag}[${String(pc).padStart(3)}] ${ins.op}${immStr}`);
}

// Compute deterministic stack depth at each basic block entry via BFS
const entryDepth = new Map([[fnScope.startOffset, 0]]);
const depthQueue = [fnScope.startOffset];
function stackEffect(op) {
  switch (op) {
    case "I8": case "I32": case "GetArguments": case "GetArgs": case "GetVariableValue": return 1;
    case "Add": case "Sub": case "Multiply": case "BitAnd": case "BitOr": case "BitXOR":
    case "BitLeftShift": case "BitRightShift": case "BitZeroFillRightShift":
    case "LessThan": case "GreaterThan": case "EqualTo": case "EqualToStrict":
    case "JumpIfFalse": case "ReturnValue": case "Pop": return -1;
    case "AssignValue": return 0; // pops value, pushes assigned value back!
    case "Duplicate": return 1;
    case "Jump": case "END": return 0;
    default: throw new Error("Unhandled stackEffect for op: " + op);
  }
}

while (depthQueue.length > 0) {
  let pc = depthQueue.shift();
  let sp = entryDepth.get(pc);
  while (insnMap.has(pc)) {
    const ins = insnMap.get(pc);
    sp += stackEffect(ins.op);
    if (ins.op === "Jump") {
      if (!entryDepth.has(ins.imm)) { entryDepth.set(ins.imm, sp); depthQueue.push(ins.imm); }
      break;
    } else if (ins.op === "JumpIfFalse") {
      if (!entryDepth.has(ins.imm)) { entryDepth.set(ins.imm, sp); depthQueue.push(ins.imm); }
      if (!entryDepth.has(ins.nextPc)) { entryDepth.set(ins.nextPc, sp); depthQueue.push(ins.nextPc); }
      break;
    } else if (ins.op === "ReturnValue" || ins.op === "END") {
      break;
    }
    pc = ins.nextPc;
    if (blockStarts.has(pc)) {
      if (!entryDepth.has(pc)) { entryDepth.set(pc, sp); depthQueue.push(pc); }
      break;
    }
  }
}

// Lift every basic block directly into xdec IL using `xdec.createILBuilder`!
const regs = [];
for (let i = 0; i < fnScope.numDefs; i++) regs.push("v" + i);
for (let i = 0; i < 16; i++) regs.push("s" + i);

const builder = xdec.createILBuilder({
  name: "devirt_jscvm_hashMix",
  params: ["p0", "p1"],
  ret: "ret0",
  regs,
  bits: 32,
});

const blkHandle = new Map();
const sortedBlockStarts = Array.from(blockStarts).sort((a, b) => a - b);
for (const bpc of sortedBlockStarts) {
  blkHandle.set(bpc, builder.block(0x4000 + bpc));
}
builder.setEntry(blkHandle.get(fnScope.startOffset));

for (const bpc of sortedBlockStarts) {
  const blk = blkHandle.get(bpc);
  let sp = entryDepth.get(bpc) ?? 0;
  let pc = bpc;
  const push = (va, expr) => { builder.writeReg(blk, va, "s" + sp, expr); sp++; };
  const pop = (va) => { sp--; return builder.readReg(blk, va, "s" + sp); };

  while (insnMap.has(pc)) {
    const ins = insnMap.get(pc);
    const va = 0x4000 + pc;
    const op = ins.op;

    if (op === "I8" || op === "I32") {
      push(va, builder.const(ins.imm >>> 0, 32));
    } else if (op === "GetArguments") {
      push(va, builder.readReg(blk, va, "p" + ins.imm));
    } else if (op === "GetArgs") {
      push(va, builder.const(0, 32));
    } else if (op === "GetVariableValue") {
      push(va, builder.readReg(blk, va, "v" + ins.imm));
    } else if (op === "AssignValue") {
      const val = pop(va);
      builder.writeReg(blk, va, "v" + ins.imm, val);
      push(va, val);
    } else if (op === "Pop") {
      sp--;
    } else if (op === "Duplicate") {
      const v = builder.readReg(blk, va, "s" + (sp - 1));
      push(va, v);
    } else if (op === "Add" || op === "Sub" || op === "Multiply" ||
               op === "BitAnd" || op === "BitOr" || op === "BitXOR" ||
               op === "BitLeftShift" || op === "BitRightShift" || op === "BitZeroFillRightShift" ||
               op === "LessThan" || op === "GreaterThan" || op === "EqualTo" || op === "EqualToStrict") {
      const rhs = pop(va);
      const lhs = pop(va);
      const binMap = {
        Add: "add", Sub: "sub", Multiply: "mul",
        BitAnd: "and", BitOr: "or", BitXOR: "xor",
        BitLeftShift: "shl", BitRightShift: "ashr", BitZeroFillRightShift: "lshr",
        LessThan: "slt", GreaterThan: "sgt", EqualTo: "eq", EqualToStrict: "eq",
      };
      let res = builder.binary(binMap[op], lhs, rhs);
      if (op === "LessThan" || op === "GreaterThan" || op === "EqualTo" || op === "EqualToStrict") {
        res = builder.cast("zext", 32, res);
      }
      push(va, res);
    } else if (op === "Jump") {
      builder.branch(blk, va, blkHandle.get(ins.imm));
      break;
    } else if (op === "JumpIfFalse") {
      const cond = pop(va);
      const isFalse = builder.binary("eq", cond, builder.const(0, 32));
      builder.condBranch(blk, va, isFalse, blkHandle.get(ins.imm), blkHandle.get(ins.nextPc));
      break;
    } else if (op === "ReturnValue") {
      const rv = pop(va);
      builder.writeReg(blk, va, "ret0", rv);
      builder.ret(blk, va + 1);
      break;
    } else if (op === "END") {
      builder.writeReg(blk, va, "ret0", builder.const(0, 32));
      builder.ret(blk, va + 1);
      break;
    } else {
      throw new Error(`Unsupported op during lifting: ${op} at pc=${pc}`);
    }

    pc = ins.nextPc;
    if (blockStarts.has(pc)) {
      builder.branch(blk, va + 1, blkHandle.get(pc));
      break;
    }
  }
}

// ============================================================================
// Step 4: Decompile via xdec Core & Verify 3-Way Bit-Exact Equivalence!
// ============================================================================

const decomp = builder.decompile();
console.log("\n=== Step 3: xdec Decompiled Output (from 27KB Encrypted Obfuscated jscvm) ===");
console.log(decomp.c_text);

console.log("=== Step 4: 3-Way Equivalence Verification (Orig JS === Obfuscated jscvm === xdec IL) ===");
for (let i = 0; i < info.testInputs.length; i++) {
  const [k, r] = info.testInputs[i];
  const origRes = xdec.sandboxEval(origSrc + `\nhashMix(${k}, ${r})`);
  const vmRes = info.vmOutputs[i];
  const xdecRes = builder.eval([k, r]);
  if (!origRes.ok || origRes.value !== vmRes || xdecRes.stop !== "return" || xdecRes.return_value !== origRes.value) {
    throw new Error(`Mismatch for (${k}, ${r}): orig=${origRes.value}, obf_vm=${vmRes}, xdec=${JSON.stringify(xdecRes)}`);
  }
  console.log(`  hashMix(0x${k.toString(16)}, ${r}) => orig=${origRes.value}, obf_jscvm=${vmRes}, xdec_IL=${xdecRes.return_value} [EXACT MATCH]`);
}
