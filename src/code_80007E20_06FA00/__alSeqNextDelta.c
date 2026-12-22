#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __alSeqNextDelta in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043E90 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __alSeqNextDelta in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 readVarLen();
/* Reads the next event delta from a sequence if its position is before the end; returns 1 if one was read, else 0. */ s32 __alSeqNextDelta(void *seq, s32 *delta)
{
  u32 pos;
  pos = *((u32 *) (((char *) seq) + 8));
  if (pos < ((u32) ((*((s32 *) (((char *) seq) + 0))) + (*((s32 *) (((char *) seq) + 0x10))))))
  {
    *delta = readVarLen();
    *((u32 *) (((char *) seq) + 8)) = pos;
    return 1;
  }
  if (delta)
  {
    return 0;
  }
  else
  {
    return 0;
  }
}


