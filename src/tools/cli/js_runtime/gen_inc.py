#!/usr/bin/env python3
"""Generate C++ byte-array .inc headers for embedded JS runtime assets."""
from pathlib import Path
import sys

ROOT = Path(__file__).resolve().parent


def write_inc(src_path: Path, dst_path: Path, var_name: str) -> None:
    data = src_path.read_bytes()
    lines = [
        f"// Auto-generated from {src_path.name} ({len(data)} bytes) — do not edit directly.",
        f"inline constexpr unsigned char {var_name}[] = {{",
    ]
    for i in range(0, len(data), 20):
        chunk = data[i : i + 20]
        lines.append("  " + ",".join(f"0x{b:02x}" for b in chunk) + ",")
    lines.append("};")
    lines.append(f"inline constexpr std::size_t {var_name}Len = {len(data)};")
    dst_path.write_text("\n".join(lines) + "\n", encoding="utf-8")
    print(f"Wrote {dst_path.name}: {len(data)} bytes")


def main() -> None:
    acorn_src = ROOT.parents[3] / "samples" / "js" / "jscvm" / "node_modules" / "acorn" / "dist" / "acorn.js"
    if acorn_src.exists():
        write_inc(acorn_src, ROOT / "acorn_bundle.inc", "kAcornBundle")
    else:
        print(f"Note: {acorn_src} not found, keeping existing acorn_bundle.inc", file=sys.stderr)
    write_inc(ROOT / "xdec_js_runtime.js", ROOT / "xdec_js_runtime.inc", "kXdecJsRuntime")


if __name__ == "__main__":
    main()
