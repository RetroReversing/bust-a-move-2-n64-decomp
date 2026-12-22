#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80078C54 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_80300924 in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
u32 piReadRomWord(s32);
inline static u32 inline_fn(s32 arg0, int arg1, int arg2)
{
  return piReadRomWord(arg0 & arg1) >> arg2;
}

/* Reads one byte from cartridge ROM at the given address through the PI, by reading the containing word and shifting out the byte. */ s32 piReadByte(s32 arg0)
{
int __repair_literal;

__repair_literal = 8;

  return inline_fn(arg0, ~3, ((~arg0) & 3) * __repair_literal) & 0xFF;
}


