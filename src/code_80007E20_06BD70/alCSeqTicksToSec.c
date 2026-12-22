#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to alCSeqTicksToSec in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040580 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCSeqTicksToSec in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
f32 alCSeqTicksToSec(void **seq, s32 ticks, u32 tempo)
{
 return ((f32)ticks * (f32)tempo) / ((f32)*(u32 *)((u8 *)*seq+0x40) * 1000000.0);
}

