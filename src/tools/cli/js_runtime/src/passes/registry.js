// Pass Registry (`xdec.js.passes`): decoupled registration for built-in and custom passes.
const passes = {};

function registerPass(name, factory) {
  passes[name] = factory;
}

function listPasses() {
  return Object.keys(passes);
}
