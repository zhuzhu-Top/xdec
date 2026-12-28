// Architecture-agnostic Concolic Partial Evaluator (`xdec.js.concolic`).
function devirtualize(config) {
  if (!config || typeof config.code !== "string") {
    throw new Error("concolic.devirtualize requires { code, entries, stateKey, step }");
  }
  if (!globalObj.xdec || typeof globalObj.xdec.createSandbox !== "function") {
    throw new Error("concolic.devirtualize requires C++ xdec.createSandbox");
  }

  // 1. Selectively instrument target interpreter AST via `passes.instrumentConcolic`.
  //    Fast path: when `config.instrument` names specific functions on a large bundle,
  //    use C++ `scanOutline` to slice & instrument ONLY those functions (<100 ms vs full parse!).
  let instrumentedCode = config.code;
  if (Array.isArray(config.instrument) && config.instrument.length > 0 && _nativeScanOutline && config.code.length > 32768) {
    const want = new Set(config.instrument);
    const spans = _nativeScanOutline(config.code)
      .filter(e => e.kind === "function" && want.has(e.name) && e.end > e.start)
      .sort((a, b) => a.start - b.start);
    // Keep only non-overlapping outermost spans
    const cleanSpans = [];
    let lastEnd = -1;
    for (const sp of spans) {
      if (sp.start >= lastEnd) { cleanSpans.push(sp); lastEnd = sp.end; }
    }
    if (cleanSpans.length > 0) {
      const parts = [];
      let cursor = 0;
      for (const sp of cleanSpans) {
        parts.push(config.code.slice(cursor, sp.start));
        const fnSrc = config.code.slice(sp.start, sp.end);
        const r = transform(fnSrc, [
          passes.instrumentConcolic({ rtName: "__xrt", include: [sp.name], exclude: config.exclude || [] }),
        ], { maxRounds: 1 });
        parts.push(r.code);
        cursor = sp.end;
      }
      parts.push(config.code.slice(cursor));
      instrumentedCode = parts.join("");
    }
  } else {
    const instRes = transform(config.code, [
      passes.instrumentConcolic({
        rtName: "__xrt",
        include: config.instrument || null,
        exclude: config.exclude || [],
      }),
    ], { maxRounds: 1 });
    instrumentedCode = instRes.code;
  }

  // 2. Boot persistent C++ sandbox with instrumented interpreter + user adapter
  const sb = globalObj.xdec.createSandbox({
    timeout_ms: config.timeout_ms || 15000,
    memory_limit: config.memory_limit || 128 * 1024 * 1024,
    globals: config.globals || {},
  });

  try {
    if (config.callableSym) {
      sb.eval("globalThis.__XDEC_CALLABLE_SYM = true;");
    }
    const boot1 = sb.eval(kSandboxRuntimeSource);
    if (!boot1.ok) throw new Error("concolic runtime boot failed: " + boot1.error);

    const boot2 = sb.eval(instrumentedCode);
    if (!boot2.ok) throw new Error("concolic target code boot failed: " + boot2.error);

    const fnToExpr = (fn) => {
      const s = fn.toString().trim();
      if (/^(async\s+)?function\b/.test(s) || s.startsWith("(") || /^[A-Za-z_$][\w$]*\s*=>/.test(s)) return s;
      return "function " + s;
    };
    if (config.setup) {
      const setupSrc = typeof config.setup === "function" ? `(${fnToExpr(config.setup)})(__xrt);` : String(config.setup);
      const boot3 = sb.eval(setupSrc);
      if (!boot3.ok) throw new Error("concolic setup failed: " + boot3.error);
    }

    const stateKeySrc = config.stateKey ? fnToExpr(config.stateKey) : "(st) => String(st.pc)";
    const stepSrc = fnToExpr(config.step);
    const maxFns = config.maxFunctions || 200;
    const maxBlocks = config.maxBlocksPerFn || 500;
    const maxSteps = config.maxStepsPerBlock || 200;

    // Run the entire BFS worklist inside the persistent sandbox (zero per-step boundary overhead!)
    const driverCode = `
(function(__entries) {
  const __stateKey = ${stateKeySrc};
  const __step = ${stepSrc};
  const __env = __xrt.makeEnv();
  const fnQueue = __entries.slice();
  const seenFnKeys = new Set(fnQueue.map(e => __stateKey(e.state)));
  const functions = [];
  let totalInsns = 0;
  let dynamicJumps = 0;

  while (fnQueue.length > 0 && functions.length < ${maxFns}) {
const fnMeta = fnQueue.shift();
const entryKey = __stateKey(fnMeta.state);
const keyToBlockId = new Map();
let nextBlkId = 0;
const idOf = (k) => {
  if (!keyToBlockId.has(k)) keyToBlockId.set(k, nextBlkId++);
  return keyToBlockId.get(k);
};

const blocks = [];
const blockById = new Map();
const keyOwner = new Map(); // stateKey -> { blkId, opOffset }
const visitedKeys = new Set();
const bbQueue = [{ state: fnMeta.state, stack: [], tryStack: [] }];

while (bbQueue.length > 0 && blocks.length < ${maxBlocks}) {
  const bbItem = bbQueue.shift();
  const startSt = bbItem.state;
  const startKey = __stateKey(startSt);
  if (visitedKeys.has(startKey)) continue;
  __env.restoreStack(bbItem.stack || []);

  const blkId = idOf(startKey);
  const blkOps = [];
  let curSt = startSt;
  const curTryStack = (bbItem.tryStack || []).slice();
  const tryCatchBlock = curTryStack.length > 0 ? curTryStack[curTryStack.length - 1] : null;

  for (let stepIdx = 0; stepIdx < ${maxSteps}; stepIdx++) {
    const curKey = __stateKey(curSt);
    if (stepIdx > 0 && visitedKeys.has(curKey)) {
      blkOps.push({ op: "JMP", target: idOf(curKey) });
      break;
    }
    visitedKeys.add(curKey);
    keyOwner.set(curKey, { blkId, opOffset: blkOps.length });
    totalInsns++;

    const preStack = __env.snapshotStack();
    __xrt.resetStep(curKey, true);
    const resT = __step(__xrt, __env, curSt) || {};
    const opsT = __xrt.getStepOps().slice();
    const postStackT = __env.snapshotStack();
    const br = __xrt.getBranch();
    const cls = __xrt.getClosures().slice();

    for (const c of cls) {
      const ck = __stateKey(c.state);
      if (!seenFnKeys.has(ck)) {
        seenFnKeys.add(ck);
        fnQueue.push({ state: c.state, name: (c.meta && c.meta.name) || ("fn_" + ck.replace(/[^a-zA-Z0-9_]/g, "_")), params: (c.meta && c.meta.params) || [] });
      }
    }

    let nextTryStack = curTryStack;
    let tryBoundaryChanged = false;
    if (resT.tryCatchState) {
      const ck = __stateKey(resT.tryCatchState);
      const catchId = idOf(ck);
      if (!visitedKeys.has(ck)) bbQueue.push({ state: resT.tryCatchState, stack: [], tryStack: curTryStack.slice() });
      nextTryStack = curTryStack.concat([catchId]);
      tryBoundaryChanged = true;
    }
    if (opsT.some(o => o.op === "POP_TRY")) {
      nextTryStack = nextTryStack.length > 0 ? nextTryStack.slice(0, -1) : [];
      tryBoundaryChanged = true;
    }

    if (br) {
      // Symbolic branch hit -> restore pre-step stack & re-run with forcedBranch = false!
      __env.restoreStack(preStack);
      __xrt.resetStep(curKey, false);
      const resF = __step(__xrt, __env, curSt) || {};
      const postStackF = __env.snapshotStack();
      for (const op of opsT) blkOps.push(op);

      const tSt = resT.nextState;
      const fSt = resF.nextState;
      if (!tSt || !fSt) {
        dynamicJumps++;
        blkOps.push({ op: "RAW", code: "/* UNRESOLVED_DYNAMIC_TARGET @ " + curKey + " */" });
        break;
      }
      const tKey = __stateKey(tSt), fKey = __stateKey(fSt);
      blkOps.push({ op: "BRANCH", cond: br.condReg, trueTarget: idOf(tKey), falseTarget: idOf(fKey) });
      if (!visitedKeys.has(tKey)) bbQueue.push({ state: tSt, stack: postStackT, tryStack: nextTryStack.slice() });
      if (!visitedKeys.has(fKey)) bbQueue.push({ state: fSt, stack: postStackF, tryStack: nextTryStack.slice() });
      break;
    }

    for (const op of opsT) blkOps.push(op);

    if (resT.terminated || resT.halt) break;
    if (!resT.nextState) {
      dynamicJumps++;
      blkOps.push({ op: "RAW", code: "/* UNRESOLVED_DYNAMIC_TARGET @ " + curKey + " */" });
      break;
    }

    const nextKey = __stateKey(resT.nextState);
    if (tryBoundaryChanged || resT.isJump || visitedKeys.has(nextKey)) {
      blkOps.push({ op: "JMP", target: idOf(nextKey) });
      if (!visitedKeys.has(nextKey)) bbQueue.push({ state: resT.nextState, stack: postStackT, tryStack: nextTryStack.slice() });
      break;
    }
    curSt = resT.nextState;
  }

  const blkObj = { id: blkId, stateKey: startKey, tryCatch: tryCatchBlock, ops: blkOps };
  blocks.push(blkObj);
  blockById.set(blkId, blkObj);
}

// Split any block whose interior stateKey was targeted by a JMP/BRANCH/tryCatch
const splitPoints = new Map(); // ownerBlkId -> [{ targetId, key, opOffset }]
const referencedIds = new Set();
for (const b of blocks) {
  if (b.tryCatch !== null) referencedIds.add(b.tryCatch);
  for (const o of b.ops) {
    if (o.op === "JMP") referencedIds.add(o.target);
    else if (o.op === "BRANCH") { referencedIds.add(o.trueTarget); referencedIds.add(o.falseTarget); }
  }
}
for (const [k, tid] of keyToBlockId.entries()) {
  if (!referencedIds.has(tid) || blockById.has(tid)) continue;
  const own = keyOwner.get(k);
  if (own && own.opOffset > 0) {
    if (!splitPoints.has(own.blkId)) splitPoints.set(own.blkId, []);
    splitPoints.get(own.blkId).push({ targetId: tid, key: k, opOffset: own.opOffset });
  } else if (own && own.opOffset === 0 && tid !== own.blkId) {
    // Zero-op instruction inside block header targeted directly -> emit alias trampoline block
    const origBlk = blockById.get(own.blkId);
    const aliasBlk = { id: tid, stateKey: k, tryCatch: origBlk ? origBlk.tryCatch : null, ops: [{ op: "JMP", target: own.blkId }] };
    blocks.push(aliasBlk);
    blockById.set(tid, aliasBlk);
  }
}
for (const [ownerId, pts] of splitPoints.entries()) {
  pts.sort((a, b) => a.opOffset - b.opOffset);
  const orig = blockById.get(ownerId);
  const allOps = orig.ops;
  let prevStart = 0;
  let curBlk = orig;
  for (const pt of pts) {
    const headOps = allOps.slice(prevStart, pt.opOffset);
    headOps.push({ op: "JMP", target: pt.targetId });
    curBlk.ops = headOps;
    const tailBlk = { id: pt.targetId, stateKey: pt.key, tryCatch: orig.tryCatch, ops: [] };
    blocks.push(tailBlk);
    blockById.set(pt.targetId, tailBlk);
    curBlk = tailBlk;
    prevStart = pt.opOffset;
  }
  curBlk.ops = allOps.slice(prevStart);
}

functions.push({
  name: fnMeta.name || ("fn_" + entryKey.replace(/[^a-zA-Z0-9_]/g, "_")),
  entry: idOf(entryKey),
  params: fnMeta.params || [],
  blocks,
});
  }

  return {
functions,
stats: {
  fnCount: functions.length,
  blockCount: functions.reduce((a, f) => a + f.blocks.length, 0),
  insnCount: totalInsns,
  dynamicJumps,
  leaks: __xrt.getLeaks(),
},
  };
})(${JSON.stringify(config.entries || [])});
`;
    const runRes = sb.eval(driverCode);
    if (!runRes.ok) throw new Error("concolic devirtualize failed: " + runRes.error);

    const data = runRes.value;
    // Materialize as xdec.js.ir FunctionBuilders ready for `ir.decompileFunction`!
    const irFns = data.functions.map(f => {
      const fb = ir.createFunction(f.name, {
        entry: f.entry,
        params: f.params || [],
        readOnlyRegs: config.readOnlyRegs || [],
        upvalBindings: config.upvalBindings || [],
        tryReg: config.tryReg !== undefined ? config.tryReg : null,
        errReg: config.errReg !== undefined ? config.errReg : null,
      });
      for (const b of f.blocks) {
        const blk = fb.block(b.id);
        blk.tryCatch = b.tryCatch !== undefined ? b.tryCatch : null;
        for (const o of b.ops) blk.ops.push(o);
      }
      return fb;
    });

    return { functions: irFns, stats: data.stats };
  } finally {
    sb.dispose();
  }
}

const concolic = { devirtualize };
