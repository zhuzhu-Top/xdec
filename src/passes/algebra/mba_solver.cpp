// General mathematical MBA simplifiers (see mba_solver.h for theory & scope).
// Dispatches to Layer 1 (Linear MBA, mba_linear.cpp) and Layer 2 (Degree-2
// Polynomial MBA, mba_poly2.cpp), backed by the shared truth-table / ANF
// synthesizer in mba_synth.cpp.
#include "algebra/mba_solver.h"

namespace xdec::passes {

il::ExprId simplifyMba(il::Function& function, il::ExprId id) {
  const il::ExprId afterLin = simplifyLinearMba(function, id);
  if (afterLin != id) {
    return afterLin;
  }
  return simplifyPoly2Mba(function, id);
}

}  // namespace xdec::passes
