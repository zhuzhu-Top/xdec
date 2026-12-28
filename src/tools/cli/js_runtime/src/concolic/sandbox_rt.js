// Concolic symbolic runtime injected inside C++ xdec.createSandbox.
const __xrt = (function() {
  let nextTemp = 10000;
  let curOps = [];
  let branchDecision = null;   // null | true | false (forced during 2-way fork)
  let branchRecorded = null;   // { condReg, sym } when a symbolic branch occurs
  let pathConstraints = new Map(); // reg -> concrete value on active true-branch
  let leaks = [];
  let closures = [];
  let currentStateKey = "";
  let symTag = "__xdec_sym__";

  function isSym(v) { return v !== null && (typeof v === "object" || typeof v === "function") && v[symTag] === true; }
  function mkSym(reg, meta) {
    const o = globalThis.__XDEC_CALLABLE_SYM ? function __sym() {} : {};
    o[symTag] = true;
    o.reg = reg;
    if (meta) Object.assign(o, meta);
    return o;
  }
  function allocReg() { return nextTemp++; }
  function ensureReg(v) {
    if (isSym(v)) return v.reg;
    const r = allocReg();
    if (v instanceof RegExp) {
      curOps.push({ op: "CONST", dst: r, val: { __regex: v.toString() } });
    } else if (v instanceof Uint8Array) {
      curOps.push({ op: "CONST", dst: r, val: { __bytes: v.length } });
    } else if (typeof v === "bigint") {
      curOps.push({ op: "CONST", dst: r, val: { __bigint: v.toString().length } });
    } else if (typeof v === "function") {
      curOps.push({ op: "CONST", dst: r, val: { __ident: v.name || "anonymous" } });
    } else {
      curOps.push({ op: "CONST", dst: r, val: v });
    }
    return r;
  }

  function resetStep(stateKey, forcedBranch) {
    curOps = [];
    branchDecision = forcedBranch;
    branchRecorded = null;
    pathConstraints = new Map();
    closures = [];
    currentStateKey = stateKey;
  }

  function bin(op, a, b) {
    if (!isSym(a) && !isSym(b)) {
      switch (op) {
        case "+": return a + b; case "-": return a - b; case "*": return a * b;
        case "/": return a / b; case "%": return a % b; case "**": return a ** b;
        case "&": return a & b; case "|": return a | b; case "^": return a ^ b;
        case "<<": return a << b; case ">>": return a >> b; case ">>>": return a >>> b;
        case "==": return a == b; case "!=": return a != b;
        case "===": return a === b; case "!==": return a !== b;
        case "<": return a < b; case "<=": return a <= b;
        case ">": return a > b; case ">=": return a >= b;
        case "in": return a in b; case "instanceof": return a instanceof b;
      }
    }
    const ra = ensureReg(a), rb = ensureReg(b), dst = allocReg();
    curOps.push({ op: "BIN", dst, operator: op, a: ra, b: rb });
    const meta = {};
    if ((op === "==" || op === "===")) {
      if (isSym(a) && !isSym(b)) meta.eqConstraint = { reg: a.reg, val: b };
      else if (isSym(b) && !isSym(a)) meta.eqConstraint = { reg: b.reg, val: a };
    }
    return mkSym(dst, meta);
  }

  function unary(op, a) {
    if (!isSym(a)) {
      switch (op) {
        case "-": return -a; case "+": return +a; case "!": return !a;
        case "~": return ~a; case "typeof": return typeof a; case "void": return void a;
      }
    }
    const ra = ensureReg(a), dst = allocReg();
    curOps.push({ op: "UNARY", dst, operator: op, src: ra });
    return mkSym(dst);
  }

  function branch(cond) {
    if (!isSym(cond)) return Boolean(cond);
    const take = branchDecision !== null ? branchDecision : true;
    if (!branchRecorded) {
      branchRecorded = { condReg: cond.reg, eqConstraint: cond.eqConstraint || null };
    }
    if (take && cond.eqConstraint) {
      pathConstraints.set(cond.eqConstraint.reg, cond.eqConstraint.val);
    }
    return take;
  }

  function logAnd(a, rhsThunk) {
    if (!isSym(a)) return a ? rhsThunk() : a;
    return branch(a) ? rhsThunk() : a;
  }

  function logOr(a, rhsThunk) {
    if (!isSym(a)) return a ? a : rhsThunk();
    return branch(a) ? a : rhsThunk();
  }

  function logNullish(a, rhsThunk) {
    if (!isSym(a)) return (a !== null && a !== undefined) ? a : rhsThunk();
    return branch(a) ? a : rhsThunk();
  }

  function get(obj, prop) {
    if (!isSym(obj) && !isSym(prop)) return obj[prop];
    const rObj = ensureReg(obj), dst = allocReg();
    if (!isSym(prop) && typeof prop === "string") {
      curOps.push({ op: "GET_PROP_STR", dst, obj: rObj, prop });
    } else {
      curOps.push({ op: "GET_PROP", dst, obj: rObj, propReg: ensureReg(prop) });
    }
    return mkSym(dst);
  }

  function set(obj, prop, val) {
    if (!isSym(obj) && !isSym(prop)) {
      // Allow storing SymVal into plain JS containers (e.g. VM register array / stack)
      obj[prop] = val;
      return val;
    }
    const rObj = ensureReg(obj), rVal = ensureReg(val);
    if (!isSym(prop) && typeof prop === "string") {
      curOps.push({ op: "SET_PROP_STR", obj: rObj, prop, val: rVal });
    } else {
      curOps.push({ op: "SET_PROP", obj: rObj, keyReg: ensureReg(prop), val: rVal });
    }
    return val;
  }

  function setOp(op, obj, prop, val) {
    const binOp = op.slice(0, -1);
    const cur = get(obj, prop);
    return set(obj, prop, bin(binOp, cur, val));
  }

  function call(fn, args) {
    if (isSym(fn)) {
      const dst = allocReg();
      curOps.push({ op: "CALL", dst, thisReg: null, fnReg: fn.reg, args: args.map(ensureReg) });
      return mkSym(dst);
    }
    // Check if an equality constraint concretizes a SymVal arg (e.g. RP's Ajb(sp))
    const resolvedArgs = args.map(a => (isSym(a) && pathConstraints.has(a.reg)) ? pathConstraints.get(a.reg) : a);
    try {
      return fn.apply(undefined, resolvedArgs);
    } catch (e) {
      if (resolvedArgs.some(isSym)) {
        leaks.push({ stateKey: currentStateKey, fn: fn && fn.name || "<anon>", error: String(e) });
        const dst = allocReg();
        curOps.push({ op: "INTRINSIC", dst, name: (fn && fn.name) || "__uninstrumented", args: resolvedArgs.map(a => isSym(a) ? { __reg: a.reg } : a) });
        return mkSym(dst);
      }
      throw e;
    }
  }

  function callMember(obj, prop, args) {
    if (isSym(obj)) {
      const dst = allocReg();
      if (!isSym(prop) && typeof prop === "string") {
        curOps.push({ op: "CALL_METHOD", dst, thisReg: obj.reg, method: prop, args: args.map(ensureReg) });
      } else {
        curOps.push({ op: "CALL", dst, thisReg: obj.reg, fnReg: ensureReg(prop), args: args.map(ensureReg) });
      }
      return mkSym(dst);
    }
    const fn = obj[prop];
    const resolvedArgs = args.map(a => (isSym(a) && pathConstraints.has(a.reg)) ? pathConstraints.get(a.reg) : a);
    try {
      return fn.apply(obj, resolvedArgs);
    } catch (e) {
      if (resolvedArgs.some(isSym)) {
        leaks.push({ stateKey: currentStateKey, fn: String(prop), error: String(e) });
        const dst = allocReg();
        curOps.push({ op: "CALL_METHOD", dst, thisReg: ensureReg(obj), method: String(prop), args: resolvedArgs.map(ensureReg) });
        return mkSym(dst);
      }
      throw e;
    }
  }

  function newCall(ctor, args) {
    if (isSym(ctor)) {
      const dst = allocReg();
      curOps.push({ op: "NEW", dst, ctor: ctor.reg, args: args.map(ensureReg) });
      return mkSym(dst);
    }
    return new ctor(...args);
  }

  function makeEnv() {
    const stack = [];
    return {
      isSym,
      sym: (reg) => mkSym(reg),
      readReg(id) { return mkSym(id); },
      writeReg(id, val) {
        if (isSym(val)) {
          if (val.reg !== id) curOps.push({ op: "MOV", dst: id, src: val.reg });
        } else if (Array.isArray(val) && val.length === 0) {
          curOps.push({ op: "NEW_ARR", dst: id });
        } else if (val !== null && typeof val === "object" && Object.getPrototypeOf(val) === Object.prototype && Object.keys(val).length === 0) {
          curOps.push({ op: "NEW_OBJ", dst: id });
        } else if (val !== null && typeof val === "object" && (val.__closure || val.__ident || val.__special || val.__regex || val.__bigint !== undefined || val.__bytes !== undefined)) {
          curOps.push({ op: "CONST", dst: id, val });
        } else {
          curOps.push({ op: "CONST", dst: id, val });
        }
      },
      push(val) {
        const slot = allocReg();
        if (isSym(val)) {
          if (val.reg !== slot) curOps.push({ op: "MOV", dst: slot, src: val.reg });
        } else {
          curOps.push({ op: "CONST", dst: slot, val });
        }
        stack.push(slot);
        return mkSym(slot);
      },
      pop() {
        const slot = stack.length > 0 ? stack.pop() : allocReg();
        return mkSym(slot);
      },
      stackDepth() { return stack.length; },
      snapshotStack() { return stack.slice(); },
      restoreStack(snap) { stack.length = 0; for (let i = 0; i < snap.length; i++) stack.push(snap[i]); },
      readUpval(key) {
        const dst = allocReg();
        curOps.push({ op: "LOAD_UPVAL", dst, key });
        return mkSym(dst);
      },
      writeUpval(key, val) {
        curOps.push({ op: "STORE_UPVAL", key, src: ensureReg(val) });
      },
      emit(op) { curOps.push(op); },
      emitReturn(val) {
        curOps.push({ op: "RETURN", src: val !== undefined ? ensureReg(val) : null });
      },
      emitThrow(val) {
        curOps.push({ op: "THROW", src: ensureReg(val) });
      },
      registerClosure(entryState, meta) {
        closures.push({ state: entryState, meta: meta || {} });
      },
      concretize(v) {
        return (isSym(v) && pathConstraints.has(v.reg)) ? pathConstraints.get(v.reg) : v;
      },
    };
  }

  return {
    isSym, mkSym, ensureReg, allocReg, resetStep,
    bin, unary, branch, logAnd, logOr, logNullish, get, set, setOp, call, callMember, newCall,
    makeEnv,
    getStepOps: () => curOps,
    getBranch: () => branchRecorded,
    getClosures: () => closures,
    getLeaks: () => leaks,
    clearLeaks: () => { leaks = []; },
  };
})();
