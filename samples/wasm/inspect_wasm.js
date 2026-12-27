// Generic de-flattening (anti-OLLVM) test via xdec QuickJS WASM bindings.
// Run: xdec js samples/wasm/inspect_wasm.js

const wasmPath = "samples/wasm/hcaptcha.wasm";
const mod = xdec.openWasm(wasmPath);

const info = mod.info();
print("WASM info:", JSON.stringify(info));

const funcs = mod.listFunctions("", 0);
print("Total defined functions:", funcs.length);

// 1. Generic state-register auto-detection from lifted IL:
//    - Primary state register: local register written with the most distinct
//      non-zero 32-bit constants (the CFF state machine variable).
//    - Dispatch temp registers: `blk_*` registers used as `br_table` index slots
//      so `Specializer::projectEdgeState` preserves them across the O(log N)
//      binary dispatch tree.
function detectStateRegs(lifted) {
  const counts = {};
  const vals = {};
  const dispatchRegs = new Set();
  const lines = lifted.il_text.split("\n");
  for (let i = 0; i < lines.length; i++) {
    const line = lines[i];
    const m = line.match(/write (l\d+|loc_p\d+), const:i32\(0x([0-9a-f]+)\)/);
    if (m && m[2] !== "0") {
      const reg = m[1];
      counts[reg] = (counts[reg] || 0) + 1;
      if (!vals[reg]) vals[reg] = new Set();
      vals[reg].add(m[2]);
    }
    const mb = line.match(/write (blk_\d+), val:i32\(/);
    if (mb) {
      dispatchRegs.add(mb[1]);
    }
  }
  const ranked = Object.keys(counts)
    .map(r => ({ reg: r, writes: counts[r], distinct: vals[r].size }))
    .sort((a, b) => b.distinct - a.distinct);
  if (ranked.length === 0) return null;
  return { primary: ranked[0].reg, distinct: ranked[0].distinct, regs: [ranked[0].reg] };
}

// 2. Run generic Specializer-based de-flattening on flattened WASM functions.
const targets = [397, 296, 861, 131, 428];
for (const idx of targets) {
  const lifted = mod.liftFunction(idx);
  const st = detectStateRegs(lifted);
  const before = mod.decompileFunction(idx, { immutable_data: true, capture_ast: true });
  const beforeSwitches = before.ast ? before.ast.switches.length : 0;
  const beforeLines = before.c_text.split("\n").length;

  print("\n=== Target code_index=" + idx + " (" + lifted.name + ") ===");
  print("  Before: lines=" + beforeLines + ", switches=" + beforeSwitches +
        ", detected_state_regs=" + (st ? JSON.stringify(st.regs) + " (" + st.distinct + " states)" : "none"));

  if (!st || st.distinct < 8) {
    continue;
  }

  try {
    const after = mod.specializeFunction(idx, {
      state_regs: st.regs,
      max_nodes: 32768,
      immutable_data: true,
      capture_ast: true,
    });
    const afterSwitches = after.ast ? after.ast.switches.length : 0;
    const afterLines = after.c_text.split("\n").length;
    const afterGotos = after.c_text.split("goto ").length - 1;
    print("  After : specialized_blocks=" + after.specialized_blocks +
          ", lines=" + afterLines + ", switches=" + afterSwitches + ", gotos=" + afterGotos);
    const outPath = "samples/wasm/output/func_" + idx + "_deollvm.c";
    fs.writeText(outPath, after.c_text);
    print("  Wrote :", outPath);
  } catch (e) {
    print("  Specialize skipped/failed:", String(e));
  }
}

// 3. Bit-exact interpreter check on code_index=0.
const ev = mod.evalFunction(0, [100, 2]);
print("\nevalFunction(0, [100, 2]):", JSON.stringify(ev));
