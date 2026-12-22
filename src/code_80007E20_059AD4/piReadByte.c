#include "common.h"

/* adapted from similar verified C in func_80078C54 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_80300924 in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
u32 func_80058E50(s32);
inline static u32 inline_fn(s32 arg0, int arg1, int arg2)
{
  return func_80058E50(arg0 & arg1) >> arg2;
}

s32 piReadByte(s32 arg0)
{
int __repair_literal;

__repair_literal = 8;

  return inline_fn(arg0, ~3, ((~arg0) & 3) * __repair_literal) & 0xFF;
}
