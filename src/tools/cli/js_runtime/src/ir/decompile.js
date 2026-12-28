// JS-IR block expression propagation, region rendering & C++ structureCFG orchestration.
function decompileBlock(blk, liveOutSet, fn, fnWrittenRegs, isEntry, extraReadOnly) {
  const stmts = [];
  const regSym = (r) => {
    if (fn.errReg !== null && r === fn.errReg && !fnWrittenRegs.has(r)) return "__err";
    return `r${r}`;
  };

  const constExpr = new Map();
  const loadRO = (map) => {
    if (!map) return;
    for (const [reg, info] of map.entries()) {
      if (!fnWrittenRegs.has(reg)) {
        constExpr.set(reg, {
          expr: info.expr,
          pure: true,
          deps: new Set(),
          isUndef: !!info.isUndef,
          constType: info.constType || (info.strVal !== null && info.strVal !== undefined ? "string" : null),
          strVal: info.strVal !== undefined ? info.strVal : null,
        });
      }
    }
  };
  loadRO(fn.readOnlyRegs);
  loadRO(extraReadOnly);
  for (const p of fn.params) {
    if (isEntry || !fnWrittenRegs.has(p.reg)) {
      constExpr.set(p.reg, { expr: p.name, pure: true, deps: new Set(), strVal: null });
    }
  }

  const ops = blk.ops;
  const n = ops.length;
  const readAfter = Array.from({ length: n }, () => new Map());
  const running = new Map();
  for (let i = n - 1; i >= 0; i--) {
    for (const [k, v] of running.entries()) readAfter[i].set(k, v);
    const { reads, writes } = getOpRW(ops[i]);
    for (const w of writes) running.set(w, 0);
    for (const r of reads) running.set(r, (running.get(r) || 0) + 1);
  }

  const R = (r) => {
    if (constExpr.has(r)) return constExpr.get(r).expr;
    return regSym(r);
  };

  const invalidateDepsOn = (idx, w) => {
    for (const [k, info] of [...constExpr.entries()]) {
      if (k === w) {
        constExpr.delete(k);
      } else if (info.deps && info.deps.has(w)) {
        // Soundness: if `k` holds an unmaterialized deferred expression that is still read later,
        // materialize `rK = expr;` BEFORE its input register `w` gets overwritten!
        if (info.deferred && ((readAfter[idx].get(k) || 0) > 0 || liveOutSet.has(k))) {
          stmts.push(`${regSym(k)} = ${info.expr};`);
        }
        constExpr.delete(k);
      }
    }
  };

  const invalidateImpure = (idx) => {
    for (const [k, info] of [...constExpr.entries()]) {
      if (!info.pure) {
        if (info.deferred && ((readAfter[idx].get(k) || 0) > 0 || liveOutSet.has(k))) {
          stmts.push(`${regSym(k)} = ${info.expr};`);
        }
        constExpr.delete(k);
      }
    }
  };

  const depsOf = (...regs) => {
    const s = new Set();
    for (const r of regs) {
      if (r === null || r === undefined) continue;
      const info = constExpr.get(r);
      if (info && info.deps) {
        for (const d of info.deps) s.add(d);
      } else if (!info) {
        s.add(r);
      }
    }
    return s;
  };

  const emitAssign = (idx, dst, expr, opts = {}) => {
    const { pure = false, deps = new Set(), isUndef = false, constType = null, strVal = null, methodOf = null, undefPropKey = null, hasSideEffect = false } = opts;
    invalidateDepsOn(idx, dst);
    const rem = readAfter[idx].get(dst) || 0;
    const liveOut = liveOutSet.has(dst);

    if (rem === 0 && !liveOut && !hasSideEffect) return;
    if (rem === 0 && !liveOut && hasSideEffect) {
      stmts.push(`${expr};`);
      return;
    }
    if (pure && deps.size === 0) {
      constExpr.set(dst, { expr, pure: true, deps, isUndef, constType, strVal, methodOf, undefPropKey, deferred: false });
      if (liveOut) stmts.push(`${regSym(dst)} = ${expr};`);
      return;
    }
    if (rem === 1 && !liveOut) {
      if (pure) {
        constExpr.set(dst, { expr, pure: true, deps, isUndef, constType, strVal, methodOf, undefPropKey, deferred: true });
        return;
      }
      if (idx + 1 < n) {
        const nextRW = getOpRW(ops[idx + 1]);
        if (nextRW.reads.includes(dst) && nextRW.reads.filter(x => x === dst).length === 1) {
          constExpr.set(dst, { expr, pure: false, deps, isUndef, constType, strVal, methodOf, undefPropKey, deferred: true });
          return;
        }
      }
    }
    stmts.push(`${regSym(dst)} = ${expr};`);
    if (methodOf || strVal !== null || undefPropKey !== null) {
      constExpr.set(dst, { expr: regSym(dst), pure: false, deps: new Set([dst]), constType, strVal, methodOf, undefPropKey, deferred: false });
    }
  };

  const upvalName = (key) => fn.upvalBindings.has(key) ? fn.upvalBindings.get(key) : `upval_${key}`;
  let term = { kind: "fallthrough" };

  for (let i = 0; i < n; i++) {
    const ins = ops[i];
    switch (ins.op) {
      case "CONST": {
        const s = fmtIrConst(ins.val);
        const cType = (ins.val === null) ? "object"
          : (typeof ins.val === "string" || typeof ins.val === "number" || typeof ins.val === "boolean" || ins.val === undefined)
            ? typeof ins.val : null;
        emitAssign(i, ins.dst, s, {
          pure: true,
          deps: new Set(),
          isUndef: ins.val === undefined,
          constType: cType,
          strVal: typeof ins.val === "string" ? ins.val : null,
        });
        break;
      }
      case "MOV": {
        const si = constExpr.get(ins.src);
        emitAssign(i, ins.dst, R(ins.src), {
          pure: si ? si.pure : true,
          deps: depsOf(ins.src),
          isUndef: si ? si.isUndef : false,
          constType: si ? si.constType : null,
          strVal: si ? si.strVal : null,
          methodOf: si ? si.methodOf : null,
          undefPropKey: si ? si.undefPropKey : null,
        });
        break;
      }
      case "NEW_OBJ":
        emitAssign(i, ins.dst, "{}", { pure: false, hasSideEffect: false });
        break;
      case "NEW_ARR":
        emitAssign(i, ins.dst, "[]", { pure: false, hasSideEffect: false });
        break;
      case "BIN":
        emitAssign(i, ins.dst, `(${R(ins.a)} ${ins.operator} ${R(ins.b)})`, { pure: true, deps: depsOf(ins.a, ins.b) });
        break;
      case "UNARY": {
        if (ins.operator === "typeof") {
          const si = constExpr.get(ins.src);
          if (si && si.constType) {
            emitAssign(i, ins.dst, JSON.stringify(si.constType), {
              pure: true,
              deps: new Set(),
              constType: "string",
              strVal: si.constType,
            });
            break;
          }
        }
        const sp = ins.operator.length > 1 ? " " : "";
        emitAssign(i, ins.dst, `(${ins.operator}${sp}${R(ins.src)})`, { pure: true, deps: depsOf(ins.src) });
        break;
      }
      case "GET_PROP": {
        const objE = R(ins.obj);
        const pi = constExpr.get(ins.propReg);
        const keyE = R(ins.propReg);
        const expr = (pi && pi.strVal !== null) ? fmtProp(objE, pi.strVal) : `${objE}[${keyE}]`;
        const isPureGlobal = (objE === "window" || objE === "window.window") && pi && pi.strVal !== null;
        emitAssign(i, ins.dst, expr, {
          pure: isPureGlobal,
          deps: depsOf(ins.obj, ins.propReg),
          methodOf: (pi && pi.strVal !== null) ? { objReg: ins.obj, objExpr: objE, prop: pi.strVal } : null,
          undefPropKey: (objE === "undefined") ? keyE : null,
        });
        break;
      }
      case "GET_PROP_STR": {
        const objE = R(ins.obj);
        const expr = fmtProp(objE, ins.prop);
        emitAssign(i, ins.dst, expr, {
          pure: objE === "window" || objE === "window.window",
          deps: depsOf(ins.obj),
          methodOf: { objReg: ins.obj, objExpr: objE, prop: ins.prop },
        });
        break;
      }
      case "GET_PROP_2":
        emitAssign(i, ins.dst, `${R(ins.obj)}[${R(ins.k1)}][${R(ins.k2)}]`, { pure: false, deps: depsOf(ins.obj, ins.k1, ins.k2) });
        break;
      case "SET_PROP": {
        const pi = constExpr.get(ins.keyReg);
        const lhs = (pi && pi.strVal !== null) ? fmtProp(R(ins.obj), pi.strVal) : `${R(ins.obj)}[${R(ins.keyReg)}]`;
        stmts.push(`${lhs} = ${R(ins.val)};`);
        invalidateImpure(i);
        break;
      }
      case "SET_PROP_STR":
        stmts.push(`${fmtProp(R(ins.obj), ins.prop)} = ${R(ins.val)};`);
        invalidateImpure(i);
        break;
      case "CALL": {
        const argStr = (ins.args || []).map(R).join(", ");
        const ti = ins.thisReg !== null && ins.thisReg !== undefined ? constExpr.get(ins.thisReg) : null;
        const fi = constExpr.get(ins.fnReg);
        let callExpr;
        if (ins.thisReg === null || ins.thisReg === undefined || (ti && ti.isUndef) || R(ins.thisReg) === "undefined") {
          const fnE = (fi && fi.undefPropKey) ? fi.undefPropKey : R(ins.fnReg);
          callExpr = `${fnE}(${argStr})`;
        } else if (fi && fi.strVal !== null) {
          callExpr = `${fmtProp(R(ins.thisReg), fi.strVal)}(${argStr})`;
        } else if (fi && fi.methodOf && (fi.methodOf.objReg === ins.thisReg || fi.methodOf.objExpr === R(ins.thisReg))) {
          callExpr = `${fmtProp(R(ins.thisReg), fi.methodOf.prop)}(${argStr})`;
        } else {
          callExpr = `${R(ins.fnReg)}.call(${R(ins.thisReg)}${argStr ? ", " + argStr : ""})`;
        }
        invalidateImpure(i);
        if (ins.dst !== null && ins.dst !== undefined) emitAssign(i, ins.dst, callExpr, { pure: false, hasSideEffect: true });
        else stmts.push(`${callExpr};`);
        break;
      }
      case "CALL_METHOD": {
        const argStr = (ins.args || []).map(R).join(", ");
        const callExpr = `${fmtProp(R(ins.thisReg), ins.method)}(${argStr})`;
        invalidateImpure(i);
        if (ins.dst !== null && ins.dst !== undefined) emitAssign(i, ins.dst, callExpr, { pure: false, hasSideEffect: true });
        else stmts.push(`${callExpr};`);
        break;
      }
      case "CALL_UPVAL": {
        const argStr = (ins.args || []).map(R).join(", ");
        const callExpr = `${upvalName(ins.key)}(${argStr})`;
        invalidateImpure(i);
        if (ins.dst !== null && ins.dst !== undefined) emitAssign(i, ins.dst, callExpr, { pure: false, hasSideEffect: true });
        else stmts.push(`${callExpr};`);
        break;
      }
      case "CALL_UPVAL_METHOD": {
        const argStr = (ins.args || []).map(R).join(", ");
        const callExpr = `${fmtProp(upvalName(ins.key), ins.method)}(${argStr})`;
        invalidateImpure(i);
        if (ins.dst !== null && ins.dst !== undefined) emitAssign(i, ins.dst, callExpr, { pure: false, hasSideEffect: true });
        else stmts.push(`${callExpr};`);
        break;
      }
      case "NEW": {
        const argStr = (ins.args || []).map(R).join(", ");
        const callExpr = `new (${R(ins.ctor)})(${argStr})`;
        invalidateImpure(i);
        emitAssign(i, ins.dst, callExpr, { pure: false, hasSideEffect: true });
        break;
      }
      case "LOAD_UPVAL": {
        const ue = upvalName(ins.key);
        emitAssign(i, ins.dst, ue, { pure: fn.upvalBindings.has(ins.key), deps: new Set() });
        break;
      }
      case "STORE_UPVAL":
        if (!fn.upvalBindings.has(ins.key)) {
          stmts.push(`upval_${ins.key} = ${R(ins.src)};`);
        }
        invalidateImpure(i);
        break;
      case "UPVAL_ADD_IMM":
        stmts.push(`upval_${ins.key} += ${ins.imm};`);
        invalidateImpure(i);
        if (ins.dst !== null && ins.dst !== undefined) emitAssign(i, ins.dst, `upval_${ins.key}`, { pure: false });
        break;
      case "POP": {
        const rem = readAfter[i].get(ins.dst) || 0;
        if (fn.tryReg !== null && ins.src === fn.tryReg && rem === 0 && !liveOutSet.has(ins.dst)) {
          // Silent pop of VM try stack (structured into try/catch by C++ structureCFG)
        } else {
          const expr = `${R(ins.src)}.pop()`;
          invalidateImpure(i);
          emitAssign(i, ins.dst, expr, { pure: false, hasSideEffect: true });
        }
        break;
      }
      case "PUSH_TRY":
      case "POP_TRY":
        break;
      case "INTRINSIC": {
        const argStr = (ins.args || []).map(a => (a && a.__reg !== undefined) ? R(a.__reg) : fmtIrConst(a)).join(", ");
        const callExpr = `${ins.name}(${argStr})`;
        invalidateImpure(i);
        if (ins.dst !== null && ins.dst !== undefined) emitAssign(i, ins.dst, callExpr, { pure: false, hasSideEffect: true });
        else stmts.push(`${callExpr};`);
        break;
      }
      case "RAW":
        stmts.push(ins.code);
        invalidateImpure(i);
        break;
      case "JMP":
        term = { kind: "jump", target: ins.target };
        break;
      case "BRANCH":
        term = { kind: "branch", cond: R(ins.cond), trueTarget: ins.trueTarget, falseTarget: ins.falseTarget };
        break;
      case "CMP_BRANCH": {
        const cond = `(${R(ins.a)} ${ins.operator} ${R(ins.b)})`;
        if (ins.dst !== null && ins.dst !== undefined && liveOutSet.has(ins.dst)) {
          stmts.push(`${regSym(ins.dst)} = ${cond};`);
        }
        term = { kind: "branch", cond, trueTarget: ins.trueTarget, falseTarget: ins.falseTarget };
        break;
      }
      case "CMP_IMM_BRANCH": {
        const cond = `(${R(ins.src)} ${ins.operator} ${ins.imm})`;
        if (ins.dst !== null && ins.dst !== undefined && liveOutSet.has(ins.dst)) {
          stmts.push(`${regSym(ins.dst)} = ${ins.imm};`);
        }
        term = { kind: "branch", cond, trueTarget: ins.trueTarget, falseTarget: ins.falseTarget };
        break;
      }
      case "RETURN":
        term = { kind: "return", expr: (ins.src !== null && ins.src !== undefined) ? R(ins.src) : "" };
        break;
      case "THROW":
        term = { kind: "throw", expr: R(ins.src) };
        break;
    }
  }

  return { stmts, term, tryCatch: blk.tryCatch };
}

function renderRegion(region, blockData, indent) {
  if (!region) return [];
  const lines = [];
  switch (region.type) {
    case "block": {
      const bd = blockData.get(region.id);
      if (!bd) return lines;
      for (const s of bd.stmts) lines.push(`${indent}${s}`);
      if (bd.term.kind === "return") {
        lines.push(bd.term.expr ? `${indent}return ${bd.term.expr};` : `${indent}return;`);
      } else if (bd.term.kind === "throw") {
        lines.push(`${indent}throw ${bd.term.expr};`);
      }
      return lines;
    }
    case "seq":
      for (const item of (region.items || [])) {
        lines.push(...renderRegion(item, blockData, indent));
      }
      return lines;
    case "if": {
      const bd = blockData.get(region.condBlock);
      if (bd) {
        for (const s of bd.stmts) lines.push(`${indent}${s}`);
      }
      const rawCond = bd && bd.term.cond ? bd.term.cond : "true";
      const cond = region.negate ? negateExprStr(rawCond) : rawCond;
      lines.push(`${indent}if (${cond}) {`);
      lines.push(...renderRegion(region.then, blockData, indent + "  "));
      if (region.else) {
        lines.push(`${indent}} else {`);
        lines.push(...renderRegion(region.else, blockData, indent + "  "));
      }
      lines.push(`${indent}}`);
      return lines;
    }
    case "while": {
      const bd = blockData.get(region.headerBlock);
      if (region.condInHeader && bd) {
        const rawCond = bd.term.cond || "true";
        const cond = region.negate ? negateExprStr(rawCond) : rawCond;
        if (bd.stmts.length === 0) {
          lines.push(`${indent}while (${cond}) {`);
          lines.push(...renderRegion(region.body, blockData, indent + "  "));
          lines.push(`${indent}}`);
        } else {
          lines.push(`${indent}while (true) {`);
          for (const s of bd.stmts) lines.push(`${indent}  ${s}`);
          lines.push(`${indent}  if (${negateExprStr(cond)}) break;`);
          lines.push(...renderRegion(region.body, blockData, indent + "  "));
          lines.push(`${indent}}`);
        }
      } else {
        lines.push(`${indent}while (true) {`);
        lines.push(...renderRegion(region.body, blockData, indent + "  "));
        lines.push(`${indent}}`);
      }
      return lines;
    }
    case "try": {
      lines.push(`${indent}try {`);
      lines.push(...renderRegion(region.tryRegion, blockData, indent + "  "));
      lines.push(`${indent}} catch (__err) {`);
      lines.push(...renderRegion(region.catchRegion, blockData, indent + "  "));
      lines.push(`${indent}}`);
      return lines;
    }
    case "switch_fallback": {
      lines.push(`${indent}let _pc = ${region.entry};`);
      lines.push(`${indent}while (true) {`);
      lines.push(`${indent}  switch (_pc) {`);
      for (const bid of (region.blocks || [])) {
        const bd = blockData.get(bid);
        if (!bd) continue;
        lines.push(`${indent}    case ${bid}:`);
        for (const s of bd.stmts) lines.push(`${indent}      ${s}`);
        const tm = bd.term;
        if (tm.kind === "jump") lines.push(`${indent}      _pc = ${tm.target}; break;`);
        else if (tm.kind === "branch") lines.push(`${indent}      _pc = (${tm.cond}) ? ${tm.trueTarget} : ${tm.falseTarget}; break;`);
        else if (tm.kind === "return") lines.push(tm.expr ? `${indent}      return ${tm.expr};` : `${indent}      return;`);
        else if (tm.kind === "throw") lines.push(`${indent}      throw ${tm.expr};`);
        else lines.push(`${indent}      return;`);
      }
      lines.push(`${indent}    default: return;`);
      lines.push(`${indent}  }`);
      lines.push(`${indent}}`);
      return lines;
    }
    case "break":
      return [`${indent}break;`];
    case "continue":
      return [`${indent}continue;`];
    default:
      return lines;
  }
}

function decompileFunction(fn, opts = {}) {
  const blocks = simplifyIrCFG(fn);

  // Generic Single-Def Entry Constant Propagation:
  // Any non-param register written exactly once across the entire function, inside fn.entry
  // (before being read), to a primitive CONST is promoted to a read-only constant.
  const writeCounts = new Map();
  for (const blk of blocks.values()) {
    for (const ins of blk.ops) {
      for (const w of getOpRW(ins).writes) writeCounts.set(w, (writeCounts.get(w) || 0) + 1);
    }
  }
  const paramRegSet = new Set(fn.params.map(p => p.reg));
  const promotedReadOnly = new Map();
  const entryBlk = blocks.get(fn.entry);
  if (entryBlk && blocks.size > 1) {
    const readBefore = new Set();
    const keptOps = [];
    for (const ins of entryBlk.ops) {
      const rw = getOpRW(ins);
      for (const r of rw.reads) readBefore.add(r);
      const isPrimConst = ins.op === "CONST" && (
        ins.val === undefined || ins.val === null ||
        typeof ins.val === "string" || typeof ins.val === "number" || typeof ins.val === "boolean"
      );
      if (isPrimConst && writeCounts.get(ins.dst) === 1 && !readBefore.has(ins.dst) &&
          !paramRegSet.has(ins.dst) && !fn.readOnlyRegs.has(ins.dst) &&
          ins.dst !== fn.errReg && ins.dst !== fn.tryReg) {
        promotedReadOnly.set(ins.dst, {
          expr: fmtIrConst(ins.val),
          isUndef: ins.val === undefined,
          constType: ins.val === null ? "object" : typeof ins.val,
          strVal: typeof ins.val === "string" ? ins.val : null,
        });
        continue;
      }
      keptOps.push(ins);
    }
    entryBlk.ops = keptOps;
  }

  const { liveOut } = computeLiveness(blocks);

  const fnWrittenRegs = new Set();
  for (const blk of blocks.values()) {
    for (const ins of blk.ops) {
      for (const w of getOpRW(ins).writes) fnWrittenRegs.add(w);
    }
  }

  const blockData = new Map();
  for (const [id, blk] of blocks.entries()) {
    blockData.set(id, decompileBlock(blk, liveOut.get(id) || new Set(), fn, fnWrittenRegs, id === fn.entry, promotedReadOnly));
  }

  // Build language-agnostic abstract CFG for C++ `xdec.structureCFG`
  const cfgBlocks = [];
  for (const [id, bd] of blockData.entries()) {
    const entry = { id, kind: bd.term.kind };
    if (bd.term.kind === "jump") entry.target = bd.term.target;
    else if (bd.term.kind === "branch") {
      entry.trueTarget = bd.term.trueTarget;
      entry.falseTarget = bd.term.falseTarget;
    }
    if (bd.tryCatch !== null && bd.tryCatch !== undefined && blockData.has(bd.tryCatch)) {
      entry.tryCatch = bd.tryCatch;
    }
    cfgBlocks.push(entry);
  }

  const structured = globalObj.xdec && typeof globalObj.xdec.structureCFG === "function"
    ? globalObj.xdec.structureCFG({ entry: fn.entry, blocks: cfgBlocks })
    : { root: { type: "switch_fallback", entry: fn.entry, blocks: [...blockData.keys()] }, usedFallback: true, loopCount: 0, tryCount: 0 };

  const paramList = fn.params.map(p => p.name).join(", ");
  const bodyLines = renderRegion(structured.root, blockData, "  ");
  let rawJs = `function ${fn.name}(${paramList}) {\n${bodyLines.join("\n")}\n}`;

  if (opts.polish !== false) {
    const res = transform(rawJs, [
      passes.recoverHighLevelIdioms({ ternary: opts.ternary !== false }),
      passes.propertyNormalize(),
      passes.constantFold(),
    ], { maxRounds: opts.maxRounds || 4 });
    rawJs = res.code;
  }

  return {
    name: fn.name,
    code: rawJs,
    usedFallback: structured.usedFallback,
    blockCount: blocks.size,
    loopCount: structured.loopCount,
    tryCount: structured.tryCount,
  };
}

const ir = {
  createFunction(name, opts) { return new FunctionBuilder(name, opts); },
  decompileFunction,
};
