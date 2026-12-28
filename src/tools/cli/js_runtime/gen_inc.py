#!/usr/bin/env python3
"""Deterministic zero-dependency bundler & C++ .inc generator for xdec.js runtime."""
import json
from pathlib import Path
import sys

ROOT = Path(__file__).resolve().parent


def write_inc(data: bytes, label: str, dst_path: Path, var_name: str) -> None:
    lines = [
        f"// Auto-generated from {label} ({len(data)} bytes) — do not edit directly.",
        f"inline constexpr unsigned char {var_name}[] = {{",
    ]
    for i in range(0, len(data), 20):
        chunk = data[i : i + 20]
        lines.append("  " + ",".join(f"0x{b:02x}" for b in chunk) + ",")
    lines.append("};")
    lines.append(f"inline constexpr std::size_t {var_name}Len = {len(data)};")
    dst_path.write_text("\n".join(lines) + "\n", encoding="utf-8")
    print(f"Wrote {dst_path.name}: {len(data)} bytes")


def bundle_runtime(manifest_path: Path) -> bytes:
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    parts = [
        "// Auto-bundled xdec.js runtime from manifest.json — do not edit directly.",
        "(function(globalObj, acorn) {",
        '  "use strict";',
        "",
    ]

    embedded = manifest.get("embeddedSources", {})
    for var_name, rel_path in embedded.items():
        src_file = ROOT / rel_path
        src_text = src_file.read_text(encoding="utf-8").replace("\r\n", "\n")
        parts.append(f"  // Embedded source: {rel_path}")
        parts.append(f"  const {var_name} = {json.dumps(src_text)};")
        parts.append("")

    for rel_path in manifest["modules"]:
        mod_file = ROOT / rel_path
        mod_text = mod_file.read_text(encoding="utf-8").replace("\r\n", "\n").rstrip("\n")
        parts.append(f"  // ---- module: {rel_path} ----")
        for line in mod_text.split("\n"):
            parts.append(("  " + line) if line else "")
        parts.append("")

    parts.append("})(globalThis, __xdec_acorn);")
    parts.append("")
    return "\n".join(parts).encode("utf-8")


def main() -> None:
    acorn_src = ROOT.parents[3] / "samples" / "js" / "jscvm" / "node_modules" / "acorn" / "dist" / "acorn.js"
    if acorn_src.exists():
        write_inc(acorn_src.read_bytes(), acorn_src.name, ROOT / "acorn_bundle.inc", "kAcornBundle")
    else:
        print(f"Note: {acorn_src} not found, keeping existing acorn_bundle.inc", file=sys.stderr)

    runtime_bytes = bundle_runtime(ROOT / "manifest.json")
    write_inc(runtime_bytes, "manifest.json (18 modules)", ROOT / "xdec_js_runtime.inc", "kXdecJsRuntime")


if __name__ == "__main__":
    main()
