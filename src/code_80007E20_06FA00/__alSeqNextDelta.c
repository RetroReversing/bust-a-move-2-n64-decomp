#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __alSeqNextDelta in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043E90 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __alSeqNextDelta in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 readVarLen();
s32 __alSeqNextDelta(void *arg0, s32 *arg1)
{
  u32 temp_s1;
  temp_s1 = *((u32 *) (((char *) arg0) + 8));
  if (temp_s1 < ((u32) ((*((s32 *) (((char *) arg0) + 0))) + (*((s32 *) (((char *) arg0) + 0x10))))))
  {
    *arg1 = readVarLen();
    *((u32 *) (((char *) arg0) + 8)) = temp_s1;
    return 1;
  }
  if (arg1)
  {
    return 0;
  }
  else
  {
    return 0;
  }
}


