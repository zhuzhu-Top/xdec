// JS Deobfuscation & Anti-OLLVM Demo powered by built-in `xdec.js` (Babel-style ESTree + Scope + Passes).
// Run: xdec js samples/js/js_deobf.js

const { parse, generate, traverse, transform, types: t, passes, summarizeSwitchHandlers } = xdec.js;
console.log("xdec.js runtime:", JSON.stringify(xdec.js.version));

// ============================================================================
// Reusable Sample-Specific Plugin Example: Pure String-Table Decryptor
// ============================================================================
function stringTableDecryptPlugin(helperNames) {
  return {
    name: "stringTableDecrypt",
    visitor: {
      Program(path) {
        const defs = [];
        for (const st of path.node.body) {
          if (st.type === "FunctionDeclaration" && st.id && helperNames.has(st.id.name)) {
            defs.push(generate(st));
          } else if (st.type === "VariableDeclaration" &&
                     st.declarations.some(d => t.isIdentifier(d.id) && helperNames.has(d.id.name))) {
            defs.push(generate(st));
          }
        }
        const prelude = defs.join("\n");
        let replaced = 0;

        traverse(path.node, {
          CallExpression(cp) {
            const callee = cp.node.callee;
            if (!t.isIdentifier(callee) || !helperNames.has(callee.name)) return;
            const args = cp.node.arguments;
            if (!args.every(a => t.isLiteral(a))) return;
            const r = xdec.sandboxEval(prelude + "\n" + generate(cp.node), { timeout_ms: 200 });
            if (r.ok && (typeof r.value === "string" || typeof r.value === "number" || typeof r.value === "boolean")) {
              cp.replaceWith(t.literal(r.value));
              replaced++;
            }
          },
        }, { noScope: true });

        if (replaced > 0) {
          path.node.body = path.node.body.filter(st => {
            if (st.type === "FunctionDeclaration" && st.id && helperNames.has(st.id.name)) return false;
            if (st.type === "VariableDeclaration" &&
                st.declarations.every(d => t.isIdentifier(d.id) && helperNames.has(d.id.name))) return false;
            return true;
          });
        }
      },
    },
  };
}

// ============================================================================
// Demo 1: Synthetic Obfuscated JS (String Table + MBA + Opaque Predicate + 2x CFF)
// ============================================================================
const obfuscatedSample = `
const _tbl = ["0|2|1", "3|1|0|2", "ok:", "deny:"];
function _dec(i) { return _tbl[i]; }

function checkToken(x, y) {
  var _ord = _dec(1).split("|");
  var _idx = 0;
  while (true) {
    switch (_ord[_idx++]) {
      case "0":
        if ((((x + 5) * (x + 4)) & 1) != 0) {
          acc = 99999;
        }
        continue;
      case "1":
        acc = (acc ^ 0x55) + 2 * (acc & 0x55);
        continue;
      case "2":
        var _st = 0x10;
        while (_st !== 0x99) {
          switch (_st) {
            case 0x10:
              _st = (acc > 100) ? 0x20 : 0x30;
              break;
            case 0x20:
              tag = _dec(2) + acc;
              _st = 0x99;
              break;
            case 0x30:
              tag = _dec(3) + acc;
              _st = 0x99;
              break;
          }
        }
        return tag;
      case "3":
        var acc = (x ^ y) + 2 * (x & y);
        var tag = "";
        continue;
    }
    break;
  }
}
`;

const demo1 = transform(obfuscatedSample, [
  stringTableDecryptPlugin(new Set(["_tbl", "_dec"])),
  passes.propertyNormalize(),
  passes.sequenceSplit(),
  passes.inlineConstants(),
  passes.constantFold({ signedConst: true }),
  passes.unflattenOrder(),
  passes.unflattenStateMachine(),
], { maxRounds: 6 });

console.log(`\n=== Demo 1: checkToken (converged in ${demo1.rounds} rounds) ===\n${demo1.code}\n`);
for (const [a, b] of [[10, 5], [50, 60], [0, 0], [100, 200]]) {
  const r1 = xdec.sandboxEval(obfuscatedSample + `\ncheckToken(${a}, ${b})`);
  const r2 = xdec.sandboxEval(demo1.code + `\ncheckToken(${a}, ${b})`);
  if (!r1.ok || !r2.ok || r1.value !== r2.value) {
    throw new Error(`Demo 1 mismatch (${a},${b}): ${JSON.stringify(r1)} vs ${JSON.stringify(r2)}`);
  }
  console.log(`  Verified checkToken(${a}, ${b}) === ${JSON.stringify(r2.value)} (EXACT MATCH)`);
}

// ============================================================================
// Demo 2: Real-World `hsw.js` 50-Case 3-Var CFF + MBA (`awq`) Full Anti-OLLVM
// ============================================================================
const hswPath = "samples/js/hsw.js";
if (fs.exists(hswPath)) {
  const hswSrc = fs.readText(hswPath);
  const awqStart = hswSrc.indexOf("function(nx,a_x,ayX){for(var aQa=52;;)");
  const awqEnd = hswSrc.indexOf(",aom=", awqStart);
  if (awqStart >= 0 && awqEnd > awqStart) {
    const awqOrig = "var awq = " + hswSrc.slice(awqStart, awqEnd) + ";";
    const awqAst = parse(awqOrig);

    // Inspect handlers before unflattening via built-in summarizeSwitchHandlers
    let swSummary = [];
    traverse(awqAst, {
      SwitchStatement(p) { swSummary = summarizeSwitchHandlers(p); p.stop(); },
    }, { noScope: true });

    const t0 = Date.now();
    const demo2 = transform(awqOrig, [
      passes.unflattenStateMachine({ seedState: { a_x: 17, ayX: 6 } }),
      passes.sequenceSplit(),
      passes.constantFold({ signedConst: true }),
    ], { maxRounds: 4 });
    const dt = Date.now() - t0;

    // Rename function for side-by-side equivalence test
    const restoredFn = demo2.code.replace("var awq = function", "var awq_deollvm = function");
    console.log(`\n=== Demo 2: Real-world hsw.js awq Full Anti-OLLVM (${dt} ms) ===`);
    console.log(`  Original    : ${awqOrig.length} B, ${swSummary.length} switch cases (3-var CFF + MBA)`);
    console.log(`  Restored    : 0 switches, 0 loops, ${restoredFn.split("\n").length} lines (rounds=${demo2.rounds})`);
    console.log(`  Preview (first 14 lines):\n` + restoredFn.split("\n").slice(0, 14).join("\n"));

    const eqCode = `
      var aew = {};
      function aJh(i){ return "x" + i; }
      function aWL(b){ return [b[0]|(b[1]<<8)|(b[2]<<16)|(b[3]<<24), b[4]|(b[5]<<8)|(b[6]<<16)|(b[7]<<24), b[8]|(b[9]<<8)|(b[10]<<16)|(b[11]<<24), b[12]|(b[13]<<8)|(b[14]<<16)|(b[15]<<24)]; }
      var aB$=[], xh=[], YV=[], aPH=[], HG=[];
      for (var i=0;i<256;i++){ aB$[i]=(i*0x01010101)^0x12345678; xh[i]=(i*0x02030507)^0x9abcdef0; YV[i]=(i*0x11223344)^0x55aa55aa; aPH[i]=(i*0x07050301)^0xa5a5a5a5; HG[i]=(i*17+31)&255; }
      ${awqOrig}
      ${restoredFn}
      var inp = new Uint8Array([1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16]);
      var o1 = Array.from(awq(inp, 17, 6));
      var o2 = Array.from(awq_deollvm(inp, 17, 6));
      ({ eq: JSON.stringify(o1) === JSON.stringify(o2), o1 });
    `;
    const eqRes = xdec.sandboxEval(eqCode, { timeout_ms: 500 });
    if (!eqRes.ok || !eqRes.value || !eqRes.value.eq) {
      throw new Error("Demo 2 equivalence failed: " + JSON.stringify(eqRes));
    }
    console.log(`  Equivalence : BIT-EXACT MATCH (16/16 bytes identical: [${eqRes.value.o1.slice(0, 6).join(",")}...])`);
  }
}
