// High-level JS-IR FunctionBuilder, constant formatting & CFG edge helpers.
function fmtIrConst(v) {
  if (v === undefined) return "undefined";
  if (v === null) return "null";
  if (typeof v === "string") return JSON.stringify(v);
  if (typeof v === "number") {
    if (Number.isNaN(v)) return "NaN";
    if (!Number.isFinite(v)) return v > 0 ? "Infinity" : "-Infinity";
    return Object.is(v, -0) ? "-0" : String(v);
  }
  if (typeof v === "boolean") return String(v);
  if (v && typeof v === "object") {
    if (v.__ident) return String(v.__ident);
    if (v.__special) return String(v.__special);
    if (v.__closure) return String(v.__closure);
    if (v.__regex) return String(v.__regex);
    if (v.__bigint !== undefined) return `0n /* ${v.__bigint}B */`;
    if (v.__bytes !== undefined) return `new Uint8Array(${v.__bytes})`;
  }
  return "undefined";
}

function fmtProp(objExpr, propStr) {
  return isValidIdentifierName(propStr)
    ? `${objExpr}.${propStr}`
    : `${objExpr}[${JSON.stringify(propStr)}]`;
}

function negateExprStr(cond) {
  const c = String(cond).trim();
  if (c.startsWith("(!") && c.endsWith(")")) return c.slice(2, -1);
  if (c.startsWith("!(") && c.endsWith(")")) return c.slice(2, -1);
  const m = c.match(/^\(([^()]+)\s+(===|!==|==|!=|<=|>=|<|>)\s+([^()]+)\)$/);
  if (m) {
    const flip = { "===": "!==", "!==": "===", "==": "!=", "!=": "==", "<": ">=", ">=": "<", "<=": ">", ">": "<=" };
    return `(${m[1]} ${flip[m[2]]} ${m[3]})`;
  }
  return `!(${c})`;
}

class FunctionBuilder {
  constructor(name, opts = {}) {
    this.name = name;
    this.entry = opts.entry !== undefined ? opts.entry : 0;
    this.params = opts.params ? [...opts.params] : []; // [{ reg, name }]
    this.readOnlyRegs = new Map(opts.readOnlyRegs || []); // reg -> { expr, strVal? }
    this.upvalBindings = new Map(opts.upvalBindings || []); // key -> expr
    this.tryReg = opts.tryReg !== undefined ? opts.tryReg : null;
    this.errReg = opts.errReg !== undefined ? opts.errReg : null;
    this.blocks = new Map(); // id -> { id, ops: [], tryCatch: null }
  }

  block(id) {
    if (!this.blocks.has(id)) {
      this.blocks.set(id, { id, ops: [], tryCatch: null });
    }
    return this.blocks.get(id);
  }

  setEntry(id) { this.entry = id; return this; }
  setParams(params) { this.params = [...params]; return this; }
  setReadOnlyReg(reg, expr, strVal = null) {
    this.readOnlyRegs.set(reg, { expr, strVal });
    return this;
  }
  setUpvalBinding(key, expr) { this.upvalBindings.set(key, expr); return this; }
  setTryCatch(blockId, catchBlockId) { this.block(blockId).tryCatch = catchBlockId; return this; }

  emit(blockId, op) {
    this.block(blockId).ops.push(op);
    return this;
  }

  // Convenience emitters
  constVal(b, dst, val) { return this.emit(b, { op: "CONST", dst, val }); }
  mov(b, dst, src) { return this.emit(b, { op: "MOV", dst, src }); }
  newObj(b, dst) { return this.emit(b, { op: "NEW_OBJ", dst }); }
  newArr(b, dst) { return this.emit(b, { op: "NEW_ARR", dst }); }
  bin(b, dst, operator, left, right) { return this.emit(b, { op: "BIN", dst, operator, a: left, b: right }); }
  unary(b, dst, operator, src) { return this.emit(b, { op: "UNARY", dst, operator, src }); }
  getProp(b, dst, obj, propReg) { return this.emit(b, { op: "GET_PROP", dst, obj, propReg }); }
  getPropStr(b, dst, obj, prop) { return this.emit(b, { op: "GET_PROP_STR", dst, obj, prop }); }
  getProp2(b, dst, obj, k1, k2) { return this.emit(b, { op: "GET_PROP_2", dst, obj, k1, k2 }); }
  setProp(b, obj, keyReg, val) { return this.emit(b, { op: "SET_PROP", obj, keyReg, val }); }
  setPropStr(b, obj, prop, val) { return this.emit(b, { op: "SET_PROP_STR", obj, prop, val }); }
  call(b, dst, thisReg, fnReg, args) { return this.emit(b, { op: "CALL", dst, thisReg, fnReg, args }); }
  callMethod(b, dst, thisReg, method, args) { return this.emit(b, { op: "CALL_METHOD", dst, thisReg, method, args }); }
  callUpval(b, dst, key, args) { return this.emit(b, { op: "CALL_UPVAL", dst, key, args }); }
  callUpvalMethod(b, dst, key, method, args) { return this.emit(b, { op: "CALL_UPVAL_METHOD", dst, key, method, args }); }
  newCall(b, dst, ctor, args) { return this.emit(b, { op: "NEW", dst, ctor, args }); }
  loadUpval(b, dst, key) { return this.emit(b, { op: "LOAD_UPVAL", dst, key }); }
  storeUpval(b, key, src) { return this.emit(b, { op: "STORE_UPVAL", key, src }); }
  upvalAddImm(b, dst, key, imm) { return this.emit(b, { op: "UPVAL_ADD_IMM", dst, key, imm }); }
  pop(b, dst, src) { return this.emit(b, { op: "POP", dst, src }); }
  pushTry(b, catchBlock) {
    this.block(b).tryCatch = catchBlock;
    return this.emit(b, { op: "PUSH_TRY", catchBlock });
  }
  popTry(b) { return this.emit(b, { op: "POP_TRY" }); }
  intrinsic(b, dst, name, args) { return this.emit(b, { op: "INTRINSIC", dst, name, args }); }
  raw(b, code) { return this.emit(b, { op: "RAW", code }); }
  jmp(b, target) { return this.emit(b, { op: "JMP", target }); }
  branch(b, cond, trueTarget, falseTarget) { return this.emit(b, { op: "BRANCH", cond, trueTarget, falseTarget }); }
  cmpBranch(b, operator, a, bb, trueTarget, falseTarget, dst = null) {
    return this.emit(b, { op: "CMP_BRANCH", operator, a, b: bb, trueTarget, falseTarget, dst });
  }
  cmpImmBranch(b, operator, src, imm, trueTarget, falseTarget, dst = null) {
    return this.emit(b, { op: "CMP_IMM_BRANCH", operator, src, imm, trueTarget, falseTarget, dst });
  }
  ret(b, src = null) { return this.emit(b, { op: "RETURN", src }); }
  throwVal(b, src) { return this.emit(b, { op: "THROW", src }); }
}

function getOpRW(ins) {
  const reads = [];
  const writes = [];
  switch (ins.op) {
    case "CONST": case "NEW_OBJ": case "NEW_ARR": case "LOAD_UPVAL": case "UPVAL_ADD_IMM":
      if (ins.dst !== null && ins.dst !== undefined) writes.push(ins.dst);
      break;
    case "MOV": case "UNARY": case "POP":
      reads.push(ins.src);
      if (ins.dst !== null && ins.dst !== undefined) writes.push(ins.dst);
      break;
    case "BIN":
      reads.push(ins.a, ins.b);
      writes.push(ins.dst);
      break;
    case "GET_PROP":
      reads.push(ins.obj, ins.propReg);
      writes.push(ins.dst);
      break;
    case "GET_PROP_STR":
      reads.push(ins.obj);
      writes.push(ins.dst);
      break;
    case "GET_PROP_2":
      reads.push(ins.obj, ins.k1, ins.k2);
      writes.push(ins.dst);
      break;
    case "SET_PROP":
      reads.push(ins.obj, ins.keyReg, ins.val);
      break;
    case "SET_PROP_STR":
      reads.push(ins.obj, ins.val);
      break;
    case "CALL":
      if (ins.thisReg !== null && ins.thisReg !== undefined) reads.push(ins.thisReg);
      reads.push(ins.fnReg, ...(ins.args || []));
      if (ins.dst !== null && ins.dst !== undefined) writes.push(ins.dst);
      break;
    case "CALL_METHOD":
      reads.push(ins.thisReg, ...(ins.args || []));
      if (ins.dst !== null && ins.dst !== undefined) writes.push(ins.dst);
      break;
    case "CALL_UPVAL": case "CALL_UPVAL_METHOD":
      reads.push(...(ins.args || []));
      if (ins.dst !== null && ins.dst !== undefined) writes.push(ins.dst);
      break;
    case "NEW":
      reads.push(ins.ctor, ...(ins.args || []));
      writes.push(ins.dst);
      break;
    case "STORE_UPVAL":
      reads.push(ins.src);
      break;
    case "INTRINSIC":
      for (const a of (ins.args || [])) if (a && a.__reg !== undefined) reads.push(a.__reg);
      if (ins.dst !== null && ins.dst !== undefined) writes.push(ins.dst);
      break;
    case "BRANCH":
      reads.push(ins.cond);
      break;
    case "CMP_BRANCH":
      reads.push(ins.a, ins.b);
      if (ins.dst !== null && ins.dst !== undefined) writes.push(ins.dst);
      break;
    case "CMP_IMM_BRANCH":
      reads.push(ins.src);
      if (ins.dst !== null && ins.dst !== undefined) writes.push(ins.dst);
      break;
    case "RETURN":
      if (ins.src !== null && ins.src !== undefined) reads.push(ins.src);
      break;
    case "THROW":
      reads.push(ins.src);
      break;
  }
  return { reads, writes };
}

function getBlockSuccs(blk) {
  if (!blk || blk.ops.length === 0) return [];
  const last = blk.ops[blk.ops.length - 1];
  if (last.op === "JMP") return [last.target];
  if (last.op === "BRANCH" || last.op === "CMP_BRANCH" || last.op === "CMP_IMM_BRANCH") {
    return last.trueTarget === last.falseTarget ? [last.trueTarget] : [last.trueTarget, last.falseTarget];
  }
  return [];
}

function redirectBlockTerm(blk, fromId, toId) {
  if (!blk || blk.ops.length === 0) return;
  const last = blk.ops[blk.ops.length - 1];
  if (last.target === fromId) last.target = toId;
  if (last.trueTarget === fromId) last.trueTarget = toId;
  if (last.falseTarget === fromId) last.falseTarget = toId;
}
