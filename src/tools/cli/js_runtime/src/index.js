// Public facade wiring for `xdec.js`.
const _nativeScanOutline = typeof globalObj.__xdec_native_scan_outline === "function"
  ? globalObj.__xdec_native_scan_outline : null;
const _nativeExtractFn = typeof globalObj.__xdec_native_extract_fn === "function"
  ? globalObj.__xdec_native_extract_fn : null;

globalObj.__xdec_js_api = {
  version: { acorn: acorn.version, runtime: "1.2.0" },
  parse(code, opts = {}) {
    return acorn.parse(code, {
      ecmaVersion: "latest",
      allowReturnOutsideFunction: true,
      allowHashBang: true,
      ...opts,
    });
  },
  parseExpression(code, opts = {}) {
    return acorn.parseExpressionAt(code, 0, { ecmaVersion: "latest", ...opts });
  },
  // Fast native C++ JS outline scanner (~3 ms on 1 MB) & targeted single-function parser
  scanOutline(code, filterName) {
    if (_nativeScanOutline) {
      return filterName !== undefined ? _nativeScanOutline(code, String(filterName)) : _nativeScanOutline(code);
    }
    return [];
  },
  extractFunction(code, name) {
    if (_nativeExtractFn) return _nativeExtractFn(code, String(name));
    return null;
  },
  parseFunction(code, name, opts = {}) {
    const hit = _nativeExtractFn ? _nativeExtractFn(code, String(name)) : null;
    if (!hit) return null;
    const ast = acorn.parse(hit.code, {
      ecmaVersion: "latest",
      allowReturnOutsideFunction: true,
      ...opts,
    });
    return { ...hit, ast };
  },
  deobfSlice,
  ir,
  concolic,
  generate,
  traverse,
  transform,
  types: t,
  t,
  passes,
  summarizeSwitchHandlers,
};
