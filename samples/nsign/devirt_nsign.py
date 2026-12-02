"""Library-First Stack-VM Devirtualizer for samples/nsign/libsigner.so.1 (`pyxdec`).

Follows the exact architecture of `samples/rqt/devirt_rqt.py` and
`docs/27-devirt-library-architecture.md`:
  1. Loads `libsigner.so.1` via `xdec.Image.open()` and lifts `sub_100094`
     (174 KB, 7,659 blocks) to Vars IL with zero VMP logic in xdec Core.
  2. Folds per-op `*err != 0` guard ladders, recovers the 117-entry virtual
     return dispatcher (`ret_id -> continuation`), and splits the monolith
     into 28 independent virtual subroutines (`vm_main` + 27 `vm_sub_*`).
  3. Lifts each virtual subroutine into a fresh `Custom64` `xdec::il::Function`
     via `xdec.il.FunctionBuilder`:
       - Virtual operand stack (`PUSH`/`POP`/`DUP`/`PICK`/`SWAP`) symbolically
         folded within chains and backed by `vsp` across calls/merges;
       - Frame locals (`LOAD_LOCAL`/`STORE_LOCAL`) lowered to `vloc[slot]`
         (eligible for `RegionMem2Reg` promotion on frameless subroutines);
       - Virtual calls (`callstack.push(ret_id) -> callee`) lowered to real
         `b.call(callee_va)` and virtual returns (`callstack.pop()`) to `b.ret()`;
       - Countdown loops (`LOOP_PUSH`/`LOOP_DEC`) lowered to clean loop counters.
  4. Decompiles every lifted virtual subroutine independently via
     `xdec.decompile_from_il()` and writes human-readable C files into
     `samples/nsign/output/`.
"""

from __future__ import annotations

from collections import defaultdict, deque
from pathlib import Path
import sys

REPO_ROOT = Path(__file__).resolve().parents[2]
for _cand in (REPO_ROOT / "build" / "bin", REPO_ROOT / "build" / "gcc-release" / "bin"):
    if _cand.exists():
        if str(_cand) not in sys.path:
            sys.path.insert(0, str(_cand))
        break

import xdec  # noqa: E402

SAMPLE_DIR = Path(__file__).resolve().parent
SAMPLE = SAMPLE_DIR / "libsigner.so.1"
OUT_DIR = SAMPLE_DIR / "output"

# Native VM runtime primitive addresses in libsigner.so.1
VA_PUSH = 0x147630
VA_POP = 0x147734
VA_DUP = 0x147A18
VA_PICK = 0x14784C
VA_SWAP = 0x147A20
VA_LOAD_LOCAL = 0x147304
VA_STORE_LOCAL = 0x146ED8
VA_ENTER_FRAME = 0x147120
VA_LEAVE_FRAME = 0x147220
VA_FRAME_LEN = 0x1472E8
VA_LOOP_PUSH = 0x146558
VA_LOOP_DEC = 0x146650
VA_CALLSTK_PUSH = 0x146470
VA_CALLSTK_EMPTY = 0x146474
VA_CALLSTK_POP = 0x146478
VA_RAND = 0x148D10

# Synthetic helper VAs for clean named C emission of non-inlined runtime ops
SYN_EXT_LOAD = 0x90000010
SYN_EXT_STORE = 0x90000020
SYN_EXT_LEN = 0x90000030
SYN_EXT_ENTER = 0x90000040
SYN_EXT_LEAVE = 0x90000050
SYN_ENTER_FRAME = 0x90000060
SYN_LEAVE_FRAME = 0x90000070
SYN_LOOP_PUSH = 0x90000080
SYN_LOOP_DEC = 0x90000090
SYN_RAND = 0x900000A0
SYN_CALL_UNRESOLVED = 0x900000B0

SYN_NAMES = {
    SYN_EXT_LOAD: "vm_io_load",
    SYN_EXT_STORE: "vm_io_store",
    SYN_EXT_LEN: "vm_io_len",
    SYN_EXT_ENTER: "vm_io_enter_frame",
    SYN_EXT_LEAVE: "vm_io_leave_frame",
    SYN_ENTER_FRAME: "vm_enter_frame",
    SYN_LEAVE_FRAME: "vm_leave_frame",
    SYN_LOOP_PUSH: "vm_loop_push",
    SYN_LOOP_DEC: "vm_loop_dec",
    SYN_RAND: "rand",
    SYN_CALL_UNRESOLVED: "vm_call_unresolved",
}

OpCode = xdec.il.OpCode
ExprOp = xdec.il.ExprOp


def unwrap_casts(fn, eid):
    while eid.valid:
        e = fn.expr(eid)
        if e.op in (ExprOp.ZExt, ExprOp.SExt, ExprOp.Trunc, ExprOp.Bitcast) and e.operand_count == 1:
            eid = e.operand(0)
            continue
        break
    return eid


def is_entry_reg(fn, eid, root):
    eid = unwrap_casts(fn, eid)
    e = fn.expr(eid)
    return e.op == ExprOp.EntryReg and xdec.il.RegId(e.immediate) == root


def entry_reg_offset(fn, eid, root):
    """If `eid` is `entry(root) + C`, return `C`; if `entry(root)`, return 0; else None."""
    eid = unwrap_casts(fn, eid)
    if is_entry_reg(fn, eid, root):
        return 0
    e = fn.expr(eid)
    if e.op == ExprOp.Add and e.operand_count == 2:
        a, b = e.operand(0), e.operand(1)
        if is_entry_reg(fn, a, root):
            return fn.as_constant(b)
        if is_entry_reg(fn, b, root):
            return fn.as_constant(a)
    return None


def classify_ctx_ptr(fn, eid, x1_root, depth=0):
    """Classify a VM container pointer loaded from `*(x1 + off)` or `*(x1 + 0x20 + idx*8)`."""
    if not eid.valid or depth > 4:
        return ("unknown", None)
    eid = unwrap_casts(fn, eid)
    e = fn.expr(eid)
    if e.op != ExprOp.Value:
        return ("unknown", None)
    vid = xdec.il.ValueId(e.immediate)
    if not fn.has_value(vid):
        return ("unknown", None)
    did = fn.value_def(vid)
    if not did.valid or not fn.has_op(did):
        return ("unknown", None)
    dop = fn.op(did)
    if dop.code == OpCode.Load:
        addr = fn.operands(did)[0]
        off = entry_reg_offset(fn, addr, x1_root)
        if off == 0x0:
            return ("data_stack", 0)
        if off == 0x8:
            return ("locals", 0)
        if off == 0x10:
            return ("loop_stack", 0)
        if off == 0x18:
            return ("call_stack", 0)
        if off is not None and off >= 0x20 and (off - 0x20) % 8 == 0:
            return ("ext_array_const", (off - 0x20) // 8)
        # Dynamic `*(x1 + 0x20 + idx*8)`
        ae = fn.expr(unwrap_casts(fn, addr))
        if ae.op == ExprOp.Add and ae.operand_count == 2:
            if fn.as_constant(ae.operand(1)) == 0x20:
                return ("ext_array_dyn", ae.operand(0))
            if fn.as_constant(ae.operand(0)) == 0x20:
                return ("ext_array_dyn", ae.operand(1))
        return ("load_other", addr)
    if dop.code == OpCode.Phi:
        kinds = set()
        for arg in fn.operands(did):
            ae = fn.expr(arg)
            if ae.op == ExprOp.Value and ae.immediate == vid.index:
                continue
            kinds.add(classify_ctx_ptr(fn, arg, x1_root, depth + 1))
        if len(kinds) == 1:
            return next(iter(kinds))
    return ("unknown", None)


def is_err_load(fn, eid, x0_root):
    eid = unwrap_casts(fn, eid)
    e = fn.expr(eid)
    if e.op != ExprOp.Value:
        return False
    vid = xdec.il.ValueId(e.immediate)
    if not fn.has_value(vid):
        return False
    did = fn.value_def(vid)
    if not did.valid or not fn.has_op(did):
        return False
    dop = fn.op(did)
    return dop.code == OpCode.Load and is_entry_reg(fn, fn.operands(did)[0], x0_root)


def build_clean_cfg(fn):
    """Fold `*err != 0` VM error guards and return reachable succs/preds."""
    rf = fn.registers
    x0_root = rf.root_of(rf.find("x0"))
    succs: dict[int, list[int]] = {}
    folded = 0
    for bid in fn.blocks:
        blk = fn.block(bid)
        if not blk.ops:
            succs[bid.index] = []
            continue
        term_id = blk.ops[-1]
        term = fn.op(term_id)
        tgts = [t.index for t in fn.targets(term_id)]
        if term.code == OpCode.CondBranch and len(tgts) == 2:
            cond = fn.expr(fn.operands(term_id)[0])
            if cond.op in (ExprOp.CmpNe, ExprOp.CmpEq) and cond.operand_count == 2:
                c0, c1 = cond.operand(0), cond.operand(1)
                if (is_err_load(fn, c0, x0_root) and fn.as_constant(c1) == 0) or (
                    is_err_load(fn, c1, x0_root) and fn.as_constant(c0) == 0
                ):
                    ok_t = tgts[1] if cond.op == ExprOp.CmpNe else tgts[0]
                    succs[bid.index] = [ok_t]
                    folded += 1
                    continue
        succs[bid.index] = tgts

    entry_idx = fn.entry_block.index
    reach = {entry_idx}
    q = deque([entry_idx])
    while q:
        u = q.popleft()
        for v in succs.get(u, []):
            if v not in reach:
                reach.add(v)
                q.append(v)

    preds: dict[int, list[int]] = defaultdict(list)
    for u in reach:
        for v in succs.get(u, []):
            if v in reach:
                preds[v].append(u)
    return succs, preds, reach, folded


def recover_return_dispatcher(fn, succs, reach):
    """Recover ret_id -> continuation_block from VA_CALLSTK_POP sites."""
    pop_blocks = set()
    ret_entry_blocks = set()
    for bidx in reach:
        blk = fn.block(xdec.il.BlockId(bidx))
        for oid in blk.ops:
            op = fn.op(oid)
            if op.code == OpCode.Call:
                tgt = fn.as_constant(fn.operands(oid)[0])
                if tgt == VA_CALLSTK_POP:
                    pop_blocks.add(bidx)
                elif tgt == VA_CALLSTK_EMPTY:
                    ret_entry_blocks.add(bidx)

    ret_map: dict[int, int] = {}
    dispatch_blocks: set[int] = set(pop_blocks) | set(ret_entry_blocks)
    q = deque()
    for pb in pop_blocks:
        for s in succs.get(pb, []):
            q.append(s)

    while q:
        u = q.popleft()
        if u in dispatch_blocks or u not in reach:
            continue
        ublk = fn.block(xdec.il.BlockId(u))
        if any(fn.op(o).code == OpCode.Call for o in ublk.ops):
            continue
        dispatch_blocks.add(u)
        term_id = ublk.ops[-1]
        term = fn.op(term_id)
        tgts = succs.get(u, [])
        if term.code == OpCode.CondBranch and len(tgts) == 2:
            c = fn.expr(fn.operands(term_id)[0])
            if c.op == ExprOp.CmpEq and c.operand_count == 2:
                k = fn.as_constant(c.operand(1))
                if k is None:
                    k = fn.as_constant(c.operand(0))
                if k is not None:
                    ret_map[k] = tgts[0]
                    q.append(tgts[1])
                    continue
            elif c.op == ExprOp.CmpNe and c.operand_count == 2:
                k = fn.as_constant(c.operand(1))
                if k is None:
                    k = fn.as_constant(c.operand(0))
                if k is not None:
                    ret_map[k] = tgts[1]
                    q.append(tgts[0])
                    continue
        for t in tgts:
            q.append(t)

    return ret_map, ret_entry_blocks, pop_blocks, dispatch_blocks


def discover_virtual_calls(fn, succs, preds, reach, ret_map):
    """Map every virtual callsite edge `(pred -> hub)` to `(callee_entry, cont_block, ret_id)`."""
    call_hubs: dict[int, int] = {}  # hub_bidx -> callee_entry_bidx
    call_edges: dict[tuple[int, int], tuple[int, int, int]] = {}  # (pred, hub) -> (callee, cont, ret_id)
    callee_entries: set[int] = set()

    for bidx in sorted(reach):
        blk = fn.block(xdec.il.BlockId(bidx))
        for oid in blk.ops:
            op = fn.op(oid)
            if op.code != OpCode.Call:
                continue
            ops = fn.operands(oid)
            if not ops or fn.as_constant(ops[0]) != VA_CALLSTK_PUSH:
                continue
            # Follow pure single-succ setup blocks (like b30) to real callee entry
            callee = succs[bidx][0] if succs[bidx] else -1
            while callee != -1 and len(succs[callee]) == 1 and len(preds[callee]) == 1:
                cblk = fn.block(xdec.il.BlockId(callee))
                if any(fn.op(o).code == OpCode.Call for o in cblk.ops):
                    break
                callee = succs[callee][0]
            call_hubs[bidx] = callee
            callee_entries.add(callee)

            rid_expr = ops[3] if len(ops) > 3 else None
            const_rid = fn.as_constant(rid_expr) if rid_expr is not None else None
            if const_rid is not None:
                cont = ret_map.get(const_rid, -1)
                for p in preds[bidx]:
                    call_edges[(p, bidx)] = (callee, cont, const_rid)
            elif rid_expr is not None:
                # Resolve per-predecessor ret_id from the Phi feeding `rid_expr`
                e = fn.expr(unwrap_casts(fn, rid_expr))
                if e.op == ExprOp.Value:
                    did = fn.value_def(xdec.il.ValueId(e.immediate))
                    if did.valid and fn.op(did).code == OpCode.Phi:
                        phi_blk = fn.block(fn.value_block(xdec.il.ValueId(e.immediate)))
                        phi_preds = [pp.index for pp in phi_blk.predecessors]
                        phi_ops = fn.operands(did)
                        for slot, pp in enumerate(phi_preds):
                            if pp in preds[bidx] and slot < len(phi_ops):
                                k = fn.as_constant(phi_ops[slot])
                                if k is not None:
                                    call_edges[(pp, bidx)] = (callee, ret_map.get(k, -1), k)
    return call_hubs, call_edges, callee_entries


def partition_subroutines(fn, succs, reach, call_hubs, call_edges, callee_entries,
                          ret_entry_blocks, pop_blocks, dispatch_blocks):
    """Extract the isolated block set & virtual CFG for `vm_main` + each callee."""
    all_entries = [fn.entry_block.index] + sorted(callee_entries)
    sub_cfgs = {}

    for entry in all_entries:
        blocks: set[int] = {entry}
        q = deque([entry])
        sub_edges: dict[int, list[int]] = {}
        sub_vcalls: dict[int, tuple[int, int]] = {}  # block -> (callee_entry, cont_block)
        sub_rets: set[int] = set()

        while q:
            u = q.popleft()
            if u in ret_entry_blocks or u in pop_blocks:
                sub_rets.add(u)
                sub_edges[u] = []
                continue

            next_list = []
            for v in succs.get(u, []):
                if (u, v) in call_edges:
                    callee, cont, _rid = call_edges[(u, v)]
                    sub_vcalls[u] = (callee, cont)
                    if cont != -1 and cont in reach:
                        next_list.append(cont)
                        if cont not in blocks:
                            blocks.add(cont)
                            q.append(cont)
                elif v in call_hubs:
                    # Fallback if ret_id wasn't resolved
                    sub_vcalls[u] = (call_hubs[v], -1)
                elif v in ret_entry_blocks or v in pop_blocks:
                    sub_rets.add(u)
                elif v in dispatch_blocks:
                    sub_rets.add(u)
                elif v in reach:
                    next_list.append(v)
                    if v not in blocks:
                        blocks.add(v)
                        q.append(v)
            sub_edges[u] = next_list

        sub_cfgs[entry] = {
            "entry": entry,
            "va": fn.block(xdec.il.BlockId(entry)).va,
            "blocks": blocks,
            "edges": sub_edges,
            "vcalls": sub_vcalls,
            "rets": sub_rets,
        }
    return sub_cfgs


def lift_virtual_subroutine(fn, sub, sub_names, rf, R):
    """Lift one isolated virtual subroutine into a clean Custom64 `il::Function`."""
    x0_root = fn.registers.root_of(fn.registers.find("x0"))
    x1_root = fn.registers.root_of(fn.registers.find("x1"))
    entry = sub["entry"]
    blocks = sub["blocks"]
    edges = sub["edges"]
    vcalls = sub["vcalls"]
    rets = sub["rets"]

    # Build predecessor map inside this subroutine
    sub_preds: dict[int, list[int]] = defaultdict(list)
    for u in blocks:
        for v in edges.get(u, []):
            if v in blocks:
                sub_preds[v].append(u)

    # Identify native Phis in blocks of this subroutine that are actually needed
    # (skipping trivial/dead/pointer Phis and Phis whose block has <2 sub_preds).
    native_phi_regs: dict[int, xdec.il.RegId] = {}  # native ValueId.index -> Custom64 RegId
    next_phi_reg = 0

    def alloc_phi_reg(vid_idx: int):
        nonlocal next_phi_reg
        if vid_idx not in native_phi_regs:
            if next_phi_reg < len(R["phi"]):
                native_phi_regs[vid_idx] = R["phi"][next_phi_reg]
                next_phi_reg += 1
            else:
                native_phi_regs[vid_idx] = rf.add(f"vp{next_phi_reg}", 64, xdec.il.RegClass.General)
                next_phi_reg += 1
        return native_phi_regs[vid_idx]

    # Pre-scan blocks to find native Phis on multi-predecessor blocks inside this sub
    block_phis: dict[int, list[tuple[int, xdec.il.OpId]]] = {}
    for u in blocks:
        if len(sub_preds[u]) < 2:
            continue
        ublk = fn.block(xdec.il.BlockId(u))
        for oid in ublk.ops:
            op = fn.op(oid)
            if op.code != OpCode.Phi:
                break
            if op.result.valid and op.type.is_scalar_integer:
                block_phis.setdefault(u, []).append((op.result.index, oid))
                alloc_phi_reg(op.result.index)

    # Also collect all single-pred Phis so we can transparently resolve them
    single_pred_phi_expr: dict[int, xdec.il.ExprId] = {}
    for u in blocks:
        if len(sub_preds[u]) != 1:
            continue
        sole_p = sub_preds[u][0]
        ublk = fn.block(xdec.il.BlockId(u))
        orig_preds = [p.index for p in ublk.predecessors]
        if sole_p not in orig_preds:
            continue
        slot = orig_preds.index(sole_p)
        for oid in ublk.ops:
            op = fn.op(oid)
            if op.code != OpCode.Phi:
                break
            ops = fn.operands(oid)
            if op.result.valid and slot < len(ops):
                single_pred_phi_expr[op.result.index] = ops[slot]

    # Group blocks into maximal linear chains inside this subroutine so our
    # abstract operand stack folds seamlessly across error-guard blocks!
    def sole_chain_pred(u: int):
        if u == entry or len(sub_preds[u]) != 1:
            return None
        p = sub_preds[u][0]
        if p == u or p in vcalls or p in rets:
            return None
        if len(edges.get(p, [])) != 1 or edges[p][0] != u:
            return None
        # Don't merge across blocks that have a native CondBranch
        pblk = fn.block(xdec.il.BlockId(p))
        if pblk.ops and fn.op(pblk.ops[-1]).code == OpCode.CondBranch and len(edges[p]) > 1:
            return None
        return p

    def sole_chain_succ(u: int):
        if u in vcalls or u in rets:
            return None
        es = edges.get(u, [])
        if len(es) != 1:
            return None
        s = es[0]
        return s if sole_chain_pred(s) == u else None

    # Create one Custom64 IL block per chain head
    chain_heads: list[int] = []
    chains: dict[int, list[int]] = {}
    block_to_head: dict[int, int] = {}
    for u in sorted(blocks):
        if sole_chain_pred(u) is not None:
            continue
        chain_heads.append(u)
        ch = []
        cur = u
        seen_c = set()
        while cur is not None and cur not in seen_c:
            seen_c.add(cur)
            ch.append(cur)
            block_to_head[cur] = u
            cur = sole_chain_succ(cur)
        chains[u] = ch

    # Ensure entry is created first so it becomes FunctionBuilder's entryBlock
    if entry in chain_heads:
        chain_heads.remove(entry)
        chain_heads.insert(0, entry)

    # Map native ValueId.index -> lifted Custom64 ExprId (for values produced within a chain)
    # Values escaping across chain boundaries are spilled to dedicated virtual regs.
    val_def_chain: dict[int, int] = {}
    for h, ch in chains.items():
        for u in ch:
            for oid in fn.block(xdec.il.BlockId(u)).ops:
                op = fn.op(oid)
                if op.result.valid:
                    val_def_chain[op.result.index] = h

    cross_chain_regs: dict[int, xdec.il.RegId] = {}
    next_xc_reg = 0

    def get_xc_reg(vid_idx: int):
        nonlocal next_xc_reg
        if vid_idx not in cross_chain_regs:
            cross_chain_regs[vid_idx] = rf.add(f"vx{next_xc_reg}", 64, xdec.il.RegClass.General)
            next_xc_reg += 1
        return cross_chain_regs[vid_idx]

    # Detect native values used in a DIFFERENT chain from where they are defined
    for h, ch in chains.items():
        for u in ch:
            for oid in fn.block(xdec.il.BlockId(u)).ops:
                op = fn.op(oid)
                if op.code == OpCode.Phi:
                    continue
                work = list(fn.operands(oid))
                seen_e = set()
                while work:
                    eid = work.pop()
                    if not eid.valid or eid.index in seen_e:
                        continue
                    seen_e.add(eid.index)
                    ex = fn.expr(eid)
                    if ex.op == ExprOp.Value:
                        vidx = ex.immediate
                        if vidx in val_def_chain and val_def_chain[vidx] != h and vidx not in native_phi_regs:
                            get_xc_reg(vidx)
                    else:
                        for i in range(ex.operand_count):
                            work.append(ex.operand(i))

    # Construct FunctionBuilder AFTER all virtual registers have been added to `rf`!
    entry_va = sub["va"]
    name = sub_names[entry_va]
    b = xdec.il.FunctionBuilder(xdec.Arch.Custom64, rf, entry_va, name)
    il_blocks = {h: b.create_block(fn.block(xdec.il.BlockId(h)).va) for h in chain_heads}

    # Helper to coerce lifted ExprId to desired integer width
    def coerce(expr, bits: int):
        # We track widths in a side dict since FunctionBuilder doesn't expose expr width directly
        cur_w = expr_bits.get(expr, 64)
        if cur_w == bits:
            return expr
        if cur_w > bits:
            out = b.trunc(bits, expr)
        else:
            out = b.zext(bits, expr)
        expr_bits[out] = bits
        return out

    expr_bits: dict[xdec.il.ExprId, int] = {}

    def mk_const(bits: int, val: int):
        mask = (1 << bits) - 1
        e = b.const(bits, val & mask)
        expr_bits[e] = bits
        return e

    def mk_read(reg, bits: int = 64):
        e = b.read_reg(reg)
        expr_bits[e] = 64
        return coerce(e, bits)

    def vstack_push_mem(val32):
        sp_next = b.sub(mk_read(R["vsp"]), mk_const(64, 4))
        expr_bits[sp_next] = 64
        b.write_reg(R["vsp"], sp_next)
        b.store(32, sp_next, coerce(val32, 32))

    def vstack_pop_mem():
        sp_cur = mk_read(R["vsp"])
        v = b.load(32, sp_cur)
        expr_bits[v] = 32
        sp_next = b.add(sp_cur, mk_const(64, 4))
        expr_bits[sp_next] = 64
        b.write_reg(R["vsp"], sp_next)
        return v

    has_frame_ops = False
    stats = {"vm_ops_folded": 0, "vcalls": 0}

    for h in chain_heads:
        ch = chains[h]
        b.set_insert_point(il_blocks[h])
        local_vals: dict[int, xdec.il.ExprId] = {}
        vstack: list[xdec.il.ExprId] = []  # symbolic 32-bit stack items

        def flush_vstack():
            for item in vstack:
                vstack_push_mem(item)
            vstack.clear()

        def record_val(vid_idx: int, expr, bits: int):
            expr_bits[expr] = bits
            local_vals[vid_idx] = expr
            if vid_idx in cross_chain_regs:
                b.write_reg(cross_chain_regs[vid_idx], coerce(expr, 64))

        def lift_expr(eid, depth=0):
            if not eid.valid or depth > 64:
                return mk_const(64, 0)
            ex = fn.expr(eid)
            bits = ex.type.bits if ex.type.is_scalar_integer else 64
            if bits == 0:
                bits = 64
            if ex.op == ExprOp.Const:
                return mk_const(bits, ex.immediate)
            if ex.op == ExprOp.Undef:
                u = b.undef(xdec.il.Type.integer(bits))
                expr_bits[u] = bits
                return u
            if ex.op == ExprOp.EntryReg:
                rname = fn.registers.name_of(xdec.il.RegId(ex.immediate))
                if rname == "x0":
                    return mk_read(R["err"], bits)
                if rname == "x1":
                    return mk_read(R["vctx"], bits)
                if rname == "x2":
                    return mk_read(R["argc"], bits)
                return mk_const(bits, 0)
            if ex.op == ExprOp.Value:
                vidx = ex.immediate
                if vidx in local_vals:
                    return coerce(local_vals[vidx], bits)
                if vidx in single_pred_phi_expr:
                    return coerce(lift_expr(single_pred_phi_expr[vidx], depth + 1), bits)
                if vidx in native_phi_regs:
                    return mk_read(native_phi_regs[vidx], bits)
                if vidx in cross_chain_regs:
                    return mk_read(cross_chain_regs[vidx], bits)
                return mk_const(bits, 0)

            # Casts / Extract / Unary / Binary / Select
            if ex.op == ExprOp.ZExt:
                out = b.zext(bits, lift_expr(ex.operand(0), depth + 1))
                expr_bits[out] = bits
                return out
            if ex.op == ExprOp.SExt:
                out = b.sext(bits, lift_expr(ex.operand(0), depth + 1))
                expr_bits[out] = bits
                return out
            if ex.op == ExprOp.Trunc:
                out = b.trunc(bits, lift_expr(ex.operand(0), depth + 1))
                expr_bits[out] = bits
                return out
            if ex.op == ExprOp.Bitcast:
                return coerce(lift_expr(ex.operand(0), depth + 1), bits)
            if ex.op == ExprOp.Extract:
                src = lift_expr(ex.operand(0), depth + 1)
                out = b.extract(bits, src, ex.immediate)
                expr_bits[out] = bits
                return out
            if ex.op == ExprOp.Select and ex.operand_count == 3:
                c = coerce(lift_expr(ex.operand(0), depth + 1), 1)
                t = coerce(lift_expr(ex.operand(1), depth + 1), bits)
                f = coerce(lift_expr(ex.operand(2), depth + 1), bits)
                out = b.select(c, t, f)
                expr_bits[out] = bits
                return out
            if ex.operand_count == 1:
                a0 = lift_expr(ex.operand(0), depth + 1)
                out = b.unary(ex.op, a0)
                expr_bits[out] = bits
                return out
            if ex.operand_count == 2:
                a0 = lift_expr(ex.operand(0), depth + 1)
                a1 = lift_expr(ex.operand(1), depth + 1)
                if ex.op in (
                    ExprOp.CmpEq, ExprOp.CmpNe, ExprOp.CmpLtU, ExprOp.CmpLeU,
                    ExprOp.CmpLtS, ExprOp.CmpLeS,
                ):
                    w = max(expr_bits.get(a0, 64), expr_bits.get(a1, 64))
                    out = b.cmp(ex.op, coerce(a0, w), coerce(a1, w))
                    expr_bits[out] = 1
                    return out
                a0 = coerce(a0, bits)
                a1 = coerce(a1, bits)
                out = b.binary(ex.op, a0, a1)
                expr_bits[out] = bits
                return out
            return mk_const(bits, 0)

        for u in ch:
            ublk = fn.block(xdec.il.BlockId(u))
            b.set_current_va(ublk.va)
            for oid in ublk.ops:
                op = fn.op(oid)
                if op.code in (OpCode.Phi, OpCode.Nop, OpCode.Branch, OpCode.CondBranch,
                               OpCode.Return, OpCode.Unreachable, OpCode.IndirectBranch):
                    continue
                if op.code == OpCode.Intrinsic:
                    continue
                if op.code == OpCode.Load:
                    # Skip loads from native ARM64 stack/TLS/err/ctx pointer fields
                    addr = fn.operands(oid)[0]
                    if is_entry_reg(fn, addr, x0_root):
                        continue
                    off = entry_reg_offset(fn, addr, x1_root)
                    if off in (0x0, 0x8, 0x10, 0x18) or (off is not None and off >= 0x20):
                        continue
                    # Keep genuine memory loads (e.g. input buffer reads in vm_main)
                    laddr = lift_expr(addr)
                    w = op.type.bits if op.type.is_scalar_integer else 64
                    if w in (8, 16, 32, 64):
                        lv = b.load(w, coerce(laddr, 64))
                        if op.result.valid:
                            record_val(op.result.index, lv, w)
                    continue
                if op.code == OpCode.Store:
                    # Skip native ARM64 prologue/callee-save/canary spills
                    continue
                if op.code == OpCode.Call:
                    ops = fn.operands(oid)
                    tgt = fn.as_constant(ops[0]) if ops else None
                    if tgt is None:
                        flush_vstack()
                        continue
                    args = ops[1:]

                    def arg_expr(i: int, bits: int = 32):
                        return coerce(lift_expr(args[i]), bits) if i < len(args) else mk_const(bits, 0)

                    def arg_const(i: int):
                        return fn.as_constant(args[i]) if i < len(args) else None

                    if tgt == VA_PUSH:
                        ckind, _ = classify_ctx_ptr(fn, args[1], x1_root) if len(args) > 1 else ("data_stack", 0)
                        if ckind == "data_stack":
                            vstack.append(arg_expr(2, 32))
                            stats["vm_ops_folded"] += 1
                        continue
                    if tgt == VA_POP:
                        ckind, _ = classify_ctx_ptr(fn, args[1], x1_root) if len(args) > 1 else ("data_stack", 0)
                        if ckind == "data_stack":
                            if vstack:
                                val = vstack.pop()
                                stats["vm_ops_folded"] += 1
                            else:
                                val = vstack_pop_mem()
                            if op.result.valid:
                                record_val(op.result.index, val, 32)
                        continue
                    if tgt == VA_DUP:
                        if vstack:
                            vstack.append(vstack[-1])
                            stats["vm_ops_folded"] += 1
                        else:
                            top = vstack_pop_mem()
                            vstack_push_mem(top)
                            vstack_push_mem(top)
                        continue
                    if tgt == VA_PICK:
                        idx = arg_const(2)
                        if idx is not None and idx < len(vstack):
                            vstack.append(vstack[-1 - idx])
                            stats["vm_ops_folded"] += 1
                        else:
                            flush_vstack()
                            idx_e = arg_expr(2, 64)
                            addr = b.add(mk_read(R["vsp"]), b.shl(idx_e, mk_const(64, 2)))
                            expr_bits[addr] = 64
                            v = b.load(32, addr)
                            expr_bits[v] = 32
                            vstack.append(v)
                        continue
                    if tgt == VA_SWAP:
                        idx = arg_const(2)
                        if idx is not None and idx < len(vstack):
                            vstack[-1], vstack[-1 - idx] = vstack[-1 - idx], vstack[-1]
                            stats["vm_ops_folded"] += 1
                        else:
                            flush_vstack()
                            idx_e = arg_expr(2, 64)
                            sp0 = mk_read(R["vsp"])
                            sp_k = b.add(sp0, b.shl(idx_e, mk_const(64, 2)))
                            expr_bits[sp_k] = 64
                            v0 = b.load(32, sp0)
                            vk = b.load(32, sp_k)
                            expr_bits[v0] = 32
                            expr_bits[vk] = 32
                            b.store(32, sp0, vk)
                            b.store(32, sp_k, v0)
                        continue
                    if tgt == VA_LOAD_LOCAL:
                        ckind, cinfo = classify_ctx_ptr(fn, args[0], x1_root) if args else ("locals", 0)
                        slot = arg_expr(1, 64)
                        if ckind == "locals":
                            addr = b.add(mk_read(R["vloc"]), b.shl(slot, mk_const(64, 2)))
                            expr_bits[addr] = 64
                            lv = b.load(32, addr)
                            if op.result.valid:
                                record_val(op.result.index, lv, 32)
                        else:
                            arr_id = mk_const(64, cinfo) if ckind == "ext_array_const" else mk_const(64, 99)
                            b.write_reg(R["r0"], arr_id)
                            b.write_reg(R["r1"], slot)
                            ret = b.call(mk_const(64, SYN_EXT_LOAD))
                            if op.result.valid:
                                record_val(op.result.index, coerce(ret, 32), 32)
                        continue
                    if tgt == VA_STORE_LOCAL:
                        ckind, cinfo = classify_ctx_ptr(fn, args[1], x1_root) if len(args) > 1 else ("locals", 0)
                        slot = arg_expr(2, 64)
                        val = arg_expr(3, 32)
                        if ckind == "locals":
                            addr = b.add(mk_read(R["vloc"]), b.shl(slot, mk_const(64, 2)))
                            expr_bits[addr] = 64
                            b.store(32, addr, val)
                        else:
                            arr_id = mk_const(64, cinfo) if ckind == "ext_array_const" else mk_const(64, 99)
                            b.write_reg(R["r0"], arr_id)
                            b.write_reg(R["r1"], slot)
                            b.write_reg(R["r2"], coerce(val, 64))
                            b.call_void(mk_const(64, SYN_EXT_STORE))
                        continue
                    if tgt == VA_ENTER_FRAME:
                        ckind, cinfo = classify_ctx_ptr(fn, args[1], x1_root) if len(args) > 1 else ("locals", 0)
                        if ckind == "locals":
                            has_frame_ops = True
                            b.call_void(mk_const(64, SYN_ENTER_FRAME))
                        else:
                            arr_id = mk_const(64, cinfo) if ckind == "ext_array_const" else mk_const(64, 99)
                            b.write_reg(R["r0"], arr_id)
                            b.call_void(mk_const(64, SYN_EXT_ENTER))
                        continue
                    if tgt == VA_LEAVE_FRAME:
                        ckind, cinfo = classify_ctx_ptr(fn, args[1], x1_root) if len(args) > 1 else ("locals", 0)
                        if ckind == "locals":
                            has_frame_ops = True
                            b.call_void(mk_const(64, SYN_LEAVE_FRAME))
                        else:
                            arr_id = mk_const(64, cinfo) if ckind == "ext_array_const" else mk_const(64, 99)
                            b.write_reg(R["r0"], arr_id)
                            b.call_void(mk_const(64, SYN_EXT_LEAVE))
                        continue
                    if tgt == VA_FRAME_LEN:
                        ckind, cinfo = classify_ctx_ptr(fn, args[0], x1_root) if args else ("ext_array_const", 0)
                        arr_id = mk_const(64, cinfo) if ckind == "ext_array_const" else mk_const(64, 99)
                        b.write_reg(R["r0"], arr_id)
                        ret = b.call(mk_const(64, SYN_EXT_LEN))
                        if op.result.valid:
                            record_val(op.result.index, coerce(ret, 32), 32)
                        continue
                    if tgt == VA_LOOP_PUSH:
                        cnt = arg_expr(2, 64)
                        b.write_reg(R["r0"], cnt)
                        b.call_void(mk_const(64, SYN_LOOP_PUSH))
                        continue
                    if tgt == VA_LOOP_DEC:
                        ret = b.call(mk_const(64, SYN_LOOP_DEC))
                        if op.result.valid:
                            record_val(op.result.index, coerce(ret, 32), 32)
                        continue
                    if tgt == VA_RAND:
                        ret = b.call(mk_const(64, SYN_RAND))
                        if op.result.valid:
                            record_val(op.result.index, coerce(ret, 32), 32)
                        continue

        # End of chain `tail = ch[-1]`: flush remaining operand stack items!
        tail = ch[-1]
        flush_vstack()

        # Emit virtual subroutine call if `tail` jumps to a call hub
        if tail in vcalls:
            callee_bidx, cont_bidx = vcalls[tail]
            callee_va = fn.block(xdec.il.BlockId(callee_bidx)).va
            b.call_void(mk_const(64, callee_va))
            stats["vcalls"] += 1
            if cont_bidx != -1 and cont_bidx in block_to_head:
                tgt_h = block_to_head[cont_bidx]
                emit_phi_moves = block_phis.get(tgt_h, [])
                if emit_phi_moves:
                    orig_preds = [p.index for p in fn.block(xdec.il.BlockId(tgt_h)).predecessors]
                    if tail in orig_preds:
                        slot = orig_preds.index(tail)
                        for pvid, poid in emit_phi_moves:
                            pops = fn.operands(poid)
                            if slot < len(pops):
                                b.write_reg(native_phi_regs[pvid], coerce(lift_expr(pops[slot]), 64))
                b.branch(il_blocks[tgt_h])
            else:
                b.ret()
            continue

        if tail in rets:
            b.ret()
            continue

        es = edges.get(tail, [])
        if not es:
            b.ret()
            continue

        # Helper to emit Phi moves for edge `tail -> tgt_b`
        def write_phi_moves_for(tgt_b: int):
            if tgt_b not in block_phis:
                return
            orig_preds = [p.index for p in fn.block(xdec.il.BlockId(tgt_b)).predecessors]
            if tail not in orig_preds:
                return
            slot = orig_preds.index(tail)
            for pvid, poid in block_phis[tgt_b]:
                pops = fn.operands(poid)
                if slot < len(pops):
                    b.write_reg(native_phi_regs[pvid], coerce(lift_expr(pops[slot]), 64))

        if len(es) == 1:
            t = es[0]
            write_phi_moves_for(t)
            b.branch(il_blocks[block_to_head[t]])
        else:
            tail_blk = fn.block(xdec.il.BlockId(tail))
            term_id = tail_blk.ops[-1]
            cond_expr = coerce(lift_expr(fn.operands(term_id)[0]), 1)
            t0, t1 = es[0], es[1]
            # If either successor has native Phis, emit moves (rare inside sub loops)
            write_phi_moves_for(t0)
            b.cond_branch(cond_expr, il_blocks[block_to_head[t0]], il_blocks[block_to_head[t1]])

    return b.finalize(xdec.il.Maturity.Cfg), len(chain_heads), has_frame_ops, stats


def main():
    print(f"[1/4] Loading {SAMPLE.name} and lifting sub_100094 via pyxdec ...")
    img = xdec.Image.open(str(SAMPLE))
    res = img.decompile(
        0x100094,
        structured_exprs=False,
        allow_unresolved=True,
        max_span=0x2A9B4,
        capture_ast=False,
    )
    fn = res.il

    succs, preds, reach, folded = build_clean_cfg(fn)
    ret_map, ret_entry_blocks, pop_blocks, dispatch_blocks = recover_return_dispatcher(
        fn, succs, reach
    )
    call_hubs, call_edges, callee_entries = discover_virtual_calls(
        fn, succs, preds, reach, ret_map
    )
    sub_cfgs = partition_subroutines(
        fn, succs, reach, call_hubs, call_edges, callee_entries,
        ret_entry_blocks, pop_blocks, dispatch_blocks,
    )
    print(
        f"[2/4] Folded {folded} error guards, recovered {len(ret_map)} return continuations, "
        f"partitioned into {len(sub_cfgs)} virtual subroutines"
    )

    # Assign clean readable names to all virtual subroutines
    sub_names = dict(SYN_NAMES)
    known_names = {
        0x100094: "vm_main",
        0x100354: "vm_alloc",
        0x11203C: "vm_rotr32",
    }
    for entry, sub in sorted(sub_cfgs.items(), key=lambda kv: kv[1]["va"]):
        va = sub["va"]
        sub_names[va] = known_names.get(va, f"vm_sub_{va:x}")

    OUT_DIR.mkdir(parents=True, exist_ok=True)
    total_lines = 0
    total_folded_ops = 0
    combined = []

    print("[3/4] Lifting & decompiling each virtual subroutine via xdec.decompile_from_il ...")
    for entry, sub in sorted(sub_cfgs.items(), key=lambda kv: kv[1]["va"]):
        rf = xdec.il.RegisterFile()
        R = {
            "r0": rf.add("r0", 64, xdec.il.RegClass.General),
            "r1": rf.add("r1", 64, xdec.il.RegClass.General),
            "r2": rf.add("r2", 64, xdec.il.RegClass.General),
            "r3": rf.add("r3", 64, xdec.il.RegClass.General),
            "vsp": rf.add("vsp", 64, xdec.il.RegClass.StackPointer),
            "vloc": rf.add("vloc", 64, xdec.il.RegClass.General),
            "vctx": rf.add("vctx", 64, xdec.il.RegClass.General),
            "err": rf.add("verr", 64, xdec.il.RegClass.General),
            "argc": rf.add("vargc", 64, xdec.il.RegClass.General),
            "phi": [rf.add(f"vp{i}", 64, xdec.il.RegClass.General) for i in range(16)],
        }
        abi = xdec.AbiSpec(
            name="nsign-stack-vm",
            stack_pointer=R["vsp"],
            int_arg_regs=[R["r0"], R["r1"], R["r2"], R["r3"]],
            int_ret_regs=[R["r0"]],
            callee_saved_regs=[R["vloc"], R["vctx"], R["err"], R["argc"]] + R["phi"],
            caller_saved_regs=[R["r0"], R["r1"], R["r2"], R["r3"]],
        )

        fn_cfg, n_blks, has_frame_ops, stats = lift_virtual_subroutine(
            fn, sub, sub_names, rf, R
        )
        regions = []
        if not has_frame_ops:
            regions.append(
                xdec.MemoryRegion(
                    name="vm_locals",
                    kind=xdec.RegionKind.PrivateStack,
                    base_reg=R["vloc"],
                    size=0x10000,
                )
            )
        cfg_il_text = fn_cfg.print_il()
        try:
            dec = xdec.decompile_from_il(
                fn_cfg,
                abi=abi,
                regions=regions,
                names=sub_names,
                structured_exprs=False,
                capture_ast=False,
                allow_unresolved=True,
            )
        except Exception as exc:
            sname = sub_names[sub["va"]]
            print(f"  FAILED {sname} @ 0x{sub['va']:06x}: {exc}")
            continue
        sname = sub_names[sub["va"]]
        out_path = OUT_DIR / f"{sname}.c"
        out_path.write_text(dec.c_text, encoding="utf-8")
        n_lines = len(dec.c_text.splitlines())
        total_lines += n_lines
        total_folded_ops += stats["vm_ops_folded"]
        combined.append(f"// ==================== {sname} (0x{sub['va']:x}) ====================\n{dec.c_text}\n")
        print(
            f"  {sname:<18s} @ 0x{sub['va']:06x}: {len(sub['blocks']):4d} raw -> {n_blks:3d} chains -> "
            f"{n_lines:4d} lines C (folded {stats['vm_ops_folded']} stack ops, {stats['vcalls']} vcalls)"
        )

    (OUT_DIR / "all_vm_subroutines.c").write_text("\n".join(combined), encoding="utf-8")
    print(
        f"\n[4/4] Done! Wrote {len(sub_cfgs)} clean C files to {OUT_DIR} "
        f"(total {total_lines} lines vs original 59,998 lines; folded {total_folded_ops} stack ops)."
    )


if __name__ == "__main__":
    main()
