// JS-IR CFG simplification (trampoline threading, reachability, block merge) & liveness.
function simplifyIrCFG(fn) {
  const blocks = new Map();
  for (const [id, blk] of fn.blocks.entries()) {
    blocks.set(id, { id, tryCatch: blk.tryCatch, ops: blk.ops.map(o => ({ ...o })) });
  }

  let changed = true;
  let iter = 0;
  while (changed && iter++ < 50) {
    changed = false;

    // 1. Thread empty JMP trampolines (preserving tryCatch boundaries)
    const tramp = new Map();
    for (const [id, blk] of blocks.entries()) {
      if (id === fn.entry) continue;
      if (blk.ops.length === 1 && blk.ops[0].op === "JMP" && blk.ops[0].target !== id && blk.tryCatch === null) {
        tramp.set(id, blk.ops[0].target);
      }
    }
    if (tramp.size > 0) {
      const resolve = (t) => {
        const seen = new Set();
        while (tramp.has(t) && !seen.has(t)) { seen.add(t); t = tramp.get(t); }
        return t;
      };
      for (const blk of blocks.values()) {
        for (const s of getBlockSuccs(blk)) {
          const r = resolve(s);
          if (r !== s) { redirectBlockTerm(blk, s, r); changed = true; }
        }
        if (blk.tryCatch !== null) {
          const r = resolve(blk.tryCatch);
          if (r !== blk.tryCatch) { blk.tryCatch = r; changed = true; }
        }
        for (const o of blk.ops) {
          if (o.op === "PUSH_TRY") {
            const r = resolve(o.catchBlock);
            if (r !== o.catchBlock) { o.catchBlock = r; changed = true; }
          }
        }
      }
    }

    // 2. Reachability pruning (keep catch handlers alive!)
    const reachable = new Set();
    const q = [fn.entry];
    while (q.length > 0) {
      const cur = q.shift();
      if (reachable.has(cur) || !blocks.has(cur)) continue;
      reachable.add(cur);
      const blk = blocks.get(cur);
      if (blk.tryCatch !== null && blocks.has(blk.tryCatch) && !reachable.has(blk.tryCatch)) {
        q.push(blk.tryCatch);
      }
      for (const s of getBlockSuccs(blk)) {
        if (blocks.has(s) && !reachable.has(s)) q.push(s);
      }
    }
    for (const id of [...blocks.keys()]) {
      if (!reachable.has(id)) { blocks.delete(id); changed = true; }
    }

    // 3. Merge linear chain A -> B when predCount(B) == 1, B != entry, not catch root, same tryCatch
    const preds = new Map();
    const catchRoots = new Set();
    for (const blk of blocks.values()) {
      if (blk.tryCatch !== null) catchRoots.add(blk.tryCatch);
      for (const s of new Set(getBlockSuccs(blk))) {
        preds.set(s, (preds.get(s) || 0) + 1);
      }
    }
    for (const [id, blk] of [...blocks.entries()]) {
      if (!blocks.has(id) || blk.ops.length === 0) continue;
      const last = blk.ops[blk.ops.length - 1];
      if (last.op === "JMP") {
        const tgt = last.target;
        if (tgt !== id && tgt !== fn.entry && !catchRoots.has(tgt) && blocks.has(tgt) &&
            preds.get(tgt) === 1 && blocks.get(tgt).tryCatch === blk.tryCatch) {
          blk.ops.pop();
          blk.ops.push(...blocks.get(tgt).ops);
          blocks.delete(tgt);
          changed = true;
          break;
        }
      }
    }
  }
  return blocks;
}

function computeLiveness(blocks) {
  const defMap = new Map();
  const liveIn = new Map();
  const liveOut = new Map();
  for (const [id, blk] of blocks.entries()) {
    const uses = new Set();
    const defs = new Set();
    for (const ins of blk.ops) {
      const { reads, writes } = getOpRW(ins);
      for (const r of reads) if (!defs.has(r)) uses.add(r);
      for (const w of writes) defs.add(w);
    }
    defMap.set(id, defs);
    liveIn.set(id, new Set(uses));
    liveOut.set(id, new Set());
  }
  let changed = true;
  let guard = 0;
  while (changed && guard++ < 80) {
    changed = false;
    for (const [id, blk] of blocks.entries()) {
      const outSet = liveOut.get(id);
      const succs = getBlockSuccs(blk);
      if (blk.tryCatch !== null && blocks.has(blk.tryCatch)) succs.push(blk.tryCatch);
      for (const s of succs) {
        const sIn = liveIn.get(s);
        if (!sIn) continue;
        for (const r of sIn) {
          if (!outSet.has(r)) { outSet.add(r); changed = true; }
        }
      }
      const inSet = liveIn.get(id);
      const defs = defMap.get(id);
      for (const r of outSet) {
        if (!defs.has(r) && !inSet.has(r)) { inSet.add(r); changed = true; }
      }
    }
  }
  return { liveIn, liveOut };
}
