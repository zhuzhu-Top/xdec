// Spells out the conversions between integers and pointers that C will not do
// on its own.
//
// Lowering works register by register, where an address and a number are the
// same thing. The declarations are not: they say `void* t0` and `uint64_t t1`.
// Wherever a value crosses from one to the other -- an assignment, an argument,
// a return -- this pass inserts the cast, once, from the declared types, so
// that no individual lowering rule has to remember to.
#pragma once

#include "xdec/emit/ast.h"

namespace xdec::emit {

class CContext;

void coerceHlAst(HlFunction& fn, CContext& context);

}  // namespace xdec::emit
